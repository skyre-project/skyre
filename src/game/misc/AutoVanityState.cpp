// AutoVanityState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoVanityState.h
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/AutoVanityState.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESCamera.h"
#include <windows.h>
#include <math.h>
#include "global_names.h"  // global names
struct AutoVanityState;
struct NiAVObject;
struct NiUpdateData;

// Opaque_1408f3810_updateOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408f3810_updateOut;
struct PlayerCharacter;
extern "C" bool PlayerCamera_GetCameraTarget(void* a, void* aw2);  // 1408fb240
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char open);  // 140748d10
extern "C" void SendHUDMessage_PushHUDMode(const void* a);  // 140935090
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    // releases the acquired reference (refcount at +0x28 of the holder, object at +0x20)
    __forceinline ~RefGuard() {
        char* r = p;
        if (r) {
            char* rc = r + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void NiQuaternion_ToRotation(void* self, void* rotation);  // 1402fbdf0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" void AutoVanityState_GetTranslation_f3a10(AutoVanityState* self, void* outPos, void* rot);  // 1408f3a10
extern "C" float crt_fmodf(float a, float b);  // 1415a988e
extern "C" float DAT_1420ba020;
extern "C" float DAT_1417ed6a0;
namespace {
struct RefRelease {
    void** pp;  // src: GUESS (low) address of the refcounted pointer slot
    ~RefRelease() {
        void* p = *pp;  // src: GUESS (low) object whose refcount is dropped
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" void TESCameraState_dtor_f3750(void* a);  // 1408f3750
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Actor;
struct NiPoint3;
namespace {
// Struct_1408f3a10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f3a10_node {
    unsigned char _pad_0[0xA0];
    float x;                        // A0  src: GUESS (medium)
    float y;                        // A4  src: GUESS (medium)
    float z;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408f3a10_node) == 0xB0, "Struct_1408f3a10_node layout");
}
extern "C" float Actor_GetEyeLevel(Actor* self);
extern "C" bool PlayerCamera_ApplyCameraCaster(void* self, NiPoint3* a2, bool a3);
extern "C" float DAT_1420ba008;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct RefGuard_1408f3a10 {
    char* p;
    __forceinline RefGuard_1408f3a10() : p(nullptr) {}
    __forceinline ~RefGuard_1408f3a10() {
        if (p) {
            char* c = p + 0x20;  // src: GUESS (medium) control block of the handle
            if (((_InterlockedExchangeAdd((volatile long*)(c + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr(char* v) : p(v) {  // src: GUESS (medium) node pointer being retained
        if (v) {
            _InterlockedIncrement((volatile long*)(v + 8));
        }
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}

// sub_1408f3770  name: AutoVanityState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_1408f3770: initialises AutoVanity camera state from target reference
void AutoVanityState::Begin() {
    SKD_FN(1408f3770);
    RefGuard ref;
    if (PlayerCamera_GetCameraTarget(this->camera, &ref.p)) {
        PlayerCharacter_Show1stPerson(g_pPlayer, 0);
        char* target = ref.p;  // src: GUESS (medium) (reference acquired by guard)
        this->autoVanityRot = (*(float (**)(char*, void*))(*(void***)target + 0xA4))(target, nullptr);
        SendHUDMessage_PushHUDMode("AutoVanity");
    }
}

// sub_1408f3810  name: AutoVanityState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// sub_1408f3810: update angle at this+0x20 (mod 2pi), copy pose record into refcounted object, release it
void AutoVanityState::Update() {
    SKD_FN(1408f3810);
    float outPos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) output position written by sub_1408f3a10
    char poseRecord[16];  // src: GUESS (medium) pose record from vtable slot 4
    float matrix[9];  // src: GUESS (medium) 3x3 matrix: sub_1402fbdf0 writes +0x20
    Opaque_1408f3810_updateOut* updateOut = nullptr;  // src: GUESS (low) out slot for sub_140ee0930
    void* spcameraRoot /* name src: FO4_PDB */ = nullptr;  // name was: refObj (GUESS medium) refcounted object acquired from camera
    RefRelease refGuard = {&spcameraRoot};  // src: GUESS (medium) releases refObj on scope exit

    ((void (*)(void*, void*))(*(const AutoVanityState_vtbl**)this)->GetRotation)(this, poseRecord);
    NiQuaternion_ToRotation(poseRecord, matrix);
    AutoVanityState_GetTranslation_f3a10(this, outPos, matrix);
    if (this->camera->GetCameraRoot((NiNode**)&spcameraRoot)) {
        NiNode* dst = (NiNode*)spcameraRoot;  // src: GUESS (medium) destination pose object
        _mm_storeu_ps((float*)&dst->local, _mm_loadu_ps(matrix));
        _mm_storeu_ps(&dst->local.rotate.entry[1][1], _mm_loadu_ps(matrix + 4));
        dst->local.rotate.entry[2][2] = matrix[8];
        dst->local.translate.x = outPos[0];
        dst->local.translate.y = outPos[1];
        dst->local.translate.z = outPos[2];
        NiAVObject_Update((NiAVObject*)spcameraRoot, (NiUpdateData*)&updateOut);
    }
    float rot = this->autoVanityRot - fAutoVanityIncrement_Camera;  // src: GUESS (medium) wrapped angle
    this->autoVanityRot = rot;
    if (rot > kFloat_6p283185) {
        float wrapped = crt_fmodf(rot, kFloat_6p283185);  // src: GUESS (medium) angle reduced mod 2pi
        this->autoVanityRot = wrapped;
    } else if (rot < 0.0f) {
        float wrapped = crt_fmodf(rot, kFloat_6p283185) + kFloat_6p283185;  // src: GUESS (medium) angle reduced mod 2pi
        this->autoVanityRot = wrapped;
    }
}

// sub_1408f39c0  name: AutoVanityState::GetTranslation  // src: COMMONLIB (vtable slot 0x5: void GetTranslation(NiPoint3& a_translation) override)
// Calls virtual slot 0x20 on a1, transforms the 16-byte result via sub_1402fbdf0, and returns sub_1408f3a10((AutoVanityState*)a1, a2, buf).
void AutoVanityState::GetTranslation(void* passThrough__p /* src: GUESS (low) forwarded unchanged to sub_1408f3a10 */) {
    SKD_FN(1408f39c0);
    long long passThrough = (long long)passThrough__p;
    char rotation[16] /* name src: FO4_PDB */;  // name was: rawTranslation (GUESS medium) 16-byte vector filled by the virtual call
    char xformBuf[56];  // src: GUESS (low) scratch output of sub_1402fbdf0, passed on
    // Slot 0x20 fills rawTranslation; it is then transformed before use.
    ((void (*)(void*, void*))(*(const AutoVanityState_vtbl**)this)->GetRotation)(this, rotation);
    NiQuaternion_ToRotation(rotation, xformBuf);
    return (void)(AutoVanityState_GetTranslation_f3a10(this, (float*)passThrough, xformBuf));
}

// sub_1408fc4b0  name: AutoVanityState::~AutoVanityState  // src: COMMONLIB (vtable slot 0x0: ~AutoVanityState() override)
// sub_1408fc4b0: deleting-dtor style wrapper; base teardown, optional sized free (size 0x28), returns this
AutoVanityState* AutoVanityState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408fc4b0);
    TESCameraState_dtor_f3750(this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;  // src: GUESS (low)
}

// sub_1408f3a10  name: AutoVanityState::GetTranslation  // src: FO4_PDB (?GetTranslation@AutoVanityState@@IEBAXAEAVNiPoint3@@AEBVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void AutoVanityState::GetTranslation_1408f3a10(float* outPos /* src: GUESS (high) */, float* rot /* src: GUESS (low) */) {
    SKD_FN(1408f3a10);
    RefGuard_1408f3a10 ref;  // src: GUESS (medium) holds camera-related handle
    bool ok = PlayerCamera_GetCameraTarget(this->camera, &ref.p);  // src: GUESS (high)
    _ReadWriteBarrier();
    if (ok) {
        Struct_1408f3a10_node* node = (Struct_1408f3a10_node*)(*(char* (**)(void*, int))(*(char**)ref.p + 0x378))(ref.p, 0);  // src: GUESS (medium)
        NiPtr np(((char*)node));  // src: GUESS (medium) keeps node alive
        if (node) {
            outPos[0] = node->x;
            outPos[1] = node->y;
            outPos[2] = node->z;
            float h = Actor_GetEyeLevel((Actor*)ref.p) + outPos[2];  // src: GUESS (low)
            outPos[2] = h;
            float scale = -fDefaultAutoVanityZoom_Camera;  // src: GUESS (low)
            float dz = scale * rot[7];  // src: GUESS (low)
            float dy = scale * rot[4];  // src: GUESS (low)
            outPos[0] = (scale * rot[1]) + outPos[0];
            outPos[1] = dy + outPos[1];
            outPos[2] = h + dz;
            PlayerCamera_ApplyCameraCaster(this->camera, (NiPoint3*)outPos, true);
        }
    } else {
        outPos[0] = NiPoint3_ZERO;
        outPos[1] = g_HighProcessData_ctor_float;
        outPos[2] = g_HighProcessData_ctor_float_2;
    }
}
