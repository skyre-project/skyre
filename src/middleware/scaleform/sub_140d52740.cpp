// name: GFxStateBagImpl::SetState  // src: GUESS (confidence: high) (stores a state under its type; null takes it out)
// Stores one of the objects that the program gives to the player, in place of the one of the same type; null removes the old one.
#include "gfx_state_bag.h"

extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: GRefCountImpl::AddRef
extern "C" void GHashSet_GFxStateBagImpl_StatePtr_Set(gfx::HashTable** table, void* heapOwner, gfx::State* const* state, size_t hash);  // 140d3d630: Add
extern "C" gfx::StateEntry* sub_140d3d7f0(gfx::StateEntry* self, const gfx::StateEntry* other);  // the copy constructor

namespace {
struct StateReference {  // GPtr<GFxState>
    gfx::State* state;  // 00
    explicit StateReference(gfx::State* other) : state(other) { RefCountImpl_AddRef(state); }
    ~StateReference() { gfx::ReleaseShared(state); }
};
struct Locker {
    CRITICAL_SECTION* section;  // 00
    explicit Locker(CRITICAL_SECTION* lock) : section(lock) { EnterCriticalSection(section); }
    ~Locker() { LeaveCriticalSection(section); }
};
}  // namespace

static __forceinline void StoreState(gfx::HashTable** table, gfx::State* state) {
    const StateReference added(state);
    const int type = state->type;
    const size_t hash = (size_t)(long long)type;
    const long long index =
        gfx::FindCached<gfx::StateEntry>(*table, hash, [=](const gfx::StateEntry& entry) { return entry.key->type == type; });
    if (index < 0) {
        GHashSet_GFxStateBagImpl_StatePtr_Set(table, table, &added.state, hash);
        return;
    }
    gfx::StateEntry& entry = (*table)->Entries<gfx::StateEntry>()[index];
    RefCountImpl_AddRef(state);
    gfx::ReleaseShared(entry.key);
    entry.key = state;
}

static __forceinline void RemoveState(gfx::HashTable* table, int type) {
    const auto hashOf = [](const gfx::StateEntry& entry) { return entry.place; };
    const auto isWanted = [=](const gfx::StateEntry& entry) { return entry.key->type == type; };
    const auto clear = [](gfx::StateEntry* entry) {
        gfx::ReleaseShared(entry->key);
        entry->next = gfx::kEmptyEntry;
    };
    const auto move = [](gfx::StateEntry* to, const gfx::StateEntry* from) { sub_140d3d7f0(to, from); };
    gfx::RemoveUncached<gfx::StateEntry>(table, (size_t)(long long)type, hashOf, isWanted, clear, move);
}

extern "C" void sub_140d52740(gfx::StateBagImpl* self, int type, gfx::State* state) {
    const Locker locker(&self->lock);
    if (state)
        StoreState(&self->states, state);
    else
        RemoveState(self->states, type);
}
