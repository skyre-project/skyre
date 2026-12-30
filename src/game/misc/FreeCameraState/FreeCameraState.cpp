// FreeCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FreeCameraState.h
#include "types/NiRefObject.h"
#include "types/PlayerInputHandler.h"
#include "types/InputEvent.h"
#include "types/PlayerControls.h"
#include "types/FreeCameraState.h"
#include <stdint.h>
#include "types/TESCamera.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include "types/UserEvents.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "ni_math.h"

namespace {
// Struct_1408f5e30_this: the part of an object this function uses; src: SHAPE (a view, used as FreeCameraState by the code it comes from or goes to, field names from there)
struct Struct_1408f5e30_this {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_PlayerInputHandler_[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408f5e30_this) == 0x28, "Struct_1408f5e30_this layout");
}

namespace {
// Struct_1408f6170_outer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f6170_outer {
    unsigned char _pad_0[0x48];
    float zUpDown;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f6170_outer) == 0x4C, "Struct_1408f6170_outer layout");
}

namespace {
// Struct_1408f6170_sourceObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f6170_sourceObj {
    unsigned char _pad_0[0x28];
    float pressure;                        // 28  src: GUESS (medium)
    float heldSeconds;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f6170_sourceObj) == 0x30, "Struct_1408f6170_sourceObj layout");
}

namespace {
// Struct_1408f6100_userEvent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f6100_userEvent {
    void* eventName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f6100_userEvent) == 0x8, "Struct_1408f6100_userEvent layout");
}

