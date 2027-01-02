// bnet: a callable that holds one captured pointer.
// src: SHAPE (class name not known)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct bnet__CapturingCallable {
    void* vtbl;                               // 00
    void* capturedState;                      // 08  src: GUESS (medium)
};

static_assert(sizeof(bnet__CapturingCallable) == 0x10, "bnet__CapturingCallable layout");
static_assert(offsetof(bnet__CapturingCallable, capturedState) == 0x08, "bnet__CapturingCallable layout");
