// name: GHashSetBase<GPtr<GFxVideoProvider>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a video provider into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieRoot__InvokeAliasInfo.h"

namespace {
// Struct_140d3d460_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d3d460_unk10_el {
    unsigned char nextInChain[0x38];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d3d460_v11_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3d460_v11_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
};
static_assert(sizeof(Struct_140d3d460_v11_el) == 0x38, "Struct_140d3d460_v11_el layout");
}

namespace {
// Struct_140d3d460_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v11 {
    unsigned char _pad_0[0x8];
    long long sizeMask;                    // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v11) == 0x18, "Struct_140d3d460_v11 layout");
}

namespace {
// Struct_140d3d460_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v14) == 0x14, "Struct_140d3d460_v14 layout");
}

namespace {
// Struct_140d3d460_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v20) == 0x14, "Struct_140d3d460_v20 layout");
}

namespace {
// Struct_140d3d460_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v21) == 0x14, "Struct_140d3d460_v21 layout");
}

namespace {
// Struct_140d3d460_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v26 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v26) == 0x14, "Struct_140d3d460_v26 layout");
}

namespace {
// Struct_140d3d460_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v27 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v27) == 0x14, "Struct_140d3d460_v27 layout");
}

namespace {
// Struct_140d3d460_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v22) == 0x14, "Struct_140d3d460_v22 layout");
}

namespace {
// Struct_140d3d460_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3d460_v28 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v28) == 0x14, "Struct_140d3d460_v28 layout");
}
// Hash-map insert/emplace (0x38-byte nodes, open addressing, grow-on-demand).

namespace {
// Struct_140d3d460_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d460_a3 {
    void* nameRef;                        // 00  src: GUESS (medium)
    void* aliasInfo;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_a3) == 0x10, "Struct_140d3d460_a3 layout");
}

namespace {
// Struct_140d3d460_v12_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d3d460_v12::unk18; class not known)
struct Struct_140d3d460_v12_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d3d460_v12_unk18) == 0x18, "Struct_140d3d460_v12_unk18 layout");
}

namespace {
// Struct_140d3d460_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d460_v12 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    Struct_140d3d460_v12_unk18* key;  // 18  src: GUESS (medium)
    unsigned char aliasInfo[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v12) == 0x28, "Struct_140d3d460_v12 layout");
}

namespace {
// Struct_140d3d460_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d460_v18 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long key;                    // 18  src: GUESS (medium)
    unsigned char aliasInfo[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v18) == 0x28, "Struct_140d3d460_v18 layout");
}

