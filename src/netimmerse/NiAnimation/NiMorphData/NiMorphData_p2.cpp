// NiMorphData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMorphData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiMorphData.cpp.
#include <intrin.h>
#include "types/NiMorphData.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a5a5d0[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiMorphData_MorphTarget_dtor(void*);  // 140f81930
namespace {
struct RefRelease {
    ~RefRelease() { _InterlockedDecrement(&NiRefObject_ms_uiObjects); }
};
}
namespace {
struct KeyElem {
    char pad[0x20];
    ~KeyElem() {
        ((long long (*)(char* entry /* src: GUESS (low) */))NiMorphData_MorphTarget_dtor)((char*)this);
    }
    static void operator delete[](void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f81890  name: NiMorphData::~NiMorphData  // src: EXE (RTTI NiMorphData; destructor stores vtbl_141a5a5d0)
// NiMorphData::~NiMorphData (sub_140f81890): vector-dtor array at +0x18, then NiRefObject refcount release.
void** NiMorphData::Destruct() {
    SKD_FN(140f81890);
    RefRelease g;  // src: GUESS (low) (scope guard releasing the refcount on exit)
    (*(const NiMorphData_vtbl**)(this)) = (const NiMorphData_vtbl*)NiMorphData_vftable;
    char* targetBlock = (char*)this->morphTargets;  // array base; element count stored 8 bytes before (src: GUESS (low))
    if (targetBlock) {
        unsigned long long* header = (unsigned long long*)(targetBlock - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(targetBlock, 0x20, *header, (void (*)(void*))NiMorphData_MorphTarget_dtor);  // src: GUESS (low)
        operator_delete_array_sized(header, 0x20ULL * *header + 8);
    }
    (*(const NiMorphData_vtbl**)(this)) = (const NiMorphData_vtbl*)NiRefObject_vftable;
    return (void**)NiRefObject_vftable;
}

// sub_140f81c90  name: NiMorphData::ReplaceMorphTargets  // src: GUESS (confidence: medium) (deletes old key array, stores new array pointer, count, and per-key type on self)
// NiFloatKey / NiPosKey ReplaceAnim replacement helper
void NiMorphData::ReplaceMorphTargets(void* keys /* src: GUESS (medium) */, unsigned int numKeys /* src: GUESS (medium) */, unsigned int keyType /* src: GUESS (medium) */) {
    SKD_FN(140f81c90);
    KeyElem* old = (KeyElem*)this->morphTargets;  // src: GUESS (medium) -- previous key array being replaced
    if (old) {
        delete[] old;
    }
    this->morphTargets = keys;
    this->numTargets = numKeys;
    this->numVertsPerTarget = keyType;
}

// sub_140f81fb0  name: NiMorphData::`scalar deleting destructor'  // src: LE_MAP (??_GNiMorphData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiMorphData; was: NiMorphData::~NiMorphData (src: FNV_XBOX_PDB))
NiMorphData* NiMorphData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f81fb0);
    (*(void**)this) = NiMorphData_vftable;
    char* arr = (char*)this->morphTargets;  // src: GUESS (high)
    if (arr) {
        unsigned long long* hdr = (unsigned long long*)(arr - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(arr, 0x20, *hdr, (void (*)(void*))NiMorphData_MorphTarget_dtor);
        operator_delete_array_sized(hdr, 0x20ULL * *hdr + 8);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
