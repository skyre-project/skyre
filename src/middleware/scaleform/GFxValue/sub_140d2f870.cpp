// name: GHashSetBase<GHashNode<GASBuiltinType, GPtr<GASObject>>>::SetRawCapacity_140d2f870  // src: GUESS (confidence: high) (does what all SetRawCapacity functions do; 140d1ebe0 frees the same table)
// Changes the number of entries of the table that holds the prototypes of ActionScript's own classes.
#include "gfx_gc.h"
#include "gfx_hash.h"

namespace {
struct Prototype {  // GHashNode<GASBuiltinType, GPtr<GASObject>>
    int type;                           // 00  GASBuiltinType
    void* object;                       // 08
};
}  // namespace

extern "C" void GHashSetBase_Clear_1ebe0(void** table);  // 140d1ebe0: Clear
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GPtr_GASObject_Add(void** table, void* heapOwner, const Prototype* prototype, size_t hash);  // 140d1b480: Add

extern "C" void sub_140d2f870(void** table, void* heapOwner, size_t count) {
    constexpr size_t kEntrySize = 8 + sizeof(Prototype);
    constexpr int kStatId = 2;  // GStat_Default_Mem
    gfx::SetHashCapacity<kEntrySize>(
        table, count, [=](size_t size) { return gfx::Allocate(heapOwner, size, kStatId); },
        [=](gfx::HashTable** newTable, char* entry) {
            auto* prototype = (Prototype*)entry;
            GHashSetBase_GHashNode_GASBuiltinType_GPtr_GASObject_Add((void**)newTable, heapOwner, prototype, gfx::FixedSizeHash(&prototype->type, sizeof(prototype->type)));
            gfx::ReleaseCollected(prototype->object);  // the new table has a reference of its own
        },
        GHashSetBase_Clear_1ebe0);
}
