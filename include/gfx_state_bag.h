// gfx_state_bag.h -- the table with the objects that the program gave to Scaleform GFx. Names: src: SCALEFORM_SDK (GFxLoaderImpl.h)
#pragma once
#include <windows.h>
#include <stddef.h>
#include "gfx_hash.h"
#include "gfx_object.h"

namespace gfx {

struct State {           // GFxState
    const void* vtbl;    // 00
    int refCount;        // 08
    int unk0C;           // 0C
    int type;            // 10  StateType
};
static_assert(offsetof(State, type) == 0x10, "GFxState layout");

typedef CachedEntry<State*> StateEntry;
static_assert(sizeof(StateEntry) == 0x18, "layout");

struct StateBagImpl {        // GFxStateBagImpl
    char unk00[0x20];        // 00
    HashTable* states;       // 20  by their type
    CRITICAL_SECTION lock;   // 28
};
static_assert(offsetof(StateBagImpl, lock) == 0x28, "GFxStateBagImpl layout");

}  // namespace gfx
