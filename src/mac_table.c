#include <stdio.h>
#include "mac_table.h"
#include "string.h"

MacEntry mac_table[MAX_MAC_ENTRIES];

void learn_mac(const uint8_t *mac, int port)
{
    int i;

    /* First check whether the MAC already exists */
    for (i = 0; i < MAX_MAC_ENTRIES; i++)
    {
        if (mac_table[i].valid &&
            memcmp(mac_table[i].mac, mac, MAC_ADDR_LEN) == 0)
        {
            /* MAC already learned - update the port */
            mac_table[i].port = port;
            return;
        }
    }

    /* MAC does not exist - find an empty entry */
    for (i = 0; i < MAX_MAC_ENTRIES; i++)
    {
        if (!mac_table[i].valid)
        {
            memcpy(mac_table[i].mac, mac, MAC_ADDR_LEN);
            mac_table[i].port = port;
            mac_table[i].valid = 1;

            return;
        }
    }
}

void print_mac_table(void)
{
    int i;

    printf("\nMAC Address Table\n");
    printf("-------------------------------\n");

    for (i = 0; i < MAX_MAC_ENTRIES; i++)
    {
        if (mac_table[i].valid)
        {
            printf("%02X:%02X:%02X:%02X:%02X:%02X  ->  Port %d\n",
                   mac_table[i].mac[0],
                   mac_table[i].mac[1],
                   mac_table[i].mac[2],
                   mac_table[i].mac[3],
                   mac_table[i].mac[4],
                   mac_table[i].mac[5],
                   mac_table[i].port);
        }
    }
}
