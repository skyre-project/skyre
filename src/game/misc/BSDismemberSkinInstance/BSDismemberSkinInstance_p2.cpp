// BSDismemberSkinInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDismemberSkinInstance.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSDismemberSkinInstance.cpp.
#include "types/MemoryManager.h"
#include "types/NiSkinInstance.h"
#include "types/BSDismemberSkinInstance.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include "types/DismemberPartitionEntry.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140ef5eb0_partitions_el: the part of an object this function uses; src: SHAPE (a view, used as DismemberPartitionEntry by the code it comes from or goes to, field names from there)
struct Struct_140ef5eb0_partitions_el {
    unsigned char editorVisible[0x1];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char startNetBoneSet[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short bodyPart;               // 02
};
static_assert(sizeof(Struct_140ef5eb0_partitions_el) == 0x4, "Struct_140ef5eb0_partitions_el layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_140ef5eb0  name: BSDismemberSkinInstance::CopyPartitionState  // src: GUESS (confidence: medium) (copies +0x88/+0x90/+0x98 fields, reallocates 4-byte-stride table)
// Copies object state at +0x88/+0x90/+0x98 from self to dst, reallocating and copying a 4-byte-stride table.
long long BSDismemberSkinInstance::CopyPartitionState(BSDismemberSkinInstance* dst /* src: GUESS (medium) */, NiCloningProcess* copyContext /* src: GUESS (low) */) {
    SKD_FN(140ef5eb0);
    this->CopyMembers(dst, copyContext);
    dst->numPartitions = this->numPartitions;
    unsigned count = this->numPartitions;  // src: GUESS (high)
    long long visibleFlag;  // src: GUESS (medium)
    if (count) {
        size_t remaining = count;  // src: GUESS (medium)
        size_t byteSize = (size_t)4 * count;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* table = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, 0);  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (table) {
            char* cursor = table + 2;  // src: GUESS (low)
            do {
                *(unsigned*)(cursor - 2) = 0;
                cursor += 4;
                --remaining;
            } while (remaining);
        } else {
            table = nullptr;
        }
        *(void**)&dst->partitions = table;
        if (this->numPartitions) {
            do {
                unsigned idx = i++;  // src: GUESS (medium)
                *((unsigned char*)((Struct_140ef5eb0_partitions_el*)dst->partitions)[(size_t)idx].editorVisible) =
                    *(unsigned char*)((char*)this->partitions + (size_t)idx * 4);
                *((unsigned char*)((Struct_140ef5eb0_partitions_el*)dst->partitions)[(size_t)idx].startNetBoneSet) =
                    *(unsigned char*)((char*)this->partitions + (size_t)idx * 4 + 1);
                ((Struct_140ef5eb0_partitions_el*)dst->partitions)[(size_t)idx].bodyPart =
                    *(unsigned short*)((char*)this->partitions + (size_t)idx * 4 + 2);
            } while (i < (unsigned)this->numPartitions);
        }
    } else {
        dst->partitions = 0;
    }
    visibleFlag = *(unsigned char*)&this->visiblePartitions;
    *(unsigned char*)&dst->visiblePartitions = visibleFlag;
    return visibleFlag;  // src: GUESS (low)
}

// sub_140ef6760  name: BSDismemberSkinInstance::SetPartitionBuffer  // src: GUESS (confidence: medium) (sets partitions/numPartitions, ORs buffer bytes into visiblePartitions)
// Sets object buffer ptr/count at +0x90/+0x88, clears flag byte +0x98, ORs every 4th byte of the buffer into it.
void BSDismemberSkinInstance::SetPartitionBuffer(unsigned char* buffer /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140ef6760);
    if ((unsigned int)this->numPartitions > 0) {
        DismemberPartitionEntry* oldBuffer = this->partitions;  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, false);
    }
    *(void**)&this->partitions = buffer;
    this->numPartitions = count;
    *(unsigned char*)&this->visiblePartitions = 0;
    if (count) {
        unsigned char orAcc = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (low)
        do {
            orAcc |= *buffer;
            *(unsigned char*)&this->visiblePartitions = orAcc;
            buffer += 4;
            --remaining;
        } while (remaining);
    }
}
