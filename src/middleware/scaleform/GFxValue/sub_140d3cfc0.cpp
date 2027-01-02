// name: GHashSetBase<GHashNode<GASString,GFxMovieRoot::StickyVarNode*>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an entry into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3cfc0: Scaleform hash table insert (0x18-byte entries)
#include <stdint.h>
#include "types/GASStringNode.h"
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140d3cfc0_tableData_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d3cfc0_tableData_el {
    unsigned char entry[0x10];          // 00  src: GUESS (low)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d3cfc0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3cfc0_v17 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3cfc0_v17) == 0x14, "Struct_140d3cfc0_v17 layout");
}

namespace {
// Struct_140d3cfc0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3cfc0_v23 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3cfc0_v23) == 0x14, "Struct_140d3cfc0_v23 layout");
}

namespace {
// Struct_140d3cfc0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3cfc0_a3 {
    unsigned long long nameRef;           // 00  src: GUESS (medium)
    unsigned long long memberValue;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3cfc0_a3) == 0x10, "Struct_140d3cfc0_a3 layout");
}

namespace {
// Struct_140d3cfc0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3cfc0_v10 {
    unsigned char _pad_0[0x10];
    unsigned long long freeIndex;           // 10  src: GUESS (low)
    unsigned long long key;           // 18  src: GUESS (medium)
    unsigned long long memberValue;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3cfc0_v10) == 0x28, "Struct_140d3cfc0_v10 layout");
}

namespace {
// Struct_140d3cfc0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3cfc0_v15 {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned long long key;           // 18  src: GUESS (medium)
    unsigned long long memberValue;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3cfc0_v15) == 0x28, "Struct_140d3cfc0_v15 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void HashSet_CheckResize(void* table, void* pmemAddr);  // 140d45060

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140d3cfc0(unsigned long long* self, void* pmemAddr /* src: GUESS (medium) */, Struct_140d3cfc0_a3* key /* src: GUESS (medium) */, uint64_t hashValue /* src: GUESS (medium) */) {
    HashSet_CheckResize(self, pmemAddr);
    uint64_t slotIndex = *(uint64_t*)(*self + 8) & hashValue;
    ++*(uint64_t*)*self;
    GHashSetBase__TableType* tableData = (GHashSetBase__TableType*)*self;
    Struct_140d3cfc0_v10* occupiedEntry = (Struct_140d3cfc0_v10*)&((Struct_140d3cfc0_tableData_el*)tableData)[slotIndex];
    uint64_t unk10 = occupiedEntry->freeIndex;
    if (unk10 == 0xFFFFFFFFFFFFFFFEULL) {
        occupiedEntry->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
        GASStringNode* unk00 = (GASStringNode*)key->nameRef;
        occupiedEntry->key = (uint64_t)unk00;
        ++unk00->RefCount;
        uint64_t res = key->memberValue;
        occupiedEntry->memberValue = res;
        return res;
    }

    uint64_t unk08 = tableData->SizeMask;
    uint64_t freeIndex = slotIndex;
    do {
        freeIndex = (freeIndex + 1) & unk08;
    } while (*(uint64_t*)&((Struct_140d3cfc0_tableData_el*)tableData)[freeIndex].nextInChain != 0xFFFFFFFFFFFFFFFEULL);

    Struct_140d3cfc0_v15* entry = (Struct_140d3cfc0_v15*)&((Struct_140d3cfc0_tableData_el*)tableData)[freeIndex];
    uint64_t naturalIndex = ((GASStringNode*)occupiedEntry->key)->HashFlags & unk08;
    if (naturalIndex == slotIndex) {
        entry->nextInChain = unk10;
        Struct_140d3cfc0_v17* unk18 = (Struct_140d3cfc0_v17*)occupiedEntry->key;
        entry->key = (uint64_t)unk18;
        ++unk18->refCount;
        entry->memberValue = occupiedEntry->memberValue;
        GASStringNode* unk00 = (GASStringNode*)key->nameRef;
        ++unk00->RefCount;
        GASStringNode* dropNodeA = (GASStringNode*)occupiedEntry->key;
        if (--(*(unsigned int*)&dropNodeA->RefCount) == 0)
            GASStringNode_ReleaseNode((Obj*)dropNodeA);
        occupiedEntry->key = (uint64_t)unk00;
        uint64_t res = key->memberValue;
        occupiedEntry->memberValue = res;
        occupiedEntry->freeIndex = freeIndex;
        return res;
    } else {
        unsigned long long* chainLink = (unsigned long long*)&((Struct_140d3cfc0_tableData_el*)tableData)[naturalIndex].nextInChain;
        for (uint64_t i = *chainLink; i != slotIndex; i = *chainLink)
            chainLink = (unsigned long long*)&((Struct_140d3cfc0_tableData_el*)tableData)[i].nextInChain;
        entry->nextInChain = unk10;
        Struct_140d3cfc0_v23* unk18 = (Struct_140d3cfc0_v23*)occupiedEntry->key;
        entry->key = (uint64_t)unk18;
        ++unk18->refCount;
        entry->memberValue = occupiedEntry->memberValue;
        *chainLink = freeIndex;
        GASStringNode* unk00 = (GASStringNode*)key->nameRef;
        ++unk00->RefCount;
        GASStringNode* dropNodeB = (GASStringNode*)occupiedEntry->key;
        if (--(*(unsigned int*)&dropNodeB->RefCount) == 0)
            GASStringNode_ReleaseNode((Obj*)dropNodeB);
        occupiedEntry->key = (uint64_t)unk00;
        uint64_t res = key->memberValue;
        occupiedEntry->memberValue = res;
        occupiedEntry->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
        return res;
    }
}
