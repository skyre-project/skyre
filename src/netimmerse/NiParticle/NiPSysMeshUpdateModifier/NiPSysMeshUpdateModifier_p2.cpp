// NiPSysMeshUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysMeshUpdateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysMeshUpdateModifier.cpp.
#include "types/NiTObjectArray.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiPSysMeshUpdateModifier.h"
#include "ni_object_array.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_141a60ab0[];
extern "C" char DAT_141a46530[];
namespace {
struct TmpGuard {
    void* v;
    TmpGuard(void* p) : v(p) {}
    ~TmpGuard() { BSFixedString_Release(this); }
};
}
using MeshPointer = ni::Pointer<NiObject>;
using MeshArray = ni::ObjectArray<NiObject>;
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetAt(MeshArray* array, unsigned index, const MeshPointer* value);
// 140ee3840: NiTObjectArray::SetAt
namespace {
__forceinline void SetAt(MeshArray& array, unsigned index, MeshPointer value) { NiTArray_NiPointer_NiTNewInterface_SetAt(&array, index, &value); }

__forceinline void SetAtGrow(MeshArray& array, unsigned index, MeshPointer value) {
    if (index >= array.capacity)
        NiTArray_NiPointer_NiTNewInterface_SetSize(&array, index + array.growBy);
    NiTArray_NiPointer_NiTNewInterface_SetAt(&array, index, &value);
}

// returns what the slot held before
__forceinline MeshPointer ReplaceMesh(MeshArray& array, unsigned index, NiObject* mesh) {
    if (index >= array.size) {
        SetAtGrow(array, index, mesh);
        return nullptr;
    }
    MeshPointer previous = array.data[index];
    SetAt(array, index, mesh);
    return previous;
}
}

// sub_140fa1b60  name: NiPSysMeshUpdateModifier::NiPSysMeshUpdateModifier  // src: FO4_PDB (NiPSysMeshUpdateModifier::NiPSysMeshUpdateModifier, grow rv6 G1+G3)
// NiPSysMeshUpdateModifier ctor: builds base/sub-object vtables and array fields, returns this.
NiPSysMeshUpdateModifier* NiPSysMeshUpdateModifier::Construct_140fa1b60(const char* pcName /* name src: FO4_PDB */) {
    SKD_FN(140fa1b60);
    char** fixedStr;  // src: GUESS (medium)
    {
        TmpGuard guard(this);  // src: GUESS (medium)
        fixedStr = (char**)BSFixedString_ctor_b0f90(&guard, pcName);
        this->Construct_140fa12f0(fixedStr, 0x1964);
    }
    (*(void**)this) = NiPSysMeshUpdateModifier_vftable;
    NiTObjectArray* tail = (NiTObjectArray*)&this->meshes;  // src: GUESS (low)
    *(unsigned int*)&tail->_capacity = 0;
    *(unsigned int*)&tail->_size = 0x10000;
    tail->_data = 0;
    *(void**)tail = NiTObjectArray_NiPointer_NiAVObject_vftable;
    return this;
}

// sub_140fa2160  name: NiPSysMeshUpdateModifier::NiPSysMeshUpdateModifier  // src: FO4_PDB (??0NiPSysMeshUpdateModifier@@IEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 18.2, gap 11.6)
// NiPSysMeshUpdateModifier ctor: base ctor, set vptr, init embedded NiTObjectArray at +0x30 (EH-state frame).
NiPSysMeshUpdateModifier* NiPSysMeshUpdateModifier::Construct_140fa2160() {
    SKD_FN(140fa2160);
    try {
        this->Construct_140fa12b0();
    } catch (...) { throw; }
    (*(const NiPSysMeshUpdateModifier_vtbl**)(this)) = (const NiPSysMeshUpdateModifier_vtbl*)NiPSysMeshUpdateModifier_vftable;
    NiTObjectArray* block = (NiTObjectArray*)&this->meshes;  // src: GUESS (low) embedded array begins at unk30
    *(int*)&block->_capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member NiTObjectArray)
    *(int*)&block->_size = 0x10000;
    block->_data = 0;
    *(void**)block = NiTObjectArray_NiPointer_NiAVObject_vftable;
    return this;
}

// sub_140fa1510  name: NiPSysMeshUpdateModifier::CopyMembers  // src: FO4_PDB (NiPSysMeshUpdateModifier::CopyMembers, confidence: high; stands at the same place in 3 paired functions; 4 neighbours of the same source file paired; size 2.52; callees same 1, other 2)
// sub_140fa1510: the copy half of cloning: copies the base class's members and puts a clone of every mesh into the same
// slot of the new modifier.
void NiPSysMeshUpdateModifier::CopyMembers_140fa1510(NiPSysMeshUpdateModifier* clone /* src: GUESS (high) */, void* cloningProcess /* src: GUESS (high) */) {
    SKD_FN(140fa1510);
    this->CopyMembers(clone, cloningProcess);

    const MeshArray& meshes = (const MeshArray&)this->meshes;
    for (unsigned i = 0; i < meshes.size; ++i) {
        if (NiObject* const mesh = meshes.data[i].object)
            ReplaceMesh((MeshArray&)clone->meshes, i, mesh->CreateClone(cloningProcess));
    }
}
