// LocalMapCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapCamera.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LocalMapCamera.cpp.
#include "types/LocalMapCamera.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include <windows.h>
#include "skd_ints.h"
struct NiUpdateData;

namespace {
// Struct_1402495e0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402495e0_base_2 {
    char* unk00;  // 00
};
static_assert(sizeof(Struct_1402495e0_base_2) == 0x8, "Struct_1402495e0_base_2 layout");
}

namespace {
// Struct_1402495e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402495e0_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402495e0_base) == 0x48, "Struct_1402495e0_base layout");
}
struct NiAVObject;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
namespace {
__forceinline void release_ref(char** slot /* src: GUESS (high) */) {
    char* obj = *slot;  // src: GUESS (medium)
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
}

// sub_140248170  name: LocalMapCamera::SetZRotation  // src: LE_MAP (?SetZRotation@LocalMapCamera@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: LocalMapCamera::SetNorthRotation)
// sub_140248170: LocalMapCamera default state: keep the north rotation (+0x60) and turn the camera root (+0x20) to look straight
// down with it. From the retail asm (2026-11-25); it was a trap stub.
void LocalMapCamera::SetZRotation(float angle /* src: GUESS (medium) */) {
    SKD_FN(140248170);
    this->zRotation = angle;
    __m128 sc = sincosf_a8050(angle);  // {sin, cos}
    float s = _mm_cvtss_f32(sc);  // src: GUESS (high)
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (high)
    float* rot = (float*)((char*)this->cameraRoot + 0x48);  // src: GUESS (high) local rotation
    rot[0] = 0.0f;
    rot[1] = s;
    rot[2] = c;
    rot[3] = 0.0f;
    rot[4] = c;
    rot[5] = -s;
    rot[6] = -1.0f;
    rot[7] = 0.0f;
    rot[8] = 0.0f;
    u64 update = 0;  // src: GUESS (high) NiUpdateData
    NiAVObject_Update((NiAVObject*)this->cameraRoot, (NiUpdateData*)&update);
}

// sub_1402495e0  name: LocalMapCamera::~LocalMapCamera  // src: GUESS (confidence: medium) (releases four refcounted members in reverse order, matching a destructor body; no vtable reset shown)
void LocalMapCamera::Destruct_1402495e0() {
    SKD_FN(1402495e0);
    Struct_1402495e0_base* base = (Struct_1402495e0_base*)this;  // src: GUESS (high)
    try {
        release_ref((char**)&base->unk40);
        release_ref((char**)&base->unk10);
        release_ref((char**)&base->unk08);
        release_ref(&((Struct_1402495e0_base_2*)base)->unk00);
    } catch (...) {
        throw;
    }
}
