// HorseCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HorseCameraState.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/UserEvents.h"
#include "types/PlayerCamera.h"
#include "types/HorseCameraState.h"
#include "types/ThirdPersonState.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Actor.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408f6d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f6d20_self {
    unsigned char _pad_0[0xC2];
    unsigned char unkC2[0x6];  // C2  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408f6d20_self) == 0xC8, "Struct_1408f6d20_self layout");
}

namespace {
// Struct_1408f7010_refObjCopy: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f7010_refObjCopy {
    unsigned char _pad_0[0x1F8];
    char* horseCameraInfo;  // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f7010_refObjCopy) == 0x200, "Struct_1408f7010_refObjCopy layout");
}

// Opaque_1408f6c00_baseArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408f6c00_baseArg2;

// Opaque_1408f6d20_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408f6d20_extra;

namespace {
// Struct_1408f7010_refProcess: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f7010_refProcess {
    unsigned char _pad_0[0x180];
    unsigned int cameraOffsetX;                // 180  src: GUESS (medium)
    unsigned int cameraOffsetY;                // 184  src: GUESS (medium)
    unsigned int cameraOffsetZ;                // 188  src: GUESS (medium)
    unsigned char _pad_18C[0x4];
};
static_assert(sizeof(Struct_1408f7010_refProcess) == 0x190, "Struct_1408f7010_refProcess layout");
}

