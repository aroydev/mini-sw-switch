#include <stdio.h>
#include "ethernet.h"

int main(void)
{
    EthernetFrame frame = {
        .dst_mac = {0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF},
        .src_mac = {0x00, 0x11, 0x22, 0x33, 0x44, 0x55},
        .ethertype = 0x0800
    };

    printf("Simulated Ethernet Frame\n");
    printf("========================\n");

    print_frame(&frame);

    return 0;
}
