// name: GHashSetBase<GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >, GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >::NodeHashF, GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >::NodeAltHashF, GAllocatorLH<GFxResourceId, 2>, GHashsetCachedNodeEntry<GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >, GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >::NodeHashF> >::setRawCapacity  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 1 matched callees agree; declared void GHashSetBase<GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >,GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >::NodeHashF,GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >::NodeAltHashF,GAllocatorLH<GFxResourceId,2>,GHashsetCachedNodeEntry<GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >,GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >::NodeHashF> >::setRawCapacity(void *,unsigned __int64))
// sub_140e20010: Scaleform hash table SetRawCapacity / rehash
#include "types/GMemoryHeap.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e20010_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e20010_base_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e20010_base_2) == 0x28, "Struct_140e20010_base_2 layout");
}

namespace {
// Struct_140e20010_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e20010_base {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140e20010_base) == 0x38, "Struct_140e20010_base layout");
}

namespace {
// Struct_140e20010_newTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e20010_newTable {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e20010_newTable) == 0x10, "Struct_140e20010_newTable layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_add(long long* a1, long long a2, char* a3, long long a4);  // 140e175b0

extern "C" void sub_140e20010(void** a1, int64_t a2, uint64_t a3) {
    if (a3 == 0) {
        uint64_t* table = (uint64_t*)*a1;
        if (table) {
            uint64_t count = table[1] + 1;
            uint64_t offset = 0;
            do {
                Struct_140e20010_base* base = (Struct_140e20010_base*)((char*)(*a1) + offset);
                if (base->unk10 != 0xFFFFFFFFFFFFFFFEULL) {
                    if (base->unk28 == 0) {
                        void** ptr = (void**)base->unk30;
                        if (ptr)
                            GFxResource_Release_07fb0(ptr);
                    }
                    base->unk10 = 0xFFFFFFFFFFFFFFFEULL;
                }
                offset += 0x28;
                --count;
            } while (count);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *a1);
            *a1 = nullptr;
        }
        return;
    }

    uint64_t newCap;
    if (a3 < 8) {
        newCap = 8;
    } else {
        float v = a3 - 1;
        newCap = 1ULL << (int)((logf(v) / 0.69314718f) + 1.0f);
    }

    int align = 2;
    Struct_140e20010_newTable* newTable = (Struct_140e20010_newTable*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)a2, newCap * 0x28 + 0x10, &align);

    newTable->unk00 = 0;
    newTable->unk08 = newCap - 1;
    if (newCap) {
        uint64_t offset = 0;
        uint64_t rem = newCap;
        do {
            offset += 0x28;
            *(uint64_t*)((char*)newTable + offset - 0x18) = 0xFFFFFFFFFFFFFFFEULL;
            --rem;
        } while (rem);
    }

    if ((*a1)) {
        uint64_t count = (((uint64_t*)*a1))[1] + 1;
        uint64_t offset = 0;
        do {
            Struct_140e20010_base* base = (Struct_140e20010_base*)((char*)(*a1) + offset);
            if (base->unk10 != 0xFFFFFFFFFFFFFFFEULL) {
                uint64_t h = (uint8_t)((char*)base)[0x23];
                h = h * 0x1003F + (uint8_t)((char*)base)[0x22];
                h = h * 0x1003F + (uint8_t)((char*)base)[0x21];
                h = h * 0x1003F + (uint8_t)((char*)base)[0x20] - 0x476F700348970FFBULL;
                GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_add((long long*)&newTable, a2, (char*)((Struct_140e20010_base_2*)base)->unk20, h);
                if (base->unk28 == 0) {
                    void** ptr = (void**)base->unk30;
                    if (ptr)
                        GFxResource_Release_07fb0(ptr);
                }
                base->unk10 = 0xFFFFFFFFFFFFFFFEULL;
            }
            offset += 0x28;
            --count;
        } while (count);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *a1);
    }
    *a1 = newTable;
}
