// name: hkgpIndexedMesh::hkgpIndexedMesh  // src: LE_MAP (??0hkgpIndexedMesh@@QAE@XZ, matched by the vtables it references: hkgpIndexedMesh)
// Init hkgpIndexedMesh-style container: set fields, free/clear element arrays, grow to 0x407 entries.
#include "types/hkgpIndexedMesh.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141111890_unk407C_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141111890_unk407C_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141111890_unk50_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141111890_unk50_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141111890_unk50_el) == 0x10, "Struct_141111890_unk50_el layout");
}

namespace {
// Struct_141111890_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141111890_unk50 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4070];        // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk407C[0x4];         // 407C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141111890_unk50) == 0x4080, "Struct_141111890_unk50 layout");
}

namespace {
// Struct_141111890_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141111890_q {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141111890_q) == 0x10, "Struct_141111890_q layout");
}

namespace {
// Struct_141111890_a1_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141111890_a1::unk50; class not known)
struct Struct_141111890_a1_unk50 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141111890_a1_unk50) == 0x10, "Struct_141111890_a1_unk50 layout");
}

namespace {
// Struct_141111890_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141111890_p {
    unsigned long long entries;           // 00  src: GUESS (low)
    int elementCount;                          // 08  src: GUESS (low)
    unsigned int hashMod;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_141111890_p) == 0x10, "Struct_141111890_p layout");
}

struct ArrData;

extern "C" char DAT_141a98290[];
extern "C" char DAT_1420bce08[];

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* self, char* alloc, int count);  // 140aa6d10
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_141111890(hkgpIndexedMesh* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    (*(void**)self) = hkgpIndexedMesh_vftable;
    Struct_141111890_p* p = (Struct_141111890_p*)&self->unk40;
    p->entries = 0;
    p->elementCount = 0;
    p->hashMod = 0xFFFFFFFFu;
    self->buckets = 0;
    self->bucketCount = 0;
    self->bucketCapacityAndFlags = 0x80000000u;
    self->unk60 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk7C = 0x80000000u;
    hkMapBase_unsigned_long_long_unsigned_long_long_reserve(p, hkContainerHeapAllocator_s_alloc, 0x407);

    int i = self->bucketCount - 1;
    long long idx = i;
    if (i >= 0) {
        char* e = (char*)&((Struct_141111890_unk407C_el*)(((Struct_141111890_unk50*)(Struct_141111890_a1_unk50*)self->buckets)->unk0C))[idx];
        do {
            int r8 = *(int*)e;
            *(int*)(e - 4) = 0;
            if (r8 >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(e - 0xC), ((unsigned)r8 & 0x3FFFFFFFu) << 4);
            *(uint64_t*)(e - 0xC) = 0;
            *(unsigned*)e = 0x80000000u;
            e -= 16;
            --idx;
        } while (idx >= 0);
    }

    self->bucketCount = 0;
    self->unk60 = 0;
    if ((self->bucketCapacityAndFlags & 0x3FFFFFFFu) < 0x407u) {
        int reserveCount = 0x407;
        if (2 * (int)(self->bucketCapacityAndFlags & 0x3FFFFFFFu) > 0x407)
            reserveCount = 2 * (int)(self->bucketCapacityAndFlags & 0x3FFFFFFFu);
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)(Struct_141111890_a1_unk50**)&self->buckets, reserveCount, 0x10);
    }

    int j = self->bucketCount - 0x408;
    long long idx2 = j;
    if (j >= 0) {
        char* e = (char*)&((Struct_141111890_unk407C_el*)(((Struct_141111890_unk50*)(Struct_141111890_a1_unk50*)self->buckets)->unk407C))[idx2];
        do {
            int r8 = *(int*)e;
            *(int*)(e - 4) = 0;
            if (r8 >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(e - 0xC), ((unsigned)r8 & 0x3FFFFFFFu) << 4);
            *(uint64_t*)(e - 0xC) = 0;
            *(unsigned*)e = 0x80000000u;
            e -= 16;
            --idx2;
        } while (idx2 >= 0);
    }

    long long n = self->bucketCount;
    int cnt = 0x407 - (int)n;
    Struct_141111890_q* q = (Struct_141111890_q*)((Struct_141111890_unk50_el*)(Struct_141111890_a1_unk50*)self->buckets)[n].unk00;
    long long rem = cnt;
    if (cnt > 0) {
        do {
            if (q) {
                *(uint64_t*)q = 0;
                q->count = 0;
                q->capacityAndFlags = 0x80000000u;
            }
            ++q;
            --rem;
        } while (rem);
    }
    self->bucketCount = 0x407;
    for (long long k = 0; k < 0x4070; k += 0x10)
        *(int*)(k + (char*)((Struct_141111890_unk50*)(Struct_141111890_a1_unk50*)self->buckets)->unk08) = 0;
    self->unk68 = 0;
    return (char*)self;
}