namespace {
// Struct_1408f5f50_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f5f50_obj {
    unsigned char _pad_0[0x48];
    float rotationUpper;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0xC];
    float rotationLower;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0xC];
    unsigned int rotationLast;                 // 68  src: GUESS (medium)
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f5f50_obj) == 0x78, "Struct_1408f5f50_obj layout");
}
extern "C" void PlayerControls_RegisterHandler(char* a, char* b, int c);  // 1407af240
extern "C" unsigned int sub_140cefb80(char* a, char* b, char* c);
extern "C" void sub_140cefba0(char* a, char* b, char* c);
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char* DAT_1431a5690;
extern "C" float DAT_1420ccdb8;
extern "C" float DAT_1420ba240;
extern "C" float DAT_1420b8328;
extern "C" float DAT_143255ac0;
extern "C" float DAT_143255ac4;
extern "C" char DAT_1420ba1e8[];
extern "C" char DAT_1420ba1ec[];
extern "C" void FreeCameraState_UpdateMovement(void* self);  // 1408f62c0
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
namespace {
struct Vec3Pad {
    unsigned long long lo;
    unsigned int hi;
};
struct Blk {
    unsigned char b[32];
    unsigned int d;
};
struct RefHolder {
    char* p;
    ~RefHolder() {
        char* o = p;
        if (o) {
            // refcount at +8; the last release calls the object's vtable slot 1
            if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
struct M3 {
    float m[14];
};
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" void* DAT_143255ac8;
extern "C" void* DAT_143255ad0;
extern "C" void* DAT_143255ad8;
extern "C" void* DAT_143255ae0;
extern "C" void* DAT_143255ae8;
extern "C" char* PlayerInputHandler_dtor_f5e10(char* a);  // 1408f5e10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" const clib::NiMatrix3 DAT_1420ced98;
extern "C" float DAT_14327560c;
extern "C" float DAT_1420ba1f8;
extern "C" float DAT_1420ba210;
extern "C" float DAT_1420ba228;
extern "C" float crt_fmodf(float value, float divisor);
extern "C" __m128 sincosf_a8050(float angle);
// 1415a8050: sine in element 0, cosine in element 1
namespace {

constexpr float kFullTurn = 6.2831855f;

struct SineCosine {
    float sine;
    float cosine;
    __forceinline explicit SineCosine(float angle) {
        const __m128 both = sincosf_a8050(angle);  // src: GUESS (high)
        sine = _mm_cvtss_f32(both);
        cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
    }
};

// Keeps an angle between 0 and a full turn.
__forceinline void WrapAngle(float& angle) {
    if (angle > kFullTurn)
        angle = crt_fmodf(angle, kFullTurn);
    else if (angle < 0.0f)
        angle = crt_fmodf(angle, kFullTurn) + kFullTurn;
}

// The rotation about Z by `turn`, applied after `matrix`.
__forceinline clib::NiMatrix3 TurnAboutZ(const clib::NiMatrix3& matrix, const SineCosine& turn) {
    clib::NiMatrix3 turned = matrix;  // src: GUESS (high)
    for (int column = 0; column < 3; ++column) {  // src: GUESS (high)
        turned.entry[0][column] = turn.cosine * matrix.entry[0][column] + turn.sine * matrix.entry[1][column];
        turned.entry[1][column] = -turn.sine * matrix.entry[0][column] + turn.cosine * matrix.entry[1][column];
    }
    return turned;
}

}

namespace {
struct StateBase {
    virtual void unk();
    char unk08[0x18];
};
struct HandlerState : StateBase, PlayerInputHandler {};
}

// sub_1408f5e30  name: FreeCameraState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_1408f5e30: resets float globals and tail-calls sub_140cefba0 with (0xFFFFFFFF, 0x80000000).
void FreeCameraState::Begin() {
    SKD_FN(1408f5e30);
    // the state is also an input handler, at +0x20
    PlayerInputHandler* inputHandler = static_cast<PlayerInputHandler*>(static_cast<HandlerState*>((void*)this));
    PlayerControls_RegisterHandler((char*)PlayerControls_pInstance, (char*)inputHandler, 0);
    // rotate the saved float globals and clear the last one
    g_FreeCameraState_float = fTriggerDeadzone_Controls;
    fTriggerDeadzone_Controls = fFreeCameraTriggerDeadzone_Camera;
    g_FreeCameraState_float_2 = fMovementAxisDeadzone_Controls;
    fMovementAxisDeadzone_Controls = 0.0f;
    sub_140cefb80(ControlMap_pInstance, g_FreeCameraState_data, g_FreeCameraState_data_2);
    sub_140cefba0(ControlMap_pInstance, (char*)(uintptr_t)0xFFFFFFFFu, (char*)(uintptr_t)0x80000000u);
}

// sub_1408f5ed0  name: FreeCameraState::End  // src: COMMONLIB (vtable slot 0x2: void End() override)
// sub_1408f5ed0: conditionally calls sub_1407af3e0 on a1+0x20, copies two float globals, tail-calls sub_140cefba0.
void FreeCameraState::End() {
    SKD_FN(1408f5ed0);
    if (PlayerControls_pInstance) {
        char* playerInputHandler = (char*)((Struct_1408f5e30_this*)this)->__vftable_PlayerInputHandler_;  // src: GUESS (medium) (subobject at +0x20, __vftable_PlayerInputHandler_)
        if (!this) playerInputHandler = 0;
        PlayerControls_pInstance->UpdateHandlerList(playerInputHandler);
    }
    fTriggerDeadzone_Controls = g_FreeCameraState_float;
    fMovementAxisDeadzone_Controls = g_FreeCameraState_float_2;
    if (ControlMap_pInstance)
        sub_140cefba0(ControlMap_pInstance, (char*)(size_t)(*(unsigned int*)&g_FreeCameraState_data), (char*)(size_t)(*(unsigned int*)&g_FreeCameraState_data_2));
}

// sub_1408f5f50  name: FreeCameraState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
void FreeCameraState::Update() {
    SKD_FN(1408f5f50);
    RefHolder ref;  // src: GUESS (medium) owns a refcounted object, released in dtor
    ref.p = 0;
    Vec3Pad pos;  // src: GUESS (medium) 12-byte float triple filled by vtable 0x28
    pos.lo = 0;
    pos.hi = 0;
    unsigned char queryOut[16];  // src: GUESS (low) buffer filled by vtable 0x20
    Blk blk;  // src: GUESS (medium) 32 bytes plus a trailing dword
    FreeCameraState_UpdateMovement(this);
    // virtual queries on self: slot 0x20 fills queryOut, slot 0x28 fills pos
    this->GetRotation(queryOut);  // src: GUESS (confidence: low) (read off the code: vcall FreeCameraState)
    this->GetTranslation(&pos);
    ref.p = 0;
    if (this->camera->GetCameraRoot((NiNode**)&ref.p)) {
        NiQuaternion_ToRotation((float*)queryOut, (float*)blk.b);
        Struct_1408f5f50_obj* obj = (Struct_1408f5f50_obj*)ref.p;  // src: GUESS (medium) target object from the query
        _mm_storeu_ps(&obj->rotationUpper, _mm_loadu_ps((float*)blk.b));
        _mm_storeu_ps(&obj->rotationLower, _mm_loadu_ps((float*)(blk.b + 16)));
        obj->rotationLast = blk.d;
        *(unsigned long long*)&obj->translateX = 0;
        obj->translateX = *(float*)((char*)&pos + 0);
        obj->translateY = *(float*)((char*)&pos + 4);
        obj->translateZ = *(float*)((char*)&pos + 8);
        u64 notify = 0;  // src: GUESS (low) zero-valued argument to the update call
        NiAVObject_Update((void**)ref.p, &notify);
    }
}

// sub_1408f6060  name: FreeCameraState::GetRotation  // src: COMMONLIB (vtable slot 0x4: void GetRotation(NiQuaternion& a_rotation) override)
// sub_1408f6060: build a 56-byte M3 from a1's floats (+0x40, +0x3c, 0.0f), then call sub_140ef9250(a2, &M3).
void FreeCameraState::GetRotation(void* arRotation /* name src: FO4_PDB */) {
    SKD_FN(1408f6060);
    M3 rotMatrix;  // src: GUESS (confidence: medium)
    NiMatrix3_FromEulerAnglesZXY(&rotMatrix, *(float*)((char*)this + 0x40), *(float*)((char*)this + 0x3c), 0.0f);
    NiQuaternion_FromRotation((float*)arRotation, (const float*)&rotMatrix);
}

// sub_1408f6100  name: FreeCameraState::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1408f6100: virtual-call a2->vfn[2](), return true if the result's first qword matches one of 6 type globals
unsigned int FreeCameraState::CanProcess(void* event /* src: COMMONLIB (CanProcess a_event) */) {
    SKD_FN(1408f6100);
    Struct_1408f6100_userEvent* userEvent = (Struct_1408f6100_userEvent*)(*(InputEvent_vtbl**)event)->QUserEvent((InputEvent*)event);  // src: COMMONLIB (InputEvent::QUserEvent, a BSFixedString)
    void* vtbl = userEvent->eventName;  // src: GUESS (medium) the user-event string's data pointer, compared by address with the UserEvents names
    return (unsigned int)(bool)(vtbl == ((void*)g_pUserEvents->run.data) || vtbl == g_strCameraZUp || vtbl == g_strCameraZDown || vtbl == g_strWorldZUp || vtbl == g_strWorldZDown || vtbl == g_strLockToZPlane);
}

// sub_1408f6170  name: FreeCameraState::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// Type-keyed dispatch on a vtable-provided key: writes fields of a1 from a2 and returns a char.
char FreeCameraState::ProcessButton(char* sourceObj /* src: GUESS (low) */) {
    SKD_FN(1408f6170);
    // `this` is the PlayerInputHandler sub-object at +0x20 (retail: FreeCameraState's vtable for PlayerInputHandler, slot 0x6); the object is `outer`
    FreeCameraState* outer = reinterpret_cast<FreeCameraState*>(reinterpret_cast<char*>(this) - 0x20);
    s64* eventData = (s64*)(*(void* (**)(void*))(*(char**)sourceObj + 0x10))(sourceObj);  // src: GUESS (low)
    long long key = *eventData;  // src: GUESS (low)
    unsigned long long result = (unsigned long long)eventData;  // src: GUESS (low)
    if (key == ((long long)g_strCameraZDown)) {
        ((Struct_1408f6170_outer*)outer)->zUpDown = -((Struct_1408f6170_sourceObj*)sourceObj)->pressure;
    } else if (key == ((long long)g_strCameraZUp)) {
        unsigned int t = *(unsigned int*)&((Struct_1408f6170_sourceObj*)sourceObj)->pressure;  // src: GUESS (low)
        *(unsigned int*)&outer->zUpDown = t;
        result = t;
    } else {
        UserEvents* mgr = g_pUserEvents;  // src: GUESS (low)
        if (key == (long long)mgr->run.data) {
            if (((Struct_1408f6170_sourceObj*)sourceObj)->pressure == 0.0f && ((Struct_1408f6170_sourceObj*)sourceObj)->heldSeconds >= 0.0f) {
                *(unsigned char*)&outer->useRunSpeed = 0;
                result = 0;
            } else {
                *(unsigned char*)&outer->useRunSpeed = 1;
                result = 1;
            }
        } else if (key == ((long long)g_strWorldZUp)) {
            if (((Struct_1408f6170_sourceObj*)sourceObj)->pressure == 0.0f && ((Struct_1408f6170_sourceObj*)sourceObj)->heldSeconds >= 0.0f) {
                outer->verticalDirection = 0;
                result = 0;
            } else {
                outer->verticalDirection = 1;
                result = 1;
            }
        } else if (key == ((long long)g_strWorldZDown)) {
            if (((Struct_1408f6170_sourceObj*)sourceObj)->pressure == 0.0f && ((Struct_1408f6170_sourceObj*)sourceObj)->heldSeconds >= 0.0f) {
                *(unsigned short*)&outer->verticalDirection = 0;
                result = 0;
            } else {
                *(unsigned short*)&outer->verticalDirection = 0xFFFF;
                result = 0xFF;
            }
        } else if (key == ((long long)g_strLockToZPlane) && ((Struct_1408f6170_sourceObj*)sourceObj)->pressure != 0.0f && ((Struct_1408f6170_sourceObj*)sourceObj)->heldSeconds == 0.0f) {
            unsigned char b = (*(unsigned char*)&outer->lockToZPlane == 0);  // src: GUESS (low)
            *(unsigned char*)&outer->lockToZPlane = b;
            result = b;
        }
    }
    return result;
}

// sub_1408fc5b0  name: FreeCameraState::~FreeCameraState  // src: COMMONLIB (vtable slot 0x0: ~FreeCameraState() override)
// sub_1408fc5b0: deleting-dtor wrapper; runs sub_1408f5e10(this), frees 0x50 bytes if (flags & 1), returns this.
FreeCameraState* FreeCameraState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408fc5b0);
    PlayerInputHandler_dtor_f5e10((char*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return this;
}

// sub_1408f62c0  name: FreeCameraState::UpdateMovement  // src: LE_MAP (?UpdateMovement@FreeCameraState@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f62c0: turns the free camera with the look input and moves it with the move input and the up/down keys. Locked to
// the Z plane, the camera moves level, wherever it looks.
void FreeCameraState::UpdateMovement() {
    SKD_FN(1408f62c0);
    float speed = fFreeCameraTranslationSpeed_Camera;  // src: GUESS (high)
    if (this->useRunSpeed)
        speed *= fFreeCameraRunSpeed_Camera;

    const clib::NiPoint2& upDown = *(const clib::NiPoint2*)this->zUpDown;  // src: GUESS (high)
    const clib::NiPoint3 move = {
        // src: GUESS (high)
        PlayerControls_pInstance->data.moveInputVec.x * speed,
        PlayerControls_pInstance->data.moveInputVec.y * speed,
        (upDown.y + upDown.x) * speed,
    };

    clib::NiPoint2& rotation = *(clib::NiPoint2*)this->rotation;  // src: GUESS (high) x: up and down, y: around
    const float turnSpeed = fFreeCameraRotationSpeed_Camera * g_TweenMenuCameraState_Update_float;  // src: GUESS (high)
    rotation.y += PlayerControls_pInstance->data.lookInputVec.x * turnSpeed;
    rotation.x -= PlayerControls_pInstance->data.lookInputVec.y * turnSpeed;
    WrapAngle(rotation.x);
    WrapAngle(rotation.y);

    clib::NiMatrix3 matrix = NiMatrix3_IDENTITY;  // src: GUESS (high)
    const SineCosine heading(rotation.y);  // src: GUESS (high)
    if (!this->lockToZPlane) {
        const SineCosine pitch(rotation.x);  // src: GUESS (high)
        matrix = {{
            {1.0f, 0.0f, 0.0f},
            {0.0f, pitch.cosine, pitch.sine},
            {0.0f, -pitch.sine, pitch.cosine},
        }};
    }
    clib::NiPoint3 step = ni_math::Rotate(TurnAboutZ(matrix, heading), move);  // src: GUESS (high)

    if (this->verticalDirection != 0) {
        step.z = (float)this->verticalDirection * fFreeCameraTranslationSpeed_Camera;
        if (this->useRunSpeed)
            step.z *= fFreeCameraRunSpeed_Camera;
    }
    this->translation = ni_math::operator+(step, this->translation);
}