namespace {
// Struct_140d3d460_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d460_v4 {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d460_v4) == 0x10, "Struct_140d3d460_v4 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GFxMovieRoot__InvokeAliasInfo* GFxMovieRoot_InvokeAliasInfo_ctor(char* self, long long* a2);  // 140d3f080
extern "C" long long* GFxMovieRoot_InvokeAliasInfo_assign(long long* self, long long* invokeAliasInfo);  // 140d404f0
extern "C" void* GHashSetBase_setRawCapacity_55800(void** tableSlot, void* pmemAddr, unsigned long long bucketCount);  // 140d55800

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d3d460(long long* self, long long pmemAddr /* src: GUESS (medium) */, Struct_140d3d460_a3* key /* src: GUESS (medium) */, long long hashValue /* src: GUESS (medium) */) {
    Struct_140d3d460_v4* initialTable = (Struct_140d3d460_v4*)*self;
    if (initialTable) {
        long long unk08 = initialTable->sizeMask;
        if ((unsigned long long)(5 * initialTable->entryCount) <= (unsigned long long)(4 * unk08 + 4)) {
            goto L6;
        }
        GHashSetBase_setRawCapacity_55800((void**)self, (void*)pmemAddr, 2 * unk08 + 2);
    } else {
        GHashSetBase_setRawCapacity_55800((void**)self, (void*)pmemAddr, 8);
    }
L6: {
    unsigned long long slotIndex = (unsigned long long)hashValue & (unsigned long long)((long long*)*self)[1];
    ++*(long long*)*self;
    Struct_140d3d460_v11* tableData = (Struct_140d3d460_v11*)*self;
    Struct_140d3d460_v12* unk00 = (Struct_140d3d460_v12*)((Struct_140d3d460_v11_el*)tableData)[slotIndex].entry;
    long long unk10 = unk00->freeIndex;
    if (unk10 == (long long)0xFFFFFFFFFFFFFFFEull) {
        unk00->freeIndex = -1;
        Struct_140d3d460_v14* keyNode = (Struct_140d3d460_v14*)*(long long*)key->nameRef;
        *(long long*)&unk00->key = (long long)keyNode;
        ++keyNode->refCount;
        return (long long)GFxMovieRoot_InvokeAliasInfo_ctor((char*)&unk00->aliasInfo, (long long*)key->aliasInfo);
    }
    unsigned long long unk08 = tableData->sizeMask;
    unsigned long long freeIndex = slotIndex;
    do {
        freeIndex = unk08 & (freeIndex + 1);
    } while (((Struct_140d3d460_v11_el*)tableData)[freeIndex].nextInChain != (long long)0xFFFFFFFFFFFFFFFEull);
    Struct_140d3d460_v18* freeEntry = (Struct_140d3d460_v18*)((Struct_140d3d460_v11_el*)tableData)[freeIndex].entry;
    unsigned long long naturalIndex = (unsigned long long)unk00->key->unk14 & unk08;
    long long result;
    if (naturalIndex == slotIndex) {
        freeEntry->nextInChain = unk10;
        Struct_140d3d460_v20* unk18 = (Struct_140d3d460_v20*)unk00->key;
        freeEntry->key = (long long)unk18;
        ++unk18->refCount;
        GFxMovieRoot_InvokeAliasInfo_ctor((char*)&freeEntry->aliasInfo, (long long*)&unk00->aliasInfo);
        Struct_140d3d460_v21* storedNode = (Struct_140d3d460_v21*)*(long long*)key->nameRef;
        ++storedNode->refCount;
        Struct_140d3d460_v22* dropNodeA = (Struct_140d3d460_v22*)unk00->key;
        if (--dropNodeA->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)dropNodeA);
        *(long long*)&unk00->key = (long long)storedNode;
        result = (long long)GFxMovieRoot_InvokeAliasInfo_assign((long long*)&unk00->aliasInfo, (long long*)key->aliasInfo);
        unk00->freeIndex = freeIndex;
    } else {
        long long* chainLink = (long long*)&((Struct_140d3d460_unk10_el*)(&tableData->entries))[naturalIndex];
        long long i = *chainLink;
        while (*chainLink != (long long)slotIndex) {
            chainLink = (long long*)&((Struct_140d3d460_unk10_el*)(&tableData->entries))[i];
            i = *chainLink;
        }
        freeEntry->nextInChain = unk10;
        Struct_140d3d460_v26* unk18 = (Struct_140d3d460_v26*)unk00->key;
        freeEntry->key = (long long)unk18;
        ++unk18->refCount;
        GFxMovieRoot_InvokeAliasInfo_ctor((char*)&freeEntry->aliasInfo, (long long*)&unk00->aliasInfo);
        *chainLink = freeIndex;
        Struct_140d3d460_v27* saved = (Struct_140d3d460_v27*)*(long long*)key->nameRef;
        ++saved->refCount;
        Struct_140d3d460_v28* dropNodeB = (Struct_140d3d460_v28*)unk00->key;
        if (--dropNodeB->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)dropNodeB);
        *(long long*)&unk00->key = (long long)saved;
        result = (long long)GFxMovieRoot_InvokeAliasInfo_assign((long long*)&unk00->aliasInfo, (long long*)key->aliasInfo);
        unk00->freeIndex = -1;
    }
    return result;
}
}
