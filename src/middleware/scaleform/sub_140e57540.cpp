// name: GHashSetBase<GHashNode<unsigned long long,GPtr<GFxAmpHeapInfo>>>::add  // src: GUESS (confidence: low) (makes the table larger when needed and puts an entry into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e5b0c0.h"
#include <windows.h>

namespace {
// Struct_140e57540_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e57540_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e5b0c0_unk00_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140e5b0c0_unk00_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140e57540_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e57540_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e57540_tbl) == 0x10, "Struct_140e57540_tbl layout");
}

namespace {
// Struct_140e57540_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57540_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e57540_a3) == 0x10, "Struct_140e57540_a3 layout");
}

namespace {
// Struct_140e57540_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57540_dst {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long homeSlot;           // 18  src: GUESS (medium)
    unsigned long long unk20;           // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140e57540_dst) == 0x30, "Struct_140e57540_dst layout");
}

namespace {
// Struct_140e57540_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57540_ent {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;           // 10  src: GUESS (low)
    unsigned long long homeSlot;           // 18  src: GUESS (low)
    long long unk20;                    // 20
    long long ref;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e57540_ent) == 0x30, "Struct_140e57540_ent layout");
}

namespace {
// Struct_140e57540_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57540_v4 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140e57540_v4) == 0x10, "Struct_140e57540_v4 layout");
}

extern "C" void GHashSetBase_setRawCapacity_62250(Struct_140e5b0c0* tbl, unsigned long long key, unsigned long long newsize);  // 140e62250
extern "C" void GHashsetCachedNodeEntry_GHashNode_GHashNode_NodeHashF_ctor(void* dst, void* src);  // 140e57880
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// Hash-table insert/update (linear probing, 0x20-byte slots, -2 = empty), returns the stored ptr.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e57540(Struct_140e5b0c0* self /* src: GUESS (medium) */, unsigned long long heapOwner /* src: GUESS (medium) */, Struct_140e57540_a3* object /* src: GUESS (low) */, unsigned long long hashMask /* src: GUESS (medium) */) {
    long long result;
    unsigned long long newCapacity;
    Struct_140e57540_v4* unk00 = (Struct_140e57540_v4*)self->unk00;
    if (unk00) {
        unsigned long long unk08 = unk00->unk08;
        if (5ULL * (unsigned long long)unk00->unk00 <= (unsigned long long)(4 * unk08 + 4))
            goto L6;
        newCapacity = 2 * unk08 + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_setRawCapacity_62250(self, heapOwner, newCapacity);
L6: {
    unsigned long long homeSlot = ((Struct_140e57540_unk00*)self->unk00)->unk08 & hashMask;
    ++*(unsigned long long*)self->unk00;
    Struct_140e57540_tbl* tbl = (Struct_140e57540_tbl*)self->unk00;
    Struct_140e57540_ent* ent = (Struct_140e57540_ent*)&((Struct_140e5b0c0_unk00_el*)tbl)[homeSlot];
    unsigned long long unk10 = ent->freeSlot;
    if (unk10 == 0xFFFFFFFFFFFFFFFEULL) {
        ent->freeSlot = 0xFFFFFFFFFFFFFFFFULL;
        ent->unk20 = *(long long*)object->unk00;
        long long* unk08 = (long long*)object->unk08;
        result = *unk08;
        if (result) {
            RefCountImpl_AddRef((void*)result);
            result = *unk08;
        }
        ent->ref = result;
    } else {
        unsigned long long mask = tbl->mask;
        unsigned long long freeSlot = homeSlot;
        do {
            freeSlot = mask & (freeSlot + 1);
        } while (*(unsigned long long*)((char*)tbl + (freeSlot << 5) + 0x10) != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long unk18 = ent->homeSlot;
        Struct_140e57540_dst* dst = (Struct_140e57540_dst*)((char*)tbl + (freeSlot << 5));
        if (unk18 == homeSlot) {
            GHashsetCachedNodeEntry_GHashNode_GHashNode_NodeHashF_ctor(&dst->unk10, &ent->freeSlot);
            ent->unk20 = *(long long*)object->unk00;
            long long* unk08 = (long long*)object->unk08;
            if (*unk08)
                RefCountImpl_AddRef((void*)*unk08);
            long long unk28 = ent->ref;
            if (unk28)
                RefCountImpl_Release((void*)unk28);
            result = *unk08;
            ent->ref = *unk08;
            ent->freeSlot = freeSlot;
        } else {
            unsigned long long* previousLink = (unsigned long long*)&((Struct_140e5b0c0_unk00_el*)tbl)[unk18].unk10;
            unsigned long long i = *previousLink;
            while (*previousLink != homeSlot) {
                previousLink = (unsigned long long*)&((Struct_140e5b0c0_unk00_el*)tbl)[i].unk10;
                i = *previousLink;
            }
            dst->unk10 = unk10;
            dst->homeSlot = ent->homeSlot;
            dst->unk20 = ent->unk20;
            long long unk28 = ent->ref;
            if (unk28) {
                RefCountImpl_AddRef((void*)unk28);
                unk28 = ent->ref;
            }
            dst->unk28 = unk28;
            *previousLink = freeSlot;
            ent->unk20 = *(long long*)object->unk00;
            long long* unk08 = (long long*)object->unk08;
            if (*unk08)
                RefCountImpl_AddRef((void*)*unk08);
            long long oldRef = ent->ref;
            if (oldRef)
                RefCountImpl_Release((void*)oldRef);
            result = *unk08;
            ent->ref = *unk08;
            ent->freeSlot = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    ent->homeSlot = homeSlot;
}
    return result;
}
