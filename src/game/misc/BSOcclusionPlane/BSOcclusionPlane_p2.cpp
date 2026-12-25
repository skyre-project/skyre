// BSOcclusionPlane: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOcclusionPlane.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSOcclusionPlane.cpp.
#include "types/BSOcclusionPlane.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSOcclusionShape;
extern "C" BSOcclusionShape* BSOcclusionShape_ctor(BSOcclusionShape* self);  // 140fdb650
extern "C" void* NiPlane_ctor_f7430(void* self);  // 140ef7430
extern "C" char DAT_141a6dda8[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" char DAT_1420cedb8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140fe8510  name: BSOcclusionPlane::BSOcclusionPlane  // src: FO4_PDB (order: between 140fe8330 and 140fe8d40; position, no other candidate close, 1 direct neighbour paired; FO4 size 368, here 292)
// BSOcclusionPlane constructor: base init, vptr, 6 sub-objects at +0x50, field defaults.
BSOcclusionPlane* BSOcclusionPlane::Construct_140fe8510() {
    SKD_FN(140fe8510);
    try {
        BSOcclusionShape_ctor(this);
        (*(void**)(this)) = BSOcclusionPlane_vftable;
        char* item = (char*)&this->cachedPlanes;  // src: GUESS (medium) first of six 0x10-byte sub-objects
        s64 remaining = 6;  // src: GUESS (high) loop counter
        do {
            NiPlane_ctor_f7430(item);
            item += 0x10;
            --remaining;
        } while (remaining);
        this->cachedPlanes.activePlanes = 0x3f;
        this->cachedPlanes.basePlaneStates = 0x3f;
        *(unsigned long long*)&this->cachedVertices[0].x = 0;
        *(unsigned long long*)&this->cachedVertices[0].z = 0;
        *(unsigned long long*)&this->cachedVertices[1].y = 0;
        *(unsigned long long*)&this->cachedVertices[2].x = 0;
        *(unsigned long long*)&this->cachedVertices[2].z = 0;
        *(unsigned long long*)&this->cachedVertices[3].y = 0;
        this->translation.x = NiPoint3_ZERO;
        this->translation.y = g_HighProcessData_ctor_float;
        this->translation.z = g_HighProcessData_ctor_float_2;
        this->size.x = 50.0f;
        this->size.y = 50.0f;
        _mm_storeu_ps((float*)&this->rotation, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps(&this->rotation.entry[1][1], _mm_loadu_ps((const float*)g_Sun_Update_float));
        *(int*)&this->rotation.entry[2][2] = *(const int*)g_Sun_Update_float_2;
        *(int*)&this->cullResult = 0;
        this->twoSided = 1;
        this->linkedPlanes[0] = 0;
        this->linkedPlanes[1] = 0;
        this->linkedPlanes[2] = 0;
        this->linkedPlanes[3] = 0;
        return this;
    } catch (...) {
        throw;
    }
}
