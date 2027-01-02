// name: GHashSetBase<GHashNode<GASString, char, GASStringHashFunctor>, GHashNode<GASString, char, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, char, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, char, GASStringHashFunctor>, GHashNode<GASString, char, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.800; declared GHashSetBase<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,char,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,char,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF> >(void))
#include "gfx_action_object.h"
#include "gfx_hash.h"
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GASStringNode.h"
#include "global_names.h"  // global names

namespace {
struct StringEntry {
    long long next;                     // 00
    gfx::ActionStringNode* key;         // 08
    void* value;                        // 10
};
}  // namespace

extern "C" void sub_140d1c880(void** table) {
    gfx::FreeHashTable<sizeof(StringEntry)>(table, [](void* place) {
        auto* entry = (StringEntry*)place;
        gfx::ReleaseString(entry->key);
        entry->next = gfx::kEmptyEntry;
    });
}
