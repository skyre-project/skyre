// name: CombatNavmeshSearchT::GetSlotReference  // src: GUESS (confidence: low) (indexes a 0x10-byte table by slot bits, resolves a form ID via a global vfunc, else returns a stored)
#include "types/BSNavmeshInfoMap.h"
#include <intrin.h>
#include "types/CombatNavmeshSearchT.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411dfb00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfb00_entry {
    unsigned char _pad_0[0xC];
    unsigned int mask;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411dfb00_entry) == 0x10, "Struct_1411dfb00_entry layout");
}

namespace {
// Struct_1411dfb00_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfb00_outPtr {
    void* navmeshInfo;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dfb00_outPtr) == 0x8, "Struct_1411dfb00_outPtr layout");
}

// Opaque_1411dfb00_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411dfb00_result;

namespace {
// Struct_1411dfb00_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfb00_rec {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411dfb00_rec) == 0x10, "Struct_1411dfb00_rec layout");
}
// sub_1411dfb00: table lookup with bit test; indirect path calls g_obj->vfunc[0x10]() and stores result via a4, u16 via a5
extern "C" char DAT_1431ecc58[];

extern "C" char sub_1411dfb00(CombatNavmeshSearchT* self /* src: GUESS (medium) */, unsigned short entryIndex /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */, Struct_1411dfb00_outPtr* outPtr /* src: GUESS (medium) */, unsigned short* outU16 /* src: GUESS (medium) */) {
    char* table = (char*)self->triangles;  // src: GUESS (medium)
    Struct_1411dfb00_entry* entry = (Struct_1411dfb00_entry*)(table + (unsigned long long)entryIndex * 0x10);  // src: GUESS (medium)
    if (*(unsigned short*)((char*)entry + 2 * (long long)slot + 6) == 0xFFFF)
        return 0;
    unsigned int mask = entry->mask;  // src: GUESS (medium)
    if (_bittest((const long*)&mask, slot)) {
        Struct_1411dfb00_rec* rec = 0;  // src: GUESS (medium)
        if ((unsigned)slot <= 2) {
            unsigned long long idx = *(unsigned short*)(table + 2 * ((long long)slot + 8 * (long long)entryIndex) + 6);  // src: GUESS (low)
            if ((unsigned)idx < self->nodeMap.free)
                rec = (Struct_1411dfb00_rec*)(((char*)self->unk40) + 0xC * idx);
        }
        if (rec->navmeshId) {
            void* obj = *(void**)BSNavmeshInfoMap_pInstance;  // src: GUESS (medium)
            Opaque_1411dfb00_result* result = (Opaque_1411dfb00_result*)((BSNavmeshInfoMap*)obj)->GetNavmeshInfo(rec->navmeshId);  // src: GUESS (medium) (+0x62 edx = rec[4])
            outPtr->navmeshInfo = result;
            if (result) {
                *outU16 = rec->triangleIndex;
                return 1;
            }
        }
        return 0;
    } else {
        outPtr->navmeshInfo = self->unk110;
        *outU16 = *(unsigned short*)((char*)entry + 2 * (unsigned)slot + 6);
        return 1;
    }
}
