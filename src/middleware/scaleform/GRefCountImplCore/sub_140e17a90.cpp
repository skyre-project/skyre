// name: GHashSetBase<GHashNode<GFxResourceId,GPtr<GFxImageResource>>>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an image into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e18470.h"
#include "types/Struct_140e17a90.h"

namespace {
// Struct_140e17a90_tab_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e17a90_tab_el {
    unsigned char unk00[0x10];          // 00
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_140e17a90_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e17a90_result {
    int bindingType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e17a90_result) == 0x10, "Struct_140e17a90_result layout");
}

namespace {
// Struct_140e17a90_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e17a90_v12 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e17a90_v12) == 0x10, "Struct_140e17a90_v12 layout");
}

namespace {
// Struct_140e17a90_e14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17a90_e14 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    long long slotIndex;                    // 18  src: GUESS (low)
    int key;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int bindingType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long bindingResource;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e17a90_e14) == 0x38, "Struct_140e17a90_e14 layout");
}

namespace {
// Struct_140e17a90_e19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17a90_e19 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long slotIndex;                    // 18  src: GUESS (medium)
    int key;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int bindingType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long bindingResource;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e17a90_e19) == 0x38, "Struct_140e17a90_e19 layout");
}

namespace {
// Struct_140e17a90_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17a90_t {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140e17a90_t) == 0x10, "Struct_140e17a90_t layout");
}

extern "C" void GHashSetBase_setRawCapacity_20010(long long* self, long long key, long long n);  // 140e20010
extern "C" long long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GHashNode_assign_18470(void* dst, Struct_140e17a90* src, long long v, long long key);  // 140e18470

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e17a90(void** object /* src: GUESS (low) */, long long heapAddress /* src: GUESS (medium) */, Struct_140e17a90* sourceEntry /* src: GUESS (low) */, long long hash /* src: GUESS (low) */) {
    Struct_140e18470* t;
    char* tab;
    Struct_140e17a90_e14* e14;
    Struct_140e17a90_e19* e19;
    long long heapAddr;
    long long newCapacity;
    long long slotIndex;
    Struct_140e17a90_v12* curTab;
    long long unk10;
    long long freeIndex;
    long long unk18;
    long long* chainLink;
    long long i;
    Struct_140e17a90_result* result;
    long long unk00;
    long long unk08;
    long long unk28;
    long long unk30;
    long long bindingType;
    long long bindingResource;
    Struct_140e18470* sourceValue;
    long long newResource;
    long long heldResource;

    t = (Struct_140e18470*)(*object);
    heapAddr = heapAddress;
    if (t) {
        if (5LL * (*(long long*)t) <= (unsigned long long)(4 * (long long)t->resource + 4))
            goto LABEL_6;
        newCapacity = 2 * (long long)t->resource + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_setRawCapacity_20010((long long*)object, heapAddress, newCapacity);
LABEL_6:
    slotIndex = *(long long*)&((Struct_140e18470*)(*object))->resource & hash;
    ++*(long long*)(*object);
    tab = (char*)*object;
    curTab = (Struct_140e17a90_v12*)tab;
    unk10 = ((Struct_140e17a90_tab_el*)tab)[slotIndex].nextInChain;
    e14 = (Struct_140e17a90_e14*)&((Struct_140e17a90_tab_el*)tab)[slotIndex];
    if (unk10 == -2) {
        e14->freeIndex = -1;
        e14->key = *(int*)sourceEntry->resourceId;
        result = (Struct_140e17a90_result*)sourceEntry->binding;
        unk00 = result->bindingType;
        e14->bindingType = unk00;
        unk08 = result->resource;
        e14->bindingResource = unk08;
        if (!unk00 && unk08)
            result = (Struct_140e17a90_result*)GFxResource_AddRef_077d0((void*)unk08);
    } else {
        freeIndex = slotIndex;
        do {
            freeIndex = curTab->sizeMask & (freeIndex + 1);
        } while (((Struct_140e17a90_tab_el*)curTab)[freeIndex].nextInChain != -2);
        e19 = (Struct_140e17a90_e19*)&((Struct_140e17a90_tab_el*)curTab)[freeIndex];
        unk18 = e14->slotIndex;
        if (unk18 == slotIndex) {
            e19->nextInChain = unk10;
            e19->slotIndex = e14->slotIndex;
            e19->key = e14->key;
            unk28 = e14->bindingType;
            e19->bindingType = unk28;
            unk30 = e14->bindingResource;
            e19->bindingResource = unk30;
            if (!unk28 && unk30)
                GFxResource_AddRef_077d0((void*)unk30);
            result = (Struct_140e17a90_result*)GHashNode_assign_18470(&e14->key, sourceEntry, unk10, heapAddr);
            e14->freeIndex = freeIndex;
        } else {
            chainLink = &((long long*)curTab)[(5 * unk18 + 2)];
            for (i = *chainLink; *chainLink != slotIndex; i = *chainLink)
                chainLink = &((long long*)curTab)[(5 * i + 2)];
            e19->nextInChain = unk10;
            e19->slotIndex = e14->slotIndex;
            e19->key = e14->key;
            bindingType = e14->bindingType;
            e19->bindingType = bindingType;
            bindingResource = e14->bindingResource;
            e19->bindingResource = bindingResource;
            if (!bindingType && bindingResource)
                GFxResource_AddRef_077d0((void*)bindingResource);
            *chainLink = freeIndex;
            e14->key = *(int*)sourceEntry->resourceId;
            sourceValue = sourceEntry->binding;
            if (!sourceValue->handleType) {
                newResource = (long long)sourceValue->resource;
                if (newResource)
                    GFxResource_AddRef_077d0((void*)newResource);
            }
            if (!e14->bindingType) {
                heldResource = e14->bindingResource;
                if (heldResource)
                    GFxResource_Release_07fb0((void**)heldResource);
            }
            e14->bindingType = sourceValue->handleType;
            result = (Struct_140e17a90_result*)sourceValue->resource;
            e14->bindingResource = (long long)result;
            e14->freeIndex = -1;
        }
    }
    e14->slotIndex = slotIndex;
    return (long long)result;
}
