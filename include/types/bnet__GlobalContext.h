// bnet: what bnet_GetGlobalContext returns; only the part that is used is known.
// src: SHAPE (67 functions read it the same way; class name not known)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct bnet__GlobalContext {
    uint8_t pad0000[0x1A70];                  // 0000
    void* network;                            // 1A70  src: GUESS (medium)
};

static_assert(sizeof(bnet__GlobalContext) == 0x1A78, "bnet__GlobalContext layout");
static_assert(offsetof(bnet__GlobalContext, network) == 0x1A70, "bnet__GlobalContext layout");
