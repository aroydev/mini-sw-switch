#ifndef ETHERNET_H
#define ETHERNET_H

#include <stdint.h>

#define MAC_ADDR_LEN 6
#define MAX_FRAME_SIZE 1518

typedef struct
{
    uint8_t dst_mac[MAC_ADDR_LEN];
    uint8_t src_mac[MAC_ADDR_LEN];
    uint16_t ethertype;
    uint8_t payload[MAX_FRAME_SIZE - 14];

} EthernetFrame;

void print_mac(const uint8_t *mac);
void print_frame(const EthernetFrame *frame);

#endif
