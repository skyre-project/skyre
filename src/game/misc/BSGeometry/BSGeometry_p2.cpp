// BSGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometry.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGeometry.cpp.
#include "types/NiProperty.h"
#include "types/NiUpdateData.h"
#include "types/BSGeometry.h"
#include "types/NiAlphaProperty.h"

// sub_140efc7a0  name: BSGeometry::UpdatePropertyControllers  // src: FO4_PDB (BSGeometry::UpdatePropertyControllers, obj order: same position between paired neighbours, sim 0.96)
// sub_140efc7a0: if flags bit 18 of [this+0xF4] is set, call vfunc +0x130 on [this+0x128] and [this+0x120] (passing a2); returns flags>>18 unless the second call is made.
__int64 BSGeometry::UpdatePropertyControllers(NiUpdateData* UpdateData /* name src: FO4_PDB */) {
    SKD_FN(140efc7a0);
    __int64 result = this->flags >> 0x12;  // src: GUESS (medium) flags >> 18 is the default return
    if (this->flags & 0x40000) {
        void** shaderProp = (void**)this->shaderProperty;  // src: GUESS (medium) object at this+0x128 is read as a vtable-holding pointer
        if (shaderProp && shaderProp[3])
            result = ((__int64 (*)(void*, NiUpdateData*))(*(const NiProperty_vtbl**)shaderProp)->Update)(shaderProp, UpdateData);
        void** alphaProp = (void**)this->alphaProperty;  // src: GUESS (medium) object at this+0x120 is read as a vtable-holding pointer
        if (alphaProp) {
            if (*(void**)&((NiAlphaProperty*)alphaProp)->controllers)
                return ((long long (*)(void*, long long))(*(const NiProperty_vtbl**)alphaProp)->Update)(alphaProp, (__int64)UpdateData);
        }
    }
    return result;
}
