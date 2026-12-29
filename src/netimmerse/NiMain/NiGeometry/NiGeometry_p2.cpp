// NiGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiGeometry.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiGeometry.cpp.
#include "types/NiUpdateData.h"
#include "types/NiGeometry.h"
#include "types/MemoryManager.h"
#include "types/NiGeometryData.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1420cf158;

// sub_140f0b0d0  name: NiGeometry::UpdatePropertyControllers  // src: FO4_PDB (NiGeometry::UpdatePropertyControllers, grow rv6 G1)
// sub_140f0b0d0: if flags(+0xF4) bit 18 set, dispatch vfunc+0x130 on obj(+0x118) then obj(+0x110, a2); returns flags>>18
long long NiGeometry::UpdatePropertyControllers(NiUpdateData* updateData /* src: GUESS (low) */) {
    SKD_FN(140f0b0d0);
    unsigned int flagBits = this->flags >> 0x12;  // src: GUESS (medium) flags bits 18+
    unsigned long long ret = flagBits;  // src: GUESS (low) returned value
    if (flagBits & 1) {
        void** effectState = (void**)this->spEffectState;  // src: GUESS (low)
        if (effectState && effectState[3])
            ret = (*(long long (**)(void*))((char*)*effectState + 0x130))(effectState);
        void** propertyState = (void**)this->spPropertyState;  // src: GUESS (low)
        if (propertyState) {
            if (propertyState[3])
                return (*(long long (**)(void*, long long))((char*)*propertyState + 0x130))(propertyState, (long long)updateData);
        }
    }
    return ret;
}

// sub_140f0c250  name: NiGeometry::AllocZeroedSkinRecords  // src: GUESS (confidence: medium) (12-byte records sized from the vertex count)
// sub_140f0c250: allocate count*12 zeroed records from the MM singleton, then invoke the indirect hook with (count, data+0x28 vertices, buf, this+0x7c)
char* NiGeometry::AllocZeroedSkinRecords() {
    SKD_FN(140f0c250);
    unsigned short count = this->spModelData->vertices;  // src: GUESS (medium)
    if (!count)
        return nullptr;
    u64 remaining = count;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (medium)
    unsigned long long lo = _umul128(12, count, &hi);  // src: GUESS (medium)
    u64 byteSize = hi ? ~0ULL : lo;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, false);  // src: GUESS (medium)
    char* result = buf;  // src: GUESS (medium)
    if (buf) {
        char* rec = buf + 8;  // src: GUESS (medium)
        do {
            *(unsigned long long*)(rec - 8) = 0;
            *(unsigned*)rec = 0;
            rec += 12;
            --remaining;
        } while (remaining);
    } else {
        result = nullptr;
    }
    NiGeometryData* data = this->spModelData;  // src: GUESS (medium)
    ((void (*)(unsigned short, void*, char*, char*))g_NiMatrix_SelectTransformFunctions_ptr_2)(
        data->vertices, data->vertex, result, (char*)&this->world);
    return result;
}
