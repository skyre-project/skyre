// name: GHashSetBase<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an entry into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3d120: Scaleform hash table insert (0x38-byte entries)
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include <stdint.h>

namespace {
// Struct_140d3d120_tableData_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d3d120_tableData_el {
    unsigned char entry[0x10];          // 00  src: GUESS (low)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];        // 18
};
}

namespace {
// Struct_140d3d120_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3d120_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_unk18) == 0x18, "Struct_140d3d120_unk18 layout");
}

namespace {
// Struct_140d3d120_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v8) == 0x10, "Struct_140d3d120_v8 layout");
}

namespace {
// Struct_140d3d120_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v11) == 0x14, "Struct_140d3d120_v11 layout");
}

namespace {
// Struct_140d3d120_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v17 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v17) == 0x14, "Struct_140d3d120_v17 layout");
}

namespace {
// Struct_140d3d120_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v18) == 0x14, "Struct_140d3d120_v18 layout");
}

namespace {
// Struct_140d3d120_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v23 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v23) == 0x14, "Struct_140d3d120_v23 layout");
}

namespace {
// Struct_140d3d120_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v24 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v24) == 0x14, "Struct_140d3d120_v24 layout");
}

namespace {
// Struct_140d3d120_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v19 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v19) == 0x14, "Struct_140d3d120_v19 layout");
}

namespace {
// Struct_140d3d120_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d120_v25 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v25) == 0x14, "Struct_140d3d120_v25 layout");
}

namespace {
// Struct_140d3d120_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d120_v15 {
    unsigned char _pad_0[0x10];
    unsigned long long freeIndex;           // 10  src: GUESS (low)
    unsigned long long key;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d120_v15) == 0x20, "Struct_140d3d120_v15 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GFxMovieRoot__InvokeAliasInfo* GFxMovieRoot_InvokeAliasInfo_ctor(char* self, __int64* a2);
extern "C" long long* GFxMovieRoot_InvokeAliasInfo_assign(long long* self, long long* invokeAliasInfo);  // 140d404f0
extern "C" void BSTHashMap_GrowIfNeeded_450b0(void* hashSet, void* allocator);  // 140d450b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d3d120(unsigned long long* self, void* pmemAddr /* src: GUESS (medium) */, __int64* key /* src: GUESS (medium) */, uint64_t hashValue /* src: GUESS (medium) */) {
    BSTHashMap_GrowIfNeeded_450b0(self, pmemAddr);
    uint64_t slotIndex = *(uint64_t*)(*self + 8) & hashValue;
    ++*(uint64_t*)*self;
    Struct_140d3d120_v8* tableData = (Struct_140d3d120_v8*)*self;
    Struct_140d3d120_v15* occupiedEntry = (Struct_140d3d120_v15*)&((Struct_140d3d120_tableData_el*)tableData)[slotIndex];
    uint64_t unk10 = occupiedEntry->freeIndex;
    if (unk10 == 0xFFFFFFFFFFFFFFFEULL) {
        occupiedEntry->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
        Struct_140d3d120_v11* unk18 = (Struct_140d3d120_v11*)key[0];
        occupiedEntry->key = (uint64_t)unk18;
        ++unk18->refCount;
        return GFxMovieRoot_InvokeAliasInfo_ctor((char*)((uint64_t)occupiedEntry + 0x20), key + 1);
    }

    uint64_t unk08 = tableData->sizeMask;
    uint64_t freeIndex = slotIndex;
    do {
        freeIndex = (freeIndex + 1) & unk08;
    } while (*(uint64_t*)&((Struct_140d3d120_tableData_el*)tableData)[freeIndex].nextInChain != 0xFFFFFFFFFFFFFFFEULL);

    Struct_140d3d120_v15* entry = (Struct_140d3d120_v15*)&((Struct_140d3d120_tableData_el*)tableData)[freeIndex];
    uint64_t naturalIndex = ((Struct_140d3d120_unk18*)occupiedEntry->key)->hashValue & unk08;
    if (naturalIndex == slotIndex) {
        entry->freeIndex = unk10;
        Struct_140d3d120_v17* unk18 = (Struct_140d3d120_v17*)occupiedEntry->key;
        entry->key = (uint64_t)unk18;
        ++unk18->refCount;
        GFxMovieRoot_InvokeAliasInfo_ctor((char*)((uint64_t)entry + 0x20), (__int64*)((uint64_t)occupiedEntry + 0x20));
        Struct_140d3d120_v18* keyNode = (Struct_140d3d120_v18*)key[0];
        ++keyNode->refCount;
        Struct_140d3d120_v19* dropNodeA = (Struct_140d3d120_v19*)occupiedEntry->key;
        if ((dropNodeA->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)dropNodeA);
        occupiedEntry->key = (uint64_t)keyNode;
        void* res = GFxMovieRoot_InvokeAliasInfo_assign((long long*)((uint64_t)occupiedEntry + 0x20), key + 1);
        occupiedEntry->freeIndex = freeIndex;
        return res;
    } else {
        unsigned long long* chainLink = (unsigned long long*)&((Struct_140d3d120_tableData_el*)tableData)[naturalIndex].nextInChain;
        for (uint64_t i = *chainLink; i != slotIndex; i = *chainLink)
            chainLink = (unsigned long long*)&((Struct_140d3d120_tableData_el*)tableData)[i].nextInChain;
        entry->freeIndex = unk10;
        Struct_140d3d120_v23* unk18 = (Struct_140d3d120_v23*)occupiedEntry->key;
        entry->key = (uint64_t)unk18;
        ++unk18->refCount;
        GFxMovieRoot_InvokeAliasInfo_ctor((char*)((uint64_t)entry + 0x20), (__int64*)((uint64_t)occupiedEntry + 0x20));
        *chainLink = freeIndex;
        Struct_140d3d120_v24* reloadedKeyNode = (Struct_140d3d120_v24*)key[0];
        ++reloadedKeyNode->refCount;
        Struct_140d3d120_v25* dropNodeB = (Struct_140d3d120_v25*)occupiedEntry->key;
        if ((dropNodeB->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)dropNodeB);
        occupiedEntry->key = (uint64_t)reloadedKeyNode;
        void* res = GFxMovieRoot_InvokeAliasInfo_assign((long long*)((uint64_t)occupiedEntry + 0x20), key + 1);
        occupiedEntry->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
        return res;
    }
}
