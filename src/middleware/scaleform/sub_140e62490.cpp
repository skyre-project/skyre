// name: GHashSetBase::SetRawCapacity_140e62490  // src: GUESS (confidence: medium) (a table of keys of 8 bytes that are hashed byte by byte)
// Gives the set of 8-byte keys a table for `count` of them.
#include "gfx_hash.h"
#include "gfx_object.h"

namespace {
constexpr unsigned kStatId = 2;
constexpr size_t kKeySize = 8;
}  // namespace

extern "C" void GHashSetBase_Add_57740(gfx::HashTable** table, void* heapOwner, const unsigned char* key, size_t hash);  // 140e57740: adds

static __forceinline size_t HashOf(const unsigned char* key) {
    size_t hash = 5381;
    for (size_t i = kKeySize; i != 0; --i)
        hash = hash * 65599 + key[i - 1];
    return hash;
}

extern "C" void sub_140e62490(void** table, void* heapOwner, size_t count) {
    gfx::SetHashCapacity<0x18>(
        table, count, [](size_t size) { return gfx::AllocateGlobal(size, kStatId); },
        [=](gfx::HashTable** newTable, const char* entry) {
            constexpr size_t kKeyOffset = 0x08;  // behind the cached hash
            auto* key = (const unsigned char*)entry + kKeyOffset;
            GHashSetBase_Add_57740(newTable, heapOwner, key, HashOf(key));
        });
}
