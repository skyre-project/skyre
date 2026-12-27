// NiParticlesData__SortData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiMain/NiParticlesData__SortData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiParticlesData__SortData {
    SKD_METHOD void* SortData(unsigned int count /* src: GUESS (medium) */, const uint32_t* src /* src: GUESS (medium) */); // sub_140f147a0
    SKD_METHOD void Sort(unsigned count /* src: GUESS (medium) */, void* matrix__p); // sub_140f14890
    SKD_METHOD long long QuickSort(int lo_index /* src: GUESS (high) */, int hi_index /* src: GUESS (high) */); // sub_140f14ae0
    __declspec(noinline) void Destruct_1410149a0() noexcept;               // sub_1410149a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    void* unk08;                             // 08
    void* unk10;                             // 10
};
static_assert(offsetof(NiParticlesData__SortData, unk10) == 0x10, "NiParticlesData__SortData layout");
