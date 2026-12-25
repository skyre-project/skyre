// BGSDestructibleObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDestructibleObjectForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDestructibleObjectForm.cpp.
#include "types/MemoryManager.h"
#include "types/BGSDestructibleObjectForm.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401d2fc0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d2fc0_rec {
    unsigned short unk00;               // 00
    char unk02;                         // 02
    unsigned char _pad_3[0x1];
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_1401d2fc0_rec) == 0x28, "Struct_1401d2fc0_rec layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14369ac98[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1401d2fc0  name: BGSDestructibleObjectForm::AllocateStages  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSDestructibleObjectForm::AllocateStages: gets memory for as many stage pointers as given, null for 0; adding, removing and copying stages use it)
// sub_1401d2fc0: allocate a pointer array of n (a2) zero-initialised 0x28-byte records via MM singleton.
void* BGSDestructibleObjectForm::AllocateStages(unsigned char count /* src: GUESS (high) */) {
    SKD_FN(1401d2fc0);
    (void)((char*)this);
    if (!count)
        return 0;
    u64 hi;  // src: GUESS (high) high half of 8 * count
    unsigned long long lo = _umul128(8ull, count, &hi);
    unsigned long long size = hi ? ~0ull : lo;  // src: GUESS (medium) saturate on overflow
    // MM singleton lazy init: state 2 means ready (sub_140cde810 = MemoryManager::OneTimeInit)
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    // sub_140cde250 = MemoryManager::GetThreadScrapHeap (allocator)
    void** records = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium)
    unsigned char remaining = count;  // src: GUESS (high) loop counter
    void** cursor = records;  // src: GUESS (medium) write position in pointer array
    do {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        Struct_1401d2fc0_rec* rec = (Struct_1401d2fc0_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (rec) {
            // zero-initialise the 0x28-byte record
            rec->unk00 = 0;
            rec->unk02 = 0;
            rec->unk04 = 0;
            rec->unk08 = 0;
            rec->unk10 = 0;
            rec->unk18 = 0;
            rec->unk20 = 0;
        } else {
            rec = 0;
        }
        *cursor++ = rec;
        --remaining;
    } while (remaining);
    return records;  // src: GUESS (low)
}
