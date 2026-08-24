#include <stdio.h>
#include "ethernet.h"

void print_mac(const uint8_t *mac)
{
    printf("%02X:%02X:%02X:%02X:%02X:%02X",
           mac[0], mac[1], mac[2],
           mac[3], mac[4], mac[5]);
}

void print_frame(const EthernetFrame *frame)
{
    printf("Destination MAC: ");
    print_mac(frame->dst_mac);

    printf("\nSource MAC:      ");
    print_mac(frame->src_mac);

    printf("\nEtherType:        0x%04X\n",
           frame->ethertype);
}
