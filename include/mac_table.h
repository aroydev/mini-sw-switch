#ifndef MAC_TABLE_H
#define MAC_TABLE_H

#include <stdint.h>
#include "ethernet.h"

#define MAX_MAC_ENTRIES 1024

typedef struct
{
    uint8_t mac[MAC_ADDR_LEN];
    int port;
    int valid;

} MacEntry;

void learn_mac(const uint8_t *mac, int port);
void print_mac_table(void);
#endif
