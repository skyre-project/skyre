// GHashSetBase::TableType -- the head of the table of a Scaleform hash set; the entries follow it.
// src: SHAPE (all hash sets of the Scaleform code read it like this; the name of the struct is ours)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GHashSetBase__TableType {
    int64_t EntryCount;                       // 00
    uint64_t SizeMask;                        // 08  number of places - 1
};

static_assert(sizeof(GHashSetBase__TableType) == 0x10, "GHashSetBase__TableType layout");
static_assert(offsetof(GHashSetBase__TableType, SizeMask) == 0x08, "GHashSetBase__TableType layout");
