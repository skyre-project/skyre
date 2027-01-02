// bnet: the start of every callback object: a callable with room for a small one inside; the parameters of the answer follow.
// src: SHAPE (the template bnet::Callback of bnet_callback.h has the same start; class name not known)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct bnet__CallbackBase {
    void* vtbl;                               // 00
    void* callable;                           // 08  the functional; points into inlineStorage or to the heap
    void* deleter;                            // 10  frees the callable
    uint8_t inlineStorage[0x60];              // 18
    uint64_t operationId;                     // 78  the parameters of the answer start here (CallbackParams of bnet_callback.h)
};

static_assert(sizeof(bnet__CallbackBase) == 0x80, "bnet__CallbackBase layout");
static_assert(offsetof(bnet__CallbackBase, callable) == 0x08, "bnet__CallbackBase layout");
static_assert(offsetof(bnet__CallbackBase, deleter) == 0x10, "bnet__CallbackBase layout");
static_assert(offsetof(bnet__CallbackBase, inlineStorage) == 0x18, "bnet__CallbackBase layout");
