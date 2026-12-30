// BSOcclusionBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOcclusionBox.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSOcclusionBox.cpp.
#include "types/BSOcclusionShape.h"
#include "types/BSOcclusionBox.h"
#include <intrin.h>
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
struct BSOcclusionShape;

namespace {
// Struct_140fe5cf0_planeSetPtr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140fe5cf0_planeSetPtr {
    unsigned char _pad_0[0x60];
    int activePlanes;                          // 60  src: GUESS (medium)
    int unk64;                          // 64
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(Struct_140fe5cf0_planeSetPtr) == 0x70, "Struct_140fe5cf0_planeSetPtr layout");
}
extern "C" char DAT_141a6dbd8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" int DAT_1420cedb8;
extern "C" BSOcclusionShape* BSOcclusionShape_ctor(BSOcclusionShape* p);  // 140fdb650
extern "C" void* NiPlane_ctor_f7430(void* p);  // 140ef7430

// sub_140fe5cf0  name: BSOcclusionBox::BSOcclusionBox  // src: LE_MAP (??0BSOcclusionBox@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSOcclusionBox* BSOcclusionBox::Construct_140fe5cf0() {
    SKD_FN(140fe5cf0);
    BSOcclusionShape_ctor(this);
    (*(void**)(this)) = BSOcclusionBox_vftable;  // src: GUESS (high) (vtable store after base ctor)
    *(long long*)&this->size.x = 0;
    *(int*)&this->size.z = 0;
    int planeSet = 2;  // src: GUESS (medium) (two frustum plane sets)
    Struct_140fe5cf0_planeSetPtr* planeSetPtr = (Struct_140fe5cf0_planeSetPtr*)this->frustumPlanes;  // src: GUESS (medium) (frustumPlanes[0])
    do {
        --planeSet;
        char* planePtr = (char*)planeSetPtr;  // src: GUESS (low)
        int planeIdx = 6;  // src: GUESS (low) (six planes per set)
        do {
            NiPlane_ctor_f7430(planePtr);
            planePtr += 0x10;
            --planeIdx;
        } while (planeIdx);
        planeSetPtr->activePlanes = 0x3f;
        planeSetPtr->unk64 = 0x3f;
        ++planeSetPtr;
    } while (planeSet);
    *(long long*)&this->cachedVertices[0].x = 0;
    *(long long*)&this->cachedVertices[0].z = 0;
    *(long long*)&this->cachedVertices[1].y = 0;
    *(long long*)&this->cachedVertices[2].x = 0;
    *(long long*)&this->cachedVertices[2].z = 0;
    *(long long*)&this->cachedVertices[3].y = 0;
    *(long long*)&this->cachedVertices[4].x = 0;
    *(long long*)&this->cachedVertices[4].z = 0;
    *(long long*)&this->cachedVertices[5].y = 0;
    *(long long*)&this->cachedVertices[6].x = 0;
    *(long long*)&this->cachedVertices[6].z = 0;
    *(long long*)&this->cachedVertices[7].y = 0;
    this->translation.x = NiPoint3_ZERO;
    this->translation.y = g_HighProcessData_ctor_float;
    this->translation.z = g_HighProcessData_ctor_float_2;
    this->size.x = 50.0f;
    this->size.y = 50.0f;
    this->size.z = 50.0f;
    _mm_storeu_si128((__m128i*)&this->rotation, _mm_loadu_si128((const __m128i*)NiMatrix3_IDENTITY));
    _mm_storeu_si128((__m128i*)&this->rotation.entry[1][1], _mm_loadu_si128((const __m128i*)g_Sun_Update_float));
    *(int*)&this->rotation.entry[2][2] = g_Sun_Update_float_2;
    *(long long*)&this->secondaryFacePlanes[0] = -1;
    *(long long*)&this->secondaryFacePlanes[2] = -1;
    *(long long*)&this->secondaryFacePlanes[4] = -1;
    *(int*)&this->cullResult = 0;
    this->boundShape = nullptr;
    this->hullLength = 0;
    return this;
}
