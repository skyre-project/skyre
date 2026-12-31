// NiSkinPartition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinPartition.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSkinPartition.cpp.
#include <intrin.h>
#include "types/NiSkinPartition.h"
#include "mem_alloc_tag_scope.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a4bb08[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiSkinPartition_Partition_ReleaseBuffers(void*);  // 140f074d0
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject*) throw(...);  // 140edcbc0
extern "C" char vtbl_141a4bb08[];
namespace {
struct Obj {
    char d[0x28];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj() {
        NiObject_ctor((NiObject*)this);
        *(void**)this = vtbl_141a4bb08;
        ((NiSkinPartition*)d)->partitions.unk00 = nullptr;
        ((NiSkinPartition*)d)->numPartitions = 0;
    }
};
}

// sub_140f08300  name: NiSkinPartition::~NiSkinPartition  // src: EXE (RTTI NiSkinPartition; destructor stores vtbl_141a4bb08)
void** NiSkinPartition::Destruct() {
    SKD_FN(140f08300);
    (*(void**)this) = NiSkinPartition_vftable;
    // partitions (+0x18) holds the array data pointer; the header types it as bytes, so read it as a pointer.
    void** partitionData = *(void***)&this->partitions;  // src: GUESS (medium)
    if (partitionData) {
        // element count is stored in the 8-byte allocation header just before the data
        unsigned long long* allocHeader = (unsigned long long*)((char*)partitionData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(partitionData, 0x50, *(unsigned long long*)((char*)partitionData - 8), NiSkinPartition_Partition_ReleaseBuffers);
        operator_delete_array_sized(allocHeader, 0x50ULL * *allocHeader + 8);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f08380  name: NiSkinPartition::SetPartitions  // src: GUESS (confidence: medium) (frees the old 0x50-byte element array at +0x18, then stores the new array pointer and count)
// sub_140f08380: release array at this+0x18 (cookie at ptr-8, elem size 0x50), then store new ptr at +0x18 and int at +0x10.
void NiSkinPartition::SetPartitions(void* newPartitions /* src: GUESS (medium) */, int newCount /* src: GUESS (medium) */) {
    SKD_FN(140f08380);
    try {
        char* oldPartitions = (char*)this->partitions.unk00;  // src: GUESS (medium)
        if (oldPartitions) {
            // element count lives in an 8-byte cookie just before the array
            unsigned long long* allocHeader = (unsigned long long*)(oldPartitions - 8);  // src: GUESS (high)
            CRT_EHVectorDestructorIterator(oldPartitions, 0x50, *allocHeader, (void (*)(void*))NiSkinPartition_Partition_ReleaseBuffers);
            operator_delete_array_sized(allocHeader, 0x50 * (*allocHeader) + 8);
        }
        this->partitions.unk00 = newPartitions;
        this->numPartitions = newCount;
    } catch (...) {
        throw;
    }
}

// sub_140f08460  name: NiSkinPartition::RenderPartitions  // src: LE_MAP (?RenderPartitions@NiSkinPartition@@QAEXAAUSkinRenderData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 4.6 above the next one)
// sub_140f08460: for i in [0, this->count) call this->vfunc[0x128](this, a2, i); returns last result.
__int64 NiSkinPartition::RenderPartitions(__int64 context /* src: GUESS (low) */) {
    SKD_FN(140f08460);
    unsigned int partitionCount = this->numPartitions;  // src: GUESS (medium)
    __int64 callResult;  // src: GUESS (medium)
    for (unsigned int i = 0; i < partitionCount; ++i)  // src: GUESS (high)
        callResult = ((__int64 (*)(NiSkinPartition*, __int64, unsigned int))(*(NiSkinPartition_vtbl**)(this))->IsNiControllerManager)(this, context, i);
    return callResult;  // src: GUESS (low)
}

// sub_140f073d0  name: NiSkinPartition::CreateObject  // src: FO4_PDB (order: between 140f07040 and 140f07490; position, no other candidate close, 2 direct neighbours paired; FO4 size 178, here 185)
// sub_140f073d0 -- NiSkinPartition create function: alloc 0x28 under tag 0x40; NiObject ctor
// sub_140edcbc0; vptr; partition array ptr (+0x18) = 0; count (+0x10) = 0.
// static
void* NiSkinPartition::CreateObject() {
    SKD_FN(140f073d0);
    AutoMemContext ts(MC_GB_SKIN);
    return new Obj();
}
