// name: GHashSetBase<GHashNode<GFxResourceId,GPtr<GFxImageResource>>>::add  // src: GUESS (confidence: medium) (puts an image into its chained place by the hash of its id)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e175b0.h"

namespace {
// Struct_140e175b0_b_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e175b0_b_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140e175b0_b_el) == 0x28, "Struct_140e175b0_b_el layout");
}

namespace {
// Struct_140e175b0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e175b0_b {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e175b0_b) == 0x10, "Struct_140e175b0_b layout");
}

namespace {
// Struct_140e175b0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e175b0_v10 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    long long bucketIndex;                    // 18  src: GUESS (low)
    int key;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int bindingType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long bindingResource;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e175b0_v10) == 0x38, "Struct_140e175b0_v10 layout");
}

namespace {
// Struct_140e175b0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e175b0_v14 {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (low)
    long long bucketIndex;                    // 18  src: GUESS (medium)
    int key;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int bindingType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long bindingResource;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e175b0_v14) == 0x38, "Struct_140e175b0_v14 layout");
}

extern "C" void GHashSetBase_CheckExpand_19960(long long*, long long);  // 140e19960
extern "C" long long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GHashNode_assign_18410(void* dst, Struct_140e175b0* src);  // 140e18410

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e175b0(long long* object /* src: GUESS (low) */, long long heapAddress /* src: GUESS (medium) */, Struct_140e175b0* sourceEntry /* src: GUESS (low) */, long long hashValue /* src: GUESS (low) */) {
    Struct_140e175b0_b* b;
    Struct_140e175b0_v10* unk00;
    Struct_140e175b0_v14* freeEntry;
    long long bucketIndex, nextIndex, freeIndex, result;
    long long unk10, unk30, bindingResource, newResource, oldResource;
    int unk28, bindingType;
    long long* chainLink;
    long long i;
    (void)heapAddress;
    GHashSetBase_CheckExpand_19960(object, heapAddress);
    b = (Struct_140e175b0_b*)*object;
    bucketIndex = b->sizeMask & hashValue;
    ++*(long long*)*object;
    b = (Struct_140e175b0_b*)*object;
    nextIndex = ((Struct_140e175b0_b_el*)b)[bucketIndex].nextInChain;
    unk00 = (Struct_140e175b0_v10*)((Struct_140e175b0_b_el*)b)[bucketIndex].unk00;
    if (nextIndex == (long long)-2) {
        unk00->freeIndex = -1;
        unk00->key = sourceEntry->resourceId;
        result = (unsigned int)sourceEntry->bindingType;
        unk00->bindingType = result;
        unk10 = (long long)sourceEntry->resource;
        unk00->bindingResource = unk10;
        if (!(int)result && unk10)
            result = GFxResource_AddRef_077d0((void*)unk10);
    } else {
        freeIndex = bucketIndex;
        do
            freeIndex = b->sizeMask & (freeIndex + 1);
        while (((Struct_140e175b0_b_el*)b)[freeIndex].nextInChain != (long long)-2);
        freeEntry = (Struct_140e175b0_v14*)((Struct_140e175b0_b_el*)b)[freeIndex].unk00;
        if (unk00->bucketIndex == bucketIndex) {
            freeEntry->nextIndex = nextIndex;
            freeEntry->bucketIndex = unk00->bucketIndex;
            freeEntry->key = unk00->key;
            unk28 = unk00->bindingType;
            freeEntry->bindingType = unk28;
            unk30 = unk00->bindingResource;
            freeEntry->bindingResource = unk30;
            if (!unk28 && unk30)
                GFxResource_AddRef_077d0((void*)unk30);
            result = GHashNode_assign_18410(&unk00->key, sourceEntry);
            unk00->freeIndex = freeIndex;
        } else {
            chainLink = (long long*)(&((unsigned long long*)b)[5 * unk00->bucketIndex + 2]);
            for (i = *chainLink; *chainLink != bucketIndex; i = *chainLink)
                chainLink = (long long*)(&((unsigned long long*)b)[5 * i + 2]);
            freeEntry->nextIndex = nextIndex;
            freeEntry->bucketIndex = unk00->bucketIndex;
            freeEntry->key = unk00->key;
            bindingType = unk00->bindingType;
            freeEntry->bindingType = bindingType;
            bindingResource = unk00->bindingResource;
            freeEntry->bindingResource = bindingResource;
            if (!bindingType && bindingResource)
                GFxResource_AddRef_077d0((void*)bindingResource);
            *chainLink = freeIndex;
            unk00->key = sourceEntry->resourceId;
            if (!sourceEntry->bindingType) {
                newResource = (long long)sourceEntry->resource;
                if (newResource)
                    GFxResource_AddRef_077d0((void*)newResource);
            }
            if (!unk00->bindingType) {
                oldResource = unk00->bindingResource;
                if (oldResource)
                    GFxResource_Release_07fb0((void**)oldResource);
            }
            unk00->bindingType = sourceEntry->bindingType;
            result = (long long)sourceEntry->resource;
            unk00->bindingResource = result;
            unk00->freeIndex = -1;
        }
    }
    unk00->bucketIndex = bucketIndex;
    return result;
}
