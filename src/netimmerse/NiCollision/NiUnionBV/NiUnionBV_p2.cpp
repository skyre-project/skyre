// NiUnionBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiUnionBV.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiUnionBV.cpp.
#include <windows.h>
#include "types/NiUnionBV.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a512e0[];
extern "C" char DAT_141a512c0[];
extern "C" char DAT_141a50e10[];

// sub_140f3d600  name: NiUnionBV::~NiUnionBV  // src: FO4_PDB (order: between 140f3d580 and 140f3d7b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 60, here 71)
void** NiUnionBV::Destruct() {
    SKD_FN(140f3d600);
    try {
        (*(void**)this) = NiUnionBV_vftable;
        this->RemoveAllBoundingVolumes();
        ((void**)this)[1] = NiTArray_NiBoundingVolume_Ptr_NiTMallocInterface_NiBoundingVolume_Ptr_vftable;  // +8 is unnamed padding in the header
        crt_NiFree((char*)(this->boundingVolume.data));
        (*(void**)this) = NiBoundingVolume_vftable;
        return (void**)NiBoundingVolume_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140f3d7b0  name: NiUnionBV::RemoveAllBoundingVolumes  // src: FO4_PDB (NiUnionBV::RemoveAllBoundingVolumes, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.885), agrees with candidate rank 1)
// sub_140f3d7b0: call vfunc+0x10(obj,1) on each non-null entry of a[0x10], zero the slots, reset count at +0x1a
void NiUnionBV::RemoveAllBoundingVolumes() {
    SKD_FN(140f3d7b0);
    for (unsigned i = 0; i < this->boundingVolume.freeIdx; ++i) {  // src: GUESS (high)
        char* child = ((char**)(this->boundingVolume.data))[i];  // src: GUESS (medium)
        if (child)
            (*(void (**)(void*, int))(*(char**)child + 0x10))(child, 1);
    }
    unsigned short j = 0;  // src: GUESS (high)
    if (this->boundingVolume.freeIdx) {
        do {
            void** arr = (void**)(this->boundingVolume.data);  // src: GUESS (medium)
            unsigned idx = j++;  // src: GUESS (high)
            arr[idx] = 0;
        } while (j < this->boundingVolume.freeIdx);
    }
    // 32-bit store clears unk1A and the adjacent unk1C count together
    *(unsigned int*)&this->boundingVolume.freeIdx = 0;
}
