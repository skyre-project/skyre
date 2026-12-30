// name: GHashSetBase<GHashNode<unsigned long long,GPtr<GFxAmpHeapInfo>>>::setRawCapacity  // src: GUESS (confidence: high) (rounds capacity up to a power of two, rehashes 64-bit keys, releases the old table)
// locals: src: GUESS (confidence: medium) (named from their use)
// Rehash/grow a 0x20-entry open hash table (allocate new, reinsert live entries, free old); returns new table.
#include "types/Struct_140e5b0c0.h"
#include "types/Struct_140e5b1a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e62250_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e62250_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e62250_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e62250_ent {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char key;                         // 20  src: GUESS (medium)
    char unk21;                         // 21
    char unk22;                         // 22
    char unk23;                         // 23
    char unk24;                         // 24
    char unk25;                         // 25
    char unk26;                         // 26
    char unk27;                         // 27
    long long heapInfo;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e62250_ent) == 0x30, "Struct_140e62250_ent layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140e5b1a0(Struct_140e5b0c0* recordBlock);
extern "C" void GHashSetBase_GHashNode_unsigned_int64_GPtr_GFxAmpHeapInfo_Add(long long* pp, long long heapOwner, void* p, unsigned long long h);  // 140e57200
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" float crt_logf(float x);  // 1415a993c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e62250(Struct_140e5b0c0* self /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, unsigned long long newsize /* src: GUESS (low) */) {
    if (!newsize)
        return sub_140e5b1a0(self);

    unsigned long long roundedSize;
    if (newsize >= 8) {
        float logArg = (int)newsize - 1;
        if ((long long)(newsize - 1) < 0)
            logArg = logArg + 1.8446744e19f;
        roundedSize = 1ULL << (int)((float)(crt_logf(logArg) / 0.69314718f) + 1.0f);
    } else {
        roundedSize = 8;
    }

    int tag = 2;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140e5b1a0* object = (Struct_140e5b1a0*)mm->vtbl->AllocAutoHeap_E(mm, (const void*)heapOwner, 0x20 * roundedSize + 0x10, &tag);
    long long offset = 0;
    object->unk00 = 0;
    object->unk08 = roundedSize - 1;
    if (roundedSize) {
        long long k = 0;
        unsigned long long n = roundedSize;
        do {
            k += 4;
            ((long long*)object)[k - 2] = -2;
            --n;
        } while (n);
    }

    void* r8 = 0;
    if (self->unk00) {
        unsigned long long remaining = ((Struct_140e62250_unk00*)self->unk00)->sizeMask + 1;
        do {
            Struct_140e62250_ent* ent = (Struct_140e62250_ent*)((char*)self->unk00 + offset);
            if (ent->nextInChain != -2) {
                unsigned long long h = (unsigned long long)(unsigned char)ent->key + 0x5D02F409D62AEE81ULL * (unsigned char)ent->unk26 + 0x9B302C28162C613FULL * (unsigned char)ent->unk25 + 0xFC5D1543EC5F01ULL * (unsigned char)ent->unk24 + 0x1003FULL * ((unsigned char)ent->unk21 + 0x1003FULL * ((unsigned char)ent->unk22 + 0x1003FULL * (unsigned char)ent->unk23)) - 0x283C1B695CEE4E41ULL * (unsigned char)ent->unk27 - 0x514D9AFBC3E934FBULL;
                r8 = &ent->key;
                GHashSetBase_GHashNode_unsigned_int64_GPtr_GFxAmpHeapInfo_Add((long long*)&object, heapOwner, &ent->key, h);
                long long unk28 = ent->heapInfo;
                if (unk28)
                    RefCountImpl_Release((void*)unk28);
                ent->nextInChain = -2;
            }
            offset += 0x20;
            --remaining;
        } while (remaining);

        mm = GMemory_pGlobalHeap;
        (*(void (**)(void*, void*, void*, unsigned long long))(*(char**)mm + 0x60))(mm, (void*)self->unk00, r8, 0xD7C3E496A311B1BFULL);
    }

    Struct_140e5b1a0* result = object;
    self->unk00 = (long long)object;
    return result;
}