namespace {
// Struct_1408f7110_horseData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f7110_horseData {
    unsigned char _pad_0[0x180];
    int cameraOffsetX;                         // 180  src: GUESS (medium)
    int cameraOffsetY;                         // 184  src: GUESS (medium)
    int cameraOffsetZ;                         // 188  src: GUESS (medium)
    unsigned char _pad_18C[0x4];
};
static_assert(sizeof(Struct_1408f7110_horseData) == 0x190, "Struct_1408f7110_horseData layout");
}
extern "C" char DAT_14196ce48[];
extern "C" char DAT_14196ced0[];
extern "C" int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
namespace {
struct RefGuard {
    char* target;  // src: GUESS (low)
    __forceinline ~RefGuard() {
        char* obj = target;  // src: GUESS (low)
        if (obj) {
            // refcount control block sits at +0x20 of the smart pointer target
            char* ctrl = obj + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(ctrl + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ctrl)->DeleteThis();
            }
        }
    }
};
}
extern "C" long long ThirdPersonState_End(ThirdPersonState* self);  // 1408fd4e0
extern "C" void* ThirdPersonState_ProcessButton(void*, void*, void*);  // 1408fdd20
extern "C" UserEvents* DAT_1432048d0;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*Fn3v)(char*, unsigned long long, unsigned);
typedef void* (*Fn5r)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*Fn5v)(char*, const void*, unsigned, unsigned, unsigned);
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void ThirdPersonState_Revert(ThirdPersonState* self);  // 1408fe260
extern "C" float DAT_1420ba360;
extern "C" float DAT_1420ba390;
extern "C" float DAT_1420ba378;
extern "C" float DAT_1420ba318;
extern "C" float DAT_1420ba348;
extern "C" float DAT_1420ba330;
namespace {
// Holds one reference on the smart-pointed object; released on scope exit.
struct Rel {
    char* obj;  // src: GUESS (medium)
    __forceinline ~Rel() {
        if (obj) {
            if (((_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" unsigned char sub_1407ae0e0(char* a);
extern "C" float PlayerControls_GetSmoothedHeadingDelta(char* a);  // 1407ae130
extern "C" float PlayerControls_GetSixaxisPitchDelta(char* a);  // 1407ae110
extern "C" unsigned char PlayerCamera_GetCameraTarget(char* a, char** out);  // 1408fb240
extern "C" char* DAT_1431a5698;
extern "C" float DAT_1420ba588;
extern "C" float DAT_14327560c;
extern "C" float DAT_1420ba3c0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_14181ab90;
extern "C" float DAT_1418ecd90;
extern "C" float DAT_1420ba690;
namespace {
struct RefGuard_1408f71e0 {
    char* p;
    ~RefGuard_1408f71e0() {
        if (p) {
            char* o = p + 0x20;
            if (((unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) return;
            ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" char Actor_UsesHorseControls(Actor* self);  // 1406ab930
extern "C" void WrapAngleToRange(float* value, float rangeMin, float rangeMax);  // 14055d520
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_143255af0;
namespace {
struct RefGuard_1408f7360 {
    char* p;  // src: GUESS (medium) held refcounted object
    __forceinline RefGuard_1408f7360() : p(nullptr) {}
    __forceinline ~RefGuard_1408f7360() {
        if (p) {
            char* c = p + 0x20;  // src: GUESS (low) control block of refcounted object
            if (((_InterlockedExchangeAdd((volatile long*)(c + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};
}
extern "C" void ThirdPersonState_dtor_5d3d0(void*);  // 14055d3d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1408f6c00  name: HorseCameraState::HorseCameraState  // src: EXE (RTTI HorseCameraState; constructor stores vtbl_14196ce48)
// HorseCameraState::HorseCameraState (sub_1408f6c00): base init, two vptrs, dword copy, zero fields, returns this.
HorseCameraState* HorseCameraState::Construct(PlayerCamera* baseArg1 /* src: GUESS (low) */, Opaque_1408f6c00_baseArg2* baseArg2 /* src: GUESS (low) */) {
    SKD_FN(1408f6c00);
    this->ThirdPersonState::Construct(baseArg1, (int)baseArg2);  // base class constructor (src: GUESS (low))
    *(void**)this = HorseCameraState_vftable;  // primary vtable (offset 0 has no named member)
    this->__vftable_PlayerInputHandler_ = HorseCameraState_vftable_PlayerInputHandler;  // PlayerInputHandler vtable
    this->horseRefHandle = BSUntypedPointerHandle_16_10_hNull;  // horseRefHandle
    *(int*)&this->horseCurrentDirection = 0;  // horseCurrentDirection, raw store keeps the integer zero write
    this->atMaxHorseAngle = 0;  // unkF0, raw byte store kept as-is
    return this;  // src: GUESS (low)
}

// sub_1408f6c50  name: HorseCameraState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_1408f6c50: initialises camera state and caches target heading angle
void HorseCameraState::Begin() {
    SKD_FN(1408f6c50);
    this->Begin_1408fd390();
    char* out = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->horseRefHandle, &out);
    RefGuard ref{out};  // src: GUESS (medium)
    float direction;  // src: GUESS (medium)
    if (out) {
        direction = (*(float (**)(char*, void*))(*(void***)out + 0xA4))(out, nullptr);
    } else {
        direction = 0.0f;
    }
    this->horseCurrentDirection = direction;
}

// sub_1408f6ce0  name: HorseCameraState::End  // src: COMMONLIB (vtable slot 0x2: void End() override)
// sub_1408f6ce0: call sub_1408fd4e0((ThirdPersonState*)this), then clear byte this+0xF0; return callee result.
void HorseCameraState::End() {
    SKD_FN(1408f6ce0);
    s64 r = ThirdPersonState_End(this);
    this->atMaxHorseAngle = 0;
    return;
}

// sub_1408f6d20  name: HorseCameraState::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1408f6d20: if this->flag_c2 set and a2 vcall result matches global vtbl check and a2 floats are (0,>=0), store two float constants at +0xB4/+0xB8 and return result; else tail-call sub_1408fdd20.
void* HorseCameraState::ProcessButton(float* input /* src: GUESS (low) */, Opaque_1408f6d20_extra* extra /* src: GUESS (low) */) {
    SKD_FN(1408f6d20);
    // `this` is the PlayerInputHandler sub-object at +0x20 (retail: HorseCameraState's vtable for PlayerInputHandler, slot 0x6); the object is `outer`
    HorseCameraState* outer = reinterpret_cast<HorseCameraState*>(reinterpret_cast<char*>(this) - 0x20);
    Struct_1408f6d20_self* self /* src: GUESS (medium) */ = (Struct_1408f6d20_self*)this;
    if (!*(char*)&self->unkC2)
        return ThirdPersonState_ProcessButton(self, input, extra);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
    void** resultPtr = (void**)(*(void* (**)(void*))(*(char**)input + 0x10))(input);  // src: GUESS (low)
    if (*resultPtr != (void*)globals->togglePOV.data || input[0xA] != 0.0f || input[0xB] < 0.0f)
        return ThirdPersonState_ProcessButton(self, input, extra);
    outer->freeRotation.x = NiPoint2_ZERO;
    outer->freeRotation.y = g_PlayerControls_Ctor_float;
    return resultPtr;  // src: GUESS (low)
}

// sub_1408f6dd0  name: HorseCameraState::SaveGame  // src: COMMONLIB (vtable slot 0x6: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void HorseCameraState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408f6dd0);
    this->ThirdPersonState::SaveGame(buf);
    ((Fn5v)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->atMaxHorseAngle, 1, 1, 0);
    unsigned handle = this->horseRefHandle;  // src: GUESS (high)
    char* refPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &refPtr);
    char* heldRef = refPtr;  // src: GUESS (medium)
    ((Fn3v)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)refPtr, 0);
    {
        RefRelease g;  // releases heldRef on scope exit
        g.p = heldRef;
    }
    return (void)(((Fn5r)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->horseCurrentDirection, 4, 4, 0));
}

// sub_1408f6eb0  name: HorseCameraState::LoadGame  // src: COMMONLIB (vtable slot 0x7: void LoadGame(BGSLoadFormBuffer* a_buf) override)
int HorseCameraState::LoadGame_1408f6eb0(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408f6eb0);
    HorseCameraState* state /* src: GUESS (medium) */ = this;
    HorseCameraState* const self = state;  // src: GUESS (medium)
    int formId = 0;  // src: GUESS (medium)
    int refHandleOut = 0;  // src: GUESS (medium)
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium)
    int handleValue;  // src: GUESS (medium)
    char success;  // src: GUESS (low)

    self->ThirdPersonState::LoadGame(buf);
    buf->LoadDataEndian(&state->atMaxHorseAngle, 1u);
    formId = 0;
    buf->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    Actor* ref = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    // Null or still-referenced target: fall back to the default handle.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle((unsigned*)&refHandleOut, ref);
        handleValue = refHandleOut;
    } else {
        handleValue = BSUntypedPointerHandle_16_10_hNull;
    }
    self->horseRefHandle = handleValue;
    buf->LoadDataEndian(&state->horseCurrentDirection, 4u);
    smartPtr = 0;
    success = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&state->horseRefHandle, (char**)&smartPtr);  // src: GUESS (low)
    TESObjectREFR* handleObj = smartPtr;  // src: GUESS (medium)
    if (success)
        PlayerCamera_pInstance->SetCameraTarget(smartPtr);
    if (handleObj) {
        // Drop one reference; release the object when the count's low bits reach zero.
        int newRefCount = _InterlockedExchangeAdd((volatile long*)&handleObj->_refCount, -1) - 1;  // src: GUESS (medium)
        success = newRefCount;
        if ((newRefCount & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*handleObj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
    return success;  // src: GUESS (low)
}

// sub_1408f6fd0  name: HorseCameraState::Revert  // src: COMMONLIB (vtable slot 0x8: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1408f6fd0: calls sub_1408fe260((ThirdPersonState*)this), clears byte +0xF0, stores DAT_14219e55c into the qword at +0xE8 (as two dword stores), returns that value.
void HorseCameraState::Revert(BGSLoadGameBuffer* buf) {
    SKD_FN(1408f6fd0);
    ThirdPersonState_Revert(this);
    this->atMaxHorseAngle = 0;
    unsigned int v = (BSUntypedPointerHandle_16_10_hNull);
    this->horseRefHandle = v;
    *(unsigned int*)&this->horseCurrentDirection = 0;
    return (void)((long long)v);
}

// sub_1408f7010  name: HorseCameraState::ProcessWeaponDrawnChange  // src: COMMONLIB (vtable slot 0xb: void ProcessWeaponDrawnChange(bool a_drawn) override)
// sub_1408f7010: init 3 floats at this+0x5c (from constants or from *(out+0x1f8)), with refcount release of out
void HorseCameraState::ProcessWeaponDrawnChange(bool drawn /* src: COMMONLIB (vtable slot 0xb: ProcessWeaponDrawnChange(bool a_drawn)) */) {
    SKD_FN(1408f7010);
    if (drawn) {
        this->posOffsetExpected.x = fOverShoulderRangedMountedPosX;
        this->posOffsetExpected.y = fOverShoulderRangedMountedAddY;
        this->posOffsetExpected.z = fOverShoulderRangedMountedPosZ;
        return;
    }
    char* refObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->horseRefHandle, &refObj);
    Rel g;  // src: GUESS (low)
    g.obj = refObj;
    Struct_1408f7010_refObjCopy* refObjCopy = (Struct_1408f7010_refObjCopy*)refObj;  // src: GUESS (medium)
    Struct_1408f7010_refProcess* refProcess = 0;  // src: GUESS (low)
    if (refObjCopy)
        refProcess = (Struct_1408f7010_refProcess*)refObjCopy->horseCameraInfo;
    if (refObjCopy && refProcess) {
        *(unsigned int*)&this->posOffsetExpected.x = refProcess->cameraOffsetX;
        *(unsigned int*)&this->posOffsetExpected.y = refProcess->cameraOffsetY;
        *(unsigned int*)&this->posOffsetExpected.z = refProcess->cameraOffsetZ;
    } else {
        this->posOffsetExpected.x = fOverShoulderHorsePosX_Camera;
        this->posOffsetExpected.y = fOverShoulderHorseAddY_Camera;
        this->posOffsetExpected.z = fOverShoulderHorsePosZ_Camera;
    }
}

// sub_1408f7110  name: HorseCameraState::Init  // src: FO4_PDB (order: between 1408f7010 and 1408f71e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 187, here 194)
unsigned long long HorseCameraState::Init() {
    SKD_FN(1408f7110);
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium) out of GetSmartPointer on horseRefHandle
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->horseRefHandle, (char**)&smartPtr);
        Struct_1408f7010_refObjCopy* horseRef = (Struct_1408f7010_refObjCopy*)smartPtr;  // src: GUESS (medium) resolved horse reference
        if (horseRef) {
            Struct_1408f7110_horseData* horseData = (Struct_1408f7110_horseData*)horseRef->horseCameraInfo;  // src: GUESS (low) horse reference data block
            if (horseData) {
                // copy the horse's position block into the actual offset
                *(int*)&this->posOffsetActual.x = horseData->cameraOffsetX;
                *(int*)&this->posOffsetActual.y = horseData->cameraOffsetY;
                *(int*)&this->posOffsetActual.z = horseData->cameraOffsetZ;
                goto join;
            }
        }
        // no horse data available: fall back to the default offset
        this->posOffsetActual.x = fOverShoulderHorsePosX_Camera;
        this->posOffsetActual.y = fOverShoulderHorseAddY_Camera;
        this->posOffsetActual.z = fOverShoulderHorsePosZ_Camera;
    join:
        *(int*)&this->posOffsetExpected.x = *(int*)&this->posOffsetActual.x;
        *(int*)&this->posOffsetExpected.y = *(int*)&this->posOffsetActual.y;
        *(int*)&this->posOffsetExpected.z = *(int*)&this->posOffsetActual.z;
        if (smartPtr) {
            // release the smart pointer reference taken by GetSmartPointer
            BSHandleRefObject* refTarget = &static_cast<BSHandleRefObject&>(*smartPtr);  // src: GUESS (low) refcounted target inside the smart pointer
            long refCount = _InterlockedDecrement((volatile long*)&smartPtr->_refCount);  // src: GUESS (medium) decremented refcount
            if ((refCount & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)refTarget)->DeleteThis)(refTarget);
            return (unsigned long long)(unsigned)refCount;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408f71e0  name: HorseCameraState::HandleLookInput  // src: COMMONLIB (vtable slot 0xf: void HandleLookInput(const NiPoint2& a_input) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408f71e0: updates a1 angles (+0xd4/+0xd8/+0x88) from a2 vector, releases ref obtained from sub_1408fb240.
void HorseCameraState::HandleLookInput(clib::NiPoint2* input /* src: GUESS (high) */) {
    SKD_FN(1408f71e0);
    RefGuard_1408f71e0 g;
    float pitch;  // src: GUESS (low)
    g.p = 0;
    if (PlayerCamera_GetCameraTarget((char*)this->camera, &g.p)) {
        if (sub_1407ae0e0(PlayerControls_pInstance)) {
            float stickX = PlayerControls_GetSmoothedHeadingDelta(PlayerControls_pInstance);  // src: GUESS (low)
            this->freeRotation.x = stickX + this->freeRotation.x;
            float stickY = PlayerControls_GetSixaxisPitchDelta(PlayerControls_pInstance);  // src: GUESS (low)
            pitch = this->freeRotation.y - stickY;
        } else {
            // input vector is read as two packed floats (x, y) in one 8-byte load
            __m128 xy = _mm_castpd_ps(_mm_load_sd((double*)input));  // src: GUESS (medium)
            float x = _mm_cvtss_f32(xy);  // src: GUESS (medium)
            float y = _mm_cvtss_f32(_mm_shuffle_ps(xy, xy, 0x55));  // src: GUESS (medium)
            float k = fFreeRotationSpeed_Camera;  // src: GUESS (low)
            float pitchStep = (k * y) * g_TweenMenuCameraState_Update_float;  // src: GUESS (low)
            this->freeRotation.x = ((k * x) * g_TweenMenuCameraState_Update_float) + this->freeRotation.x;
            this->freeRotation.y = pitchStep + this->freeRotation.y;
            pitch = -Actor_GetAngleX(g.p);
        }
        this->freeRotation.y = pitch;
        float clamped = fHorseMaxUpwardPitch * kFloat_0p01745329;  // src: GUESS (low)
        if (pitch > clamped) {
            this->freeRotation.y = clamped;
        } else {
            float limit = kFloat_Neg1p570796;  // src: GUESS (low)
            if (pitch < limit) {
                *(int*)&this->freeRotation.y = 0xbfc90fdb;
                clamped = limit;
                this->pitchZoomOffset = (clamped * kFloat_Neg0p6366197) * fPitchZoomOutMaxDist_Camera;
                return;
            }
            clamped = pitch;
        }
        if (clamped < 0.0f)
            this->pitchZoomOffset = (clamped * kFloat_Neg0p6366197) * fPitchZoomOutMaxDist_Camera;
    }
}

// sub_1408f7360  name: HorseCameraState::UpdateRotation  // src: COMMONLIB (vtable slot 0xe: void UpdateRotation() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void HorseCameraState::UpdateRotation_1408f7360() {
    SKD_FN(1408f7360);
    RefGuard_1408f7360 cameraTargetGuard;  // src: GUESS (medium) guard for camera object
    RefGuard_1408f7360 horseGuard;  // src: GUESS (medium) guard for resolved target
    char* target = nullptr;  // src: GUESS (medium) out-handle result
    if (((bool (*)(char* a, __int64 aw2))PlayerCamera_GetCameraTarget)((char*)this->camera, (__int64)&cameraTargetGuard.p)) {
        bool ok = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->horseRefHandle, &target);  // src: GUESS (medium)
        Actor* obj = (Actor*)target;  // src: GUESS (medium) resolved object
        horseGuard.p = target;
        if (ok) {
            float ang = obj->GetHeading(0);  // src: GUESS (medium) target yaw
            if (Actor_GetCurrentMovementSpeed_Process((char*)obj) != 0.0f && Actor_UsesHorseControls(obj)) {
                float diff = this->horseCurrentDirection - ang;  // src: GUESS (medium)
                float pi = kFloat_3p141593;  // src: GUESS (low) half-period constant
                if (diff > pi) {
                    diff = fmodf(diff - kFloat_Neg3p141593, kFloat_6p283185) - pi;
                } else {
                    float lowBound = kFloat_Neg3p141593;  // src: GUESS (low)
                    if (diff < lowBound) {
                        diff = fmodf(diff - lowBound, kFloat_6p283185) + pi;
                    }
                }
                float cur = diff + this->freeRotation.x;  // src: GUESS (medium)
                this->freeRotation.x = cur;
                float lim = fHorseMaxAngleRadsC;  // src: GUESS (medium) clamp limit
                float yaw = cur;  // src: GUESS (medium)
                if (fabsf(cur) > lim && diff == 0.0f) {
                    float neg_lim = -lim;  // src: GUESS (medium)
                    if (cur > lim) {
                        this->freeRotation.x = lim;
                        yaw = lim;
                    } else if (cur < neg_lim) {
                        this->freeRotation.x = neg_lim;
                        yaw = neg_lim;
                    }
                }
                NiQuaternion_FromEulerAnglesXYZ((float*)&this->rotation, -(this->freeRotation.y), 0.0f, yaw + ang);
                float cur2 = this->freeRotation.x;  // src: GUESS (medium)
                float lim2 = fHorseMaxAngleRadsC;  // src: GUESS (medium) clamp limit
                if (fabsf(cur2) > lim2) {
                    float neg_lim2 = -lim2;  // src: GUESS (medium)
                    if (cur2 > lim2) {
                        this->freeRotation.x = lim2;
                        this->atMaxHorseAngle = 1;
                        this->horseCurrentDirection = ang;
                    } else {
                        if (cur2 < neg_lim2) {
                            this->freeRotation.x = neg_lim2;
                        }
                        this->atMaxHorseAngle = 1;
                        this->horseCurrentDirection = ang;
                    }
                } else {
                    this->atMaxHorseAngle = 0;
                    this->horseCurrentDirection = ang;
                }
            } else {
                WrapAngleToRange((float*)&this->freeRotation, kFloat_Neg3p141593, kFloat_3p141593);
                NiQuaternion_FromEulerAnglesXYZ((float*)&this->rotation, -(this->freeRotation.y), 0.0f, ang + this->freeRotation.x);
            }
        }
    }
}

// sub_1408f7650  name: HorseCameraState::~HorseCameraState  // src: COMMONLIB (vtable slot 0x0: ~HorseCameraState() override)
// HorseCameraState scalar deleting dtor: set vtables, base dtor, optional sized delete (0xf8).
HorseCameraState* HorseCameraState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408f7650);
    *(void**)this = HorseCameraState_vftable;
    this->__vftable_PlayerInputHandler_ = HorseCameraState_vftable_PlayerInputHandler;
    ThirdPersonState_dtor_5d3d0(this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xf8);
    return this;  // src: GUESS (low)
}
