// name: GHashSetBase<GHashNode<unsigned short, unsigned short, GIdentityHash<unsigned short> >, GHashNode<unsigned short, unsigned short, GIdentityHash<unsigned short> >::NodeHashF, GHashNode<unsigned short, unsigned short, GIdentityHash<unsigned short> >::NodeAltHashF, GAllocatorLH<unsigned short, 2>, GHashsetNodeEntry<GHashNode<unsigned short, unsigned short, GIdentityHash<unsigned short> >, GHashNode<unsigned short, unsigned short, GIdentityHash<unsigned short> >::NodeHashF> >::add<GHashNode<unsigned short, unsigned short, GIdentityHash<unsigned short> >::NodeRef>  // src: SCALEFORM_SDK (called from a matched function 0.787; declared void GHashSetBase<GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >,GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >::NodeHashF,GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >::NodeAltHashF,GAllocatorLH<unsigned short,2>,GHashsetNodeEntry<GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >,GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >::NodeHashF> >::add<GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >::NodeRef>(void *,GHashNode<unsigned short,unsigned short,GIdentityHash<unsigned short> >::NodeRef const &,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e1fa70.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e17770_b2_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e17770_b2_el {
    unsigned long long nextInChain;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140e17770_b2_el) == 0x10, "Struct_140e17770_b2_el layout");
}

namespace {
// Struct_140e17770_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e17770_a3 {
    unsigned char _pad_0[0x8];
    void* pairValue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e17770_a3) == 0x10, "Struct_140e17770_a3 layout");
}

namespace {
// Struct_140e17770_b2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e17770_b2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e17770_b2) == 0x10, "Struct_140e17770_b2 layout");
}

namespace {
// Struct_140e17770_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17770_base {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e17770_base) == 0x10, "Struct_140e17770_base layout");
}

namespace {
// Struct_140e17770_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17770_v12 {
    unsigned long long freeIndex;           // 00  src: GUESS (low)
    unsigned short key;               // 08  src: GUESS (medium)
    unsigned short mappedValue;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e17770_v12) == 0x10, "Struct_140e17770_v12 layout");
}

namespace {
// Struct_140e17770_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17770_v18 {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned short key;               // 08  src: GUESS (medium)
    unsigned short mappedValue;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e17770_v18) == 0x10, "Struct_140e17770_v18 layout");
}

extern "C" void GHashSetBase_UInt16Pair_SetRawCapacity(void* map, void* heapOwner, long long newcap);  // 140e1fa70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint16_t* sub_140e17770(long long* object /* src: GUESS (low) */, long long heapOwner /* src: GUESS (medium) */, uint16_t** keyValuePair /* src: GUESS (medium) */, unsigned long long hashValue /* src: GUESS (medium) */) {
    Struct_140e1fa70* tableData = (Struct_140e1fa70*)*object;
    long long newCapacity;
    if (*object) {
        unsigned long long unk08 = tableData->sizeMask;
        if (5ULL * (unsigned long long)tableData->entryCount <= (unsigned long long)(4 * unk08 + 4))
            goto L6;
        newCapacity = 2 * unk08 + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_UInt16Pair_SetRawCapacity(object, (void*)heapOwner, newCapacity);
L6:;
    {
        Struct_140e1fa70* base = (Struct_140e1fa70*)*object;
        unsigned long long maskedBits = (unsigned long long)base->sizeMask & hashValue;
        ++*(unsigned long long*)&base->entryCount;
        Struct_140e17770_b2* b2 = (Struct_140e17770_b2*)*object;
        Struct_140e17770_v12* element = &((Struct_140e17770_v12*)b2)[maskedBits + 1];
        unsigned long long unk00 = element->freeIndex;
        uint16_t* result;
        if (unk00 == 0xFFFFFFFFFFFFFFFEULL) {
            element->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
            element->key = **(uint16_t**)keyValuePair;
            result = (uint16_t*)((Struct_140e17770_a3*)keyValuePair)->pairValue;
            element->mappedValue = *result;
        } else {
            unsigned long long unk08 = b2->sizeMask;
            unsigned long long freeIndex = maskedBits;
            do {
                freeIndex = unk08 & (freeIndex + 1);
            } while (((Struct_140e17770_b2_el*)b2)[freeIndex + 1].nextInChain != 0xFFFFFFFFFFFFFFFEULL);
            unsigned long long naturalIndex = (uint16_t)(unk08 & element->key);
            Struct_140e17770_v18* freeEntry = &((Struct_140e17770_v18*)b2)[freeIndex + 1];
            if (naturalIndex == maskedBits) {
                freeEntry->nextInChain = unk00;
                freeEntry->key = element->key;
                freeEntry->mappedValue = element->mappedValue;
                element->key = **(uint16_t**)keyValuePair;
                result = (uint16_t*)((Struct_140e17770_a3*)keyValuePair)->pairValue;
                element->mappedValue = *result;
                element->freeIndex = freeIndex;
            } else {
                unsigned long long* chainLink = &((Struct_140e17770_b2_el*)b2)[naturalIndex + 1].nextInChain;
                unsigned long long i = *chainLink;
                while (*chainLink != maskedBits) {
                    chainLink = &((Struct_140e17770_b2_el*)b2)[i + 1].nextInChain;
                    i = *chainLink;
                }
                freeEntry->nextInChain = unk00;
                freeEntry->key = element->key;
                freeEntry->mappedValue = element->mappedValue;
                *chainLink = freeIndex;
                element->key = **(uint16_t**)keyValuePair;
                result = (uint16_t*)((Struct_140e17770_a3*)keyValuePair)->pairValue;
                element->mappedValue = *result;
                element->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
            }
        }
        return result;
    }
}
