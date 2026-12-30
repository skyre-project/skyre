// IronSightsState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IronSightsState.h
#include "types/TESCamera.h"
#include "types/NiRefObject.h"
#include "types/IronSightsState.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
namespace {

struct NiPoint3 {
    float x, y, z;
};

struct NiQuaternion {
    float w, x, y, z;
};

struct NiMatrix3 {
    float entry[3][3];
};

struct RefObject {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    char pad10[0x38];
    NiMatrix3 rot;
    NiPoint3 pos;
};

struct RefPtr {
    RefObject* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void(__fastcall*)(RefObject*))((const NiRefObject_vtbl*)p->vtbl)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct UpdateData {
    uint64_t val;
    __forceinline UpdateData() : val(0) {}
    __forceinline ~UpdateData() {}
};

}
extern "C" void TESCameraState_dtor_f76c0(void** a);  // 1408f76c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_1408f76e0: forwards singleton DAT_143230778 and true (1) to sub_140748d10.
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char open);
namespace {
// Struct_1408f7970_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f7970_p {
    unsigned char _pad_0[0x7C];
    float worldRotation;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f7970_p) == 0x80, "Struct_1408f7970_p layout");
}
extern "C" void NiQuaternion_FromRotation(void* q, const void* m);
extern "C" __m128 DAT_1420cf010;
namespace {
// Struct_1408f79a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f79a0_p {
    unsigned char _pad_0[0xA0];
    unsigned char worldTranslate[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f79a0_p) == 0xA8, "Struct_1408f79a0_p layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Vec3 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};
}

// sub_1408f7700  name: IronSightsState::Update  // src: LE_MAP (?Update@IronSightsState@@UAEXAAV?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of IronSightsState)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1408f7700: update ref-counted object transform from quaternion + position
void IronSightsState::Update() {
    SKD_FN(1408f7700);
    NiPoint3 pos;
    *(uint64_t*)&pos.x = 0;
    pos.z = 0.0f;

    this->GetTranslation(&pos);

    NiQuaternion q;
    this->GetRotation(&q);

    RefPtr sp;
    if (this->camera->GetCameraRoot((NiNode**)&sp.p)) {
        float twiceX = q.x * 2.0f;
        float twiceY = q.y * 2.0f;
        float twiceZ = q.z * 2.0f;
        float wx = q.w * twiceX;
        float wy = q.w * twiceY;
        float wz = q.w * twiceZ;
        float xx = q.x * twiceX;
        float xy = q.x * twiceY;
        float xz = q.x * twiceZ;
        float yy = q.y * twiceY;
        float yz = q.y * twiceZ;
        float zz = q.z * twiceZ;

        NiMatrix3 mat;
        mat.entry[0][0] = 1.0f - (zz + yy);
        mat.entry[1][0] = xy + wz;
        mat.entry[2][0] = xz - wy;
        mat.entry[0][1] = xy - wz;
        mat.entry[1][1] = 1.0f - (zz + xx);
        mat.entry[2][1] = yz + wx;
        mat.entry[0][2] = xz + wy;
        mat.entry[1][2] = yz - wx;
        mat.entry[2][2] = 1.0f - (yy + xx);

        sp.p->rot = mat;
        sp.p->pos = pos;

        UpdateData arg;
        NiAVObject_Update((void**)sp.p, &arg);
    }
}

// sub_1408fc630  name: IronSightsState::`scalar deleting destructor'  // src: LE_MAP (??_GIronSightsState@@UAEPAXI@Z, matched by vtable slot 0x0 of IronSightsState)
// sub_1408fc630: scalar deleting-dtor shape; base teardown, then sized free(this, 0x28) when flag bit 0 is set.
IronSightsState* IronSightsState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408fc630);
    TESCameraState_dtor_f76c0((void**)this);  // src: GUESS (low)
    // bit 0 of flags is the "free storage" request from the deleting-dtor entry
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1408f76e0  name: IronSightsState::Begin  // src: LE_MAP (?Begin@IronSightsState@@UAEXXZ, matched by vtable slot 0x1 of IronSightsState)
// sub_1408f76e0: forwards singleton DAT_143230778 and true (1) to sub_140748d10.
void IronSightsState::Begin() {
    SKD_FN(1408f76e0);
    PlayerCharacter_Show1stPerson(g_pPlayer, 1);
}

// sub_1408f7970  name: IronSightsState::GetRotation  // src: LE_MAP (?GetRotation@IronSightsState@@UBEXAAVNiQuaternion@@@Z, matched by vtable slot 0x4 of IronSightsState)
// sub_1408f7970: extracts rotation quaternion from node at +0x20 (+0x7c) or copies default identity quaternion
void IronSightsState::GetRotation_1408f7970(float* object /* src: GUESS (low) */) {
    SKD_FN(1408f7970);
    Struct_1408f7970_p* p = (Struct_1408f7970_p*)(*(char**)&this->cameraObject);
    if (p) {
        NiQuaternion_FromRotation(object, &p->worldRotation);
    } else {
        _mm_storeu_ps(object, NiQuaternion_IDENTITY);
    }
}

// sub_1408f79a0  name: IronSightsState::GetTranslation  // src: LE_MAP (?GetTranslation@IronSightsState@@UBEXAAVNiPoint3@@@Z, matched by vtable slot 0x5 of IronSightsState)
// Copies a 3-component vector from sub-object +0xA0 (or default global vector if null) into out.
void IronSightsState::GetTranslation_1408f79a0(float* outTranslation /* src: GUESS (medium) */) {
    SKD_FN(1408f79a0);
    Struct_1408f79a0_p* p = (Struct_1408f79a0_p*)(*(char**)&this->cameraObject);
    if (p) {
        *(Vec3*)outTranslation = *(const Vec3*)p->worldTranslate;
    } else {
        outTranslation[0] = NiPoint3_ZERO;
        outTranslation[1] = g_HighProcessData_ctor_float;
        outTranslation[2] = g_HighProcessData_ctor_float_2;
    }
}
