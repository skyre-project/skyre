// name: GFxStateBagImpl::CopyStatesFrom  // src: GUESS (confidence: medium) (replaces the states of one loader by those of another; sub_140df3430 makes a loader with it)
// Takes over all objects that the program gave to another loader.
#include <windows.h>
#include <stddef.h>
#include "gfx_hash.h"
#include "gfx_state_bag.h"

namespace {
struct LoaderStates {  // the class around GFxStateBagImpl
    unsigned char unk00[0x30];          // 00
    void* states;                       // 30  a gfx::HashTable
    CRITICAL_SECTION lock;              // 38
};
static_assert(offsetof(LoaderStates, lock) == 0x38, "LoaderStates layout");
}

extern "C" void GHashSetBase_GFxStateBagImpl_StatePtr_Clear(void** table);  // 140d45400: Clear
extern "C" void GHashSet_GPtr_GRefCountImpl_SetRawCapacity(void** table, void* heapOwner, size_t count);  // 140d559e0: SetRawCapacity
extern "C" void GHashSet_GFxStateBagImpl_StatePtr_Set(void** table, void* heapOwner, gfx::State* const* state, long long hash);  // 140d3d630: adds

extern "C" void sub_140df4360(LoaderStates* self, LoaderStates* other) {
    EnterCriticalSection(&self->lock);
    EnterCriticalSection(&other->lock);
    GHashSetBase_GFxStateBagImpl_StatePtr_Clear(&self->states);
    const auto* const source = (const gfx::HashTable*)other->states;
    if (source && source->entryCount) {
        const size_t capacity = source->entryCount * 5 / 4;
        if (capacity > (self->states ? ((const gfx::HashTable*)self->states)->entryCount : 0))
            GHashSet_GPtr_GRefCountImpl_SetRawCapacity(&self->states, &self->states, capacity);
        for (gfx::HashIterator<gfx::StateEntry> state(&other->states); !state.IsEnd(); state.Next())
            GHashSet_GFxStateBagImpl_StatePtr_Set(&self->states, &self->states, &state->key, state->key->type);
    }
    LeaveCriticalSection(&other->lock);
    LeaveCriticalSection(&self->lock);
}
