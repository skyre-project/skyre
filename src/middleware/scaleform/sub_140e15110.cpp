// name: GHashSetBase<void*>::SetRawCapacity  // src: GUESS (confidence: high) (a table of pointers with the hash beside each of them)
// Gives the set of pointers a table for `count` of them.
#include <stdint.h>
#include "gfx_hash.h"
#include "gfx_object.h"

namespace {
constexpr unsigned kStatId = 2;
}

extern "C" void GHashSetBase_GThread_add(gfx::HashTable** table, void* heapOwner, const uintptr_t* key, size_t hash);  // 140e13550: adds

extern "C" void sub_140e15110(void** table, void* heapOwner, size_t count) {
    gfx::SetHashCapacity<0x18>(
        table, count, [](size_t size) { return gfx::AllocateGlobal(size, kStatId); },
        [=](gfx::HashTable** newTable, const char* entry) {
            constexpr size_t kKeyOffset = 0x08;  // behind the cached hash
            auto* key = (const uintptr_t*)(entry + kKeyOffset);
            GHashSetBase_GThread_add(newTable, heapOwner, key, *key ^ (*key >> 6));
        });
}
