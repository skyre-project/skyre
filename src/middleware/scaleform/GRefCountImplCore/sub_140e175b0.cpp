// name: GHashSetBase<GHashNode<GFxResourceId,GPtr<GFxImageResource>>>::add  // src: GUESS (confidence: medium) (puts an image into its chained place by the hash of its id)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e175b0.h"

namespace {
// Struct_140e175b0_b_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e175b0_b_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140e175b0_b_el) == 0x28, "Struct_140e175b0_b_el layout");
}

namespace {
// Struct_140e175b0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e175b0_b {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e175b0_b) == 0x10, "Struct_140e175b0_b layout");
}

namespace {
// Struct_140e175b0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e175b0_v10 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140e175b0_v10) == 0x38, "Struct_140e175b0_v10 layout");
}

namespace {
// Struct_140e175b0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e175b0_v14 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140e175b0_v14) == 0x38, "Struct_140e175b0_v14 layout");
}

extern "C" void GHashSetBase_CheckExpand_19960(long long*, long long);  // 140e19960
extern "C" long long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GHashNode_assign_18410(void* dst, Struct_140e175b0* src);  // 140e18410

extern "C" long long sub_140e175b0(long long* object /* src: GUESS (low) */, long long heapAddress /* src: GUESS (medium) */, Struct_140e175b0* a3, long long a4) {
    Struct_140e175b0_b* b;
    Struct_140e175b0_v10* unk00;
    Struct_140e175b0_v14* freeEntry;
    long long v7, nextIndex, freeIndex, result;
    long long unk10, unk30, bindingResource, v22, v23;
    int unk28, bindingType;
    long long* chainLink;
    long long i;
    (void)heapAddress;
    GHashSetBase_CheckExpand_19960(object, heapAddress);
    b = (Struct_140e175b0_b*)*object;
    v7 = b->unk08 & a4;
    ++*(long long*)*object;
    b = (Struct_140e175b0_b*)*object;
    nextIndex = ((Struct_140e175b0_b_el*)b)[v7].unk10;
    unk00 = (Struct_140e175b0_v10*)((Struct_140e175b0_b_el*)b)[v7].unk00;
    if (nextIndex == (long long)-2) {
        unk00->unk10 = -1;
        unk00->unk20 = a3->unk00;
        result = (unsigned int)a3->unk08;
        unk00->unk28 = result;
        unk10 = (long long)a3->unk10;
        unk00->unk30 = unk10;
        if (!(int)result && unk10)
            result = GFxResource_AddRef_077d0((void*)unk10);
    } else {
        freeIndex = v7;
        do
            freeIndex = b->unk08 & (freeIndex + 1);
        while (((Struct_140e175b0_b_el*)b)[freeIndex].unk10 != (long long)-2);
        freeEntry = (Struct_140e175b0_v14*)((Struct_140e175b0_b_el*)b)[freeIndex].unk00;
        if (unk00->unk18 == v7) {
            freeEntry->unk10 = nextIndex;
            freeEntry->unk18 = unk00->unk18;
            freeEntry->unk20 = unk00->unk20;
            unk28 = unk00->unk28;
            freeEntry->unk28 = unk28;
            unk30 = unk00->unk30;
            freeEntry->unk30 = unk30;
            if (!unk28 && unk30)
                GFxResource_AddRef_077d0((void*)unk30);
            result = GHashNode_assign_18410(&unk00->unk20, a3);
            unk00->unk10 = freeIndex;
        } else {
            chainLink = (long long*)(&((unsigned long long*)b)[5 * unk00->unk18 + 2]);
            for (i = *chainLink; *chainLink != v7; i = *chainLink)
                chainLink = (long long*)(&((unsigned long long*)b)[5 * i + 2]);
            freeEntry->unk10 = nextIndex;
            freeEntry->unk18 = unk00->unk18;
            freeEntry->unk20 = unk00->unk20;
            bindingType = unk00->unk28;
            freeEntry->unk28 = bindingType;
            bindingResource = unk00->unk30;
            freeEntry->unk30 = bindingResource;
            if (!bindingType && bindingResource)
                GFxResource_AddRef_077d0((void*)bindingResource);
            *chainLink = freeIndex;
            unk00->unk20 = a3->unk00;
            if (!a3->unk08) {
                v22 = (long long)a3->unk10;
                if (v22)
                    GFxResource_AddRef_077d0((void*)v22);
            }
            if (!unk00->unk28) {
                v23 = unk00->unk30;
                if (v23)
                    GFxResource_Release_07fb0((void**)v23);
            }
            unk00->unk28 = a3->unk08;
            result = (long long)a3->unk10;
            unk00->unk30 = result;
            unk00->unk10 = -1;
        }
    }
    unk00->unk18 = v7;
    return result;
}
