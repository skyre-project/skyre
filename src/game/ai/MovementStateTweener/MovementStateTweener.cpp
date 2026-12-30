// MovementStateTweener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementStateTweener.h
#include "types/MovementControllerAI.h"
#include "types/IMovementQueryTweener.h"
#include "types/Struct_1411d69f0.h"
#include "types/Struct_1407a5be0.h"
#include "types/MovementControllerNPC.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementAgent.h"
#include "types/MovementStateTweener.h"
#include "types/IMovementState.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiPoint3.h"

namespace {
// Struct_141233870_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141233870_self_b {
    char* owner;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141233ae0_owner_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141233ae0_owner_b {
    char* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141233ae0_v11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141233ae0_v11 {
    unsigned char _pad_0[0x4];
    float angleY;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_141233bd0_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141233bd0_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141233cd0_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141233cd0_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141233ae0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141233ae0_owner {
    unsigned char _pad_0[0x8];
    void* iface;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141233ae0_owner) == 0x10, "Struct_141233ae0_owner layout");
}

namespace {
// Struct_141233ae0_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141233ae0_xform {
    unsigned char _pad_0[0x24];
    unsigned char translation[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_141233ae0_xform) == 0x30, "Struct_141233ae0_xform layout");
}

namespace {
// Struct_141233460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141233460_self {
    unsigned char _pad_0[0x8];
    void* provider;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141233460_self) == 0x10, "Struct_141233460_self layout");
}

namespace {
// Struct_1412336e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412336e0_self {
    unsigned char _pad_0[0x8];
    void* provider;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412336e0_self) == 0x10, "Struct_1412336e0_self layout");
}

namespace {
// Struct_141233870_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141233870_self {
    unsigned char _pad_0[0x8];
    void* registerInterface;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141233870_self) == 0x10, "Struct_141233870_self layout");
}

namespace {
// Struct_141233460_ifc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141233460_ifc {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141233460_ifc) == 0x8, "Struct_141233460_ifc layout");
}

extern "C" char DAT_141ac9b20[];
extern "C" char DAT_141ac9b90[];
extern "C" void* MovementStateTweener_GetUntweenedStateName(void* self /* src: GUESS (medium) */, void** obj /* src: GUESS (low) */);  // 141233270
extern "C" void BSPathingLocation_SetLocation(char* out, char* src);  // 1411b6bf0
extern "C" void IMovementState_GetRotation(MovementStateTweener* self, void* target__p);  // 1411d66a0
extern "C" char DAT_143351160[];
namespace {
struct Transform {  // NiTransform, 0x34
    float rot[9];
    float pos[3];
    float scale;
    float pad;
};
}
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
struct M3 {
    float m[9];
};
struct V3f {
    float x, y, z;
};
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, M3* param_4);  // 14120e350
// Dispatch on a1->[+8] interface: either accumulate transform via callees, or fallback vcall on a2.
struct M3_141233ae0;
extern "C" char DAT_14191b448[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1433511a8;
extern "C" char DAT_1433511a0[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void BSFixedString_Release_On_b78c0(void);

// sub_141233190  name: MovementStateTweener::MovementStateTweener  // src: FO4_PDB (??0MovementStateTweener@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 5.7 above the next one)
// sub_141233190: MovementStateTweener constructor (base ctor call, zero +0x20, set primary and secondary vtables).
MovementStateTweener* MovementStateTweener::Construct() {
    SKD_FN(141233190);
    ((MovementAgent*)this)->Construct();
    this->registerInterface = 0;
    (*(void**)this) = MovementStateTweener_vftable;
    (*(void**)&static_cast<IMovementState&>(*this)) = MovementStateTweener_vftable_IMovementState;
    return this;
}

// sub_141233340  name: MovementStateTweener::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; 15 of 15 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_141233340: store arg at +0x20, resolve helper, tail-dispatch via a2's vtable slot 1.
void* MovementStateTweener::RegisterWithController(void** obj /* src: GUESS (low) */) {
    SKD_FN(141233340);
    *(void***)&this->registerInterface = obj;
    void** ifaceSlot = &(*(void**)&static_cast<IMovementState&>(*this));  // src: GUESS (medium)
    char* vtblPtr = (char*)*obj;  // src: GUESS (medium)
    void* helperResult = MovementStateTweener_GetUntweenedStateName(this, obj);  // src: GUESS (medium)
    return ((void* (*)(void*, void*, void*))((const IMovementControllerRegisterInterface_vtbl*)vtblPtr)->RegisterInterface)(obj, helperResult, ifaceSlot);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141233390  name: MovementStateTweener::UnregisterWithController  // src: FO4_PDB (MovementStateTweener::UnregisterWithController, grow rv6 G2)
// sub_141233390: if this->+0x20 is set, call its vtbl[+0x20](obj, sub_141233270()) and clear the field.
void MovementStateTweener::FinishTween() {
    SKD_FN(141233390);
    IMovementControllerRegisterInterface* npc = this->registerInterface;
    if (npc) {
        char* vtbl = *(char**)npc;  // src: GUESS (medium) object's vtable pointer
        // GetUntweenedStateName() result is passed to the held controller's slot 0x20
        void* untweenedStateName = ((void* (*)())MovementStateTweener_GetUntweenedStateName)();  // src: GUESS (low) value passed to the slot
        ((void (*)(void*, void*))((const MovementControllerAI_vtbl*)vtbl)->UnregisterInterface)(this->registerInterface, untweenedStateName);
        this->registerInterface = 0;  // release the held controller
    }
}

// sub_141233400  name: MovementStateTweener::DoGetPathingLocation  // src: LE_MAP (order: between 141233390 and 141233460, callees or strings agree)
// Calls this[-1]->vfn[0x10](), then this->vfn[0x18](&tmp) with tmp = {0,0}, then sub_1411b6bf0(out, &tmp).
void MovementStateTweener::DoGetPathingLocation(char* out /* src: GUESS (low) */) {
    SKD_FN(141233400);
    IMovementState* self /* src: GUESS (medium) */ = (IMovementState*)(void*)this;
    char* obj = *(char**)((char*)self - 8);  // src: GUESS (medium) secondary-base adjustor at this-8
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    char* vt = *(char**)self;  // src: GUESS (medium) vtable pointer of self
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {tmpVel +0x0, tmpExtra +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x10];
    using slf_v6_t0 = long long;
    slf_v6_t0& tmpVel = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);  // src: GUESS (low) zeroed temp velocity record
    static_assert(sizeof(slf_v6_t0) <= 0x8, "splitlocal_fix: tmpVel overruns its retail slot");
    using slf_v6_t1 = int;
    slf_v6_t1& tmpExtra = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x8);  // src: GUESS (low) trailing field of the temp record
    static_assert(sizeof(slf_v6_t1) <= 0x4, "splitlocal_fix: tmpExtra overruns its retail slot");
    tmpVel = 0;
    tmpExtra = 0;
    self->DoGetLocation((clib::NiPoint3*)&tmpVel);
    BSPathingLocation_SetLocation(out, (char*)&tmpVel);
    (void)tmpExtra;
}

// sub_141233460  name: MovementStateTweener::DoGetLocation  // src: COMMONLIB (IMovementState vtable slot 0x3: virtual void DoGetLocation(NiPoint3& a_retLocation); class from RTTI, vtbl_141ac9b90)
// self is the IMovementState sub-object: [self-8] is the wrapped movement state, [self+8] an interface provider.
// Without the tween-transform interface (vfunc +0x18 lookup of DAT_143351160) the call is forwarded to the wrapped
// state. With it: reads the wrapped state's location and rotation, the interface's transform (vfunc +0x8), and
// returns the location in the interface's space: R^T * (location - T.translate) / T.scale, summed in retail's
// order ((R^T * -translate) + (R^T * location)).
void MovementStateTweener::DoGetLocation(float* out /* src: GUESS (high) */) {
    SKD_FN(141233460);
    Struct_141233460_self* self = (Struct_141233460_self*)this;
    Struct_141233460_ifc* provider = (Struct_141233460_ifc*)self->provider;  // src: GUESS (high)
    Struct_141233460_ifc* ifc;  // src: GUESS (high)
    if (!provider || (ifc = (Struct_141233460_ifc*)((void* (*)(void*, void*))((void**)provider->unk00)[3])(provider, IMovementQueryTweener_TypeString)) == 0) {
        void* inner = *(void**)((char*)self - 8);  // src: GUESS (high)
        ((void (*)(void*, float*))(*(void***)inner)[3])(inner, out);
        return;
    }
    Transform state;  // rbp-0x41: rotation, location, scale 1  // src: GUESS (medium)
    Transform t;  // rbp-0x79  // src: GUESS (medium)
    void* inner = *(void**)((char*)self - 8);  // src: GUESS (high)
    state.pos[0] = 0.0f;
    state.pos[1] = 0.0f;
    state.pos[2] = 0.0f;
    ((void (*)(void*, float*))(*(void***)inner)[3])(inner, state.pos);
    IMovementState_GetRotation((MovementStateTweener*)*(void**)((char*)self - 8), state.rot);
    state.scale = 1.0f;
    t.pos[0] = 0.0f;
    t.pos[1] = 0.0f;
    t.pos[2] = 0.0f;
    ((void (*)(void*, Transform*))(*(const IMovementQueryTweener_vtbl**)ifc)->GetTransform)(ifc, &t);
    float inv = 1.0f / t.scale;  // src: GUESS (high)
    float tx = -t.pos[0];  // src: GUESS (medium)
    float ty = -t.pos[1];  // src: GUESS (medium)
    float tz = -t.pos[2];  // src: GUESS (medium)
    float vx = state.pos[0];  // src: GUESS (medium)
    float vy = state.pos[1];  // src: GUESS (medium)
    float vz = state.pos[2];  // src: GUESS (medium)
    const float* r = t.rot;  // src: GUESS (medium)
    float x = (((r[0] * tx) + (r[3] * ty)) + (r[6] * tz)) + (((vy * r[3]) + (vx * r[0])) + (vz * r[6]));  // src: GUESS (low)
    float y = (((r[1] * tx) + (r[4] * ty)) + (r[7] * tz)) + (((vy * r[4]) + (vx * r[1])) + (vz * r[7]));  // src: GUESS (low)
    float z = (((r[2] * tx) + (r[5] * ty)) + (r[8] * tz)) + (((vy * r[5]) + (vx * r[2])) + (vz * r[8]));  // src: GUESS (low)
    out[0] = x * inv;
    out[1] = y * inv;
    out[2] = z * inv;
}

// sub_1412336e0  name: MovementStateTweener::DoGetEulerAngles  // src: COMMONLIB (IMovementState vtable slot 0x4: virtual void DoGetEulerAngles(NiPoint3& a_retAngles); class from RTTI, vtbl_141ac9b90)
// self is the IMovementState sub-object: [self-8] is the wrapped movement state, [self+8] an interface provider.
// Without the tween-transform interface (vfunc +0x18 lookup of DAT_143351160) the call is forwarded to the wrapped
// state. With it: takes the wrapped state's rotation matrix (sub_1411d66a0), the interface's transform (vfunc
// +0x8, a NiTransform whose translation is zeroed first), multiplies the transposed interface rotation by the
// state rotation (sub_1401d6580) and converts the product to Euler angles (sub_140edf800 -> out z, x, y slots).
void MovementStateTweener::DoGetEulerAngles(float* out /* src: GUESS (medium) */) {
    SKD_FN(1412336e0);
    Struct_1412336e0_self* self /* src: GUESS (high) */ = (Struct_1412336e0_self*)this;
    Struct_141233460_ifc* provider = (Struct_141233460_ifc*)self->provider;  // src: GUESS (medium) interface provider at [self+8]
    Struct_141233460_ifc* ifc;  // src: GUESS (medium) tween-transform interface
    if (provider)
        ifc = (Struct_141233460_ifc*)((void* (*)(void*, void*))((void**)provider->unk00)[3])(provider, IMovementQueryTweener_TypeString);
    else
        ifc = 0;
    MovementStateTweener* inner = (MovementStateTweener*)*(void**)((char*)self - 8);  // src: GUESS (medium) wrapped movement state
    if (!ifc) {
        inner->RegisterWithController((void*)out);
        return;
    }
    float stateRot[10];  // src: GUESS (low)
    float product[10];  // src: GUESS (low)
    Transform t;  // src: GUESS (medium) NiTransform scratch
    float inv[9];  // src: GUESS (medium) transposed interface rotation
    IMovementState_GetRotation(inner, stateRot);  // MovementStateTweener::DoGetRotationMatrix
    t.pos[0] = 0.0f;
    t.pos[1] = 0.0f;
    t.pos[2] = 0.0f;
    ((void (*)(void*, Transform*))((void**)ifc->unk00)[1])(ifc, &t);
    inv[0] = t.rot[0];
    inv[1] = t.rot[3];
    inv[2] = t.rot[6];
    inv[3] = t.rot[1];
    inv[4] = t.rot[4];
    inv[5] = t.rot[7];
    inv[6] = t.rot[2];
    inv[7] = t.rot[5];
    inv[8] = t.rot[8];
    NiMatrix3_times(inv, product, stateRot);
    NiMatrix3_ToEulerAnglesZXY(product, out + 2, out, out + 1);  // RotationMatrixToEuler
}

// sub_141233870  name: MovementStateTweener::DoGetMovementSpeed  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of IMovementState; the LE vtable of the class has 19 slots, here 20; between two slots with known names the same number is open, and this is the function there)
// sub_141233870: cloned from sub_141234530 (same instruction shape; address references re-pointed by shapeclone.py)
// Calls a vtable method on a sub-object, builds a 3x3 matrix via sub_14120e350, and returns the length of a transformed offset vector (or forwards a virtual call's float result).
float MovementStateTweener::GetTweenDistance() {
    SKD_FN(141233870);
    Struct_141233870_self* self /* src: GUESS (medium) */ = (Struct_141233870_self*)this;
    IMovementControllerRegisterInterface* child = (IMovementControllerRegisterInterface*)self->registerInterface;  // src: GUESS (low)
    char* lookup;  // src: GUESS (low)
    if (child)
        lookup = (char*)child->GetInterface_3(IMovementQueryTweener_TypeString);
    else
        lookup = 0;
    IMovementState* owner = (IMovementState*)((Struct_141233870_self_b*)self)[-1].owner;  // src: GUESS (low)
    if (lookup) {
        V3f pos;  // src: GUESS (medium)
        *(unsigned long long*)&pos = 0;
        ((unsigned*)&pos)[2] = 0;
        owner->DoGetMovementRotation((clib::NiPoint3*)&pos);
        M3 rot;  // src: GUESS (medium)
        MovementUtils_ComputeRotationFromEulerAngles(pos.z, pos.x, pos.y, &rot);
        V3f offset;  // src: GUESS (medium)
        offset.x = NiPoint3_ZERO;
        offset.y = g_HighProcessData_ctor_float;
        offset.z = g_HighProcessData_ctor_float_2;
        int outCount = 0;  // src: GUESS (low)
        ((IMovementQueryTweener*)lookup)->GetSpeeds(&offset, (float*)&outCount);
        IMovementState* ownerRef = *(IMovementState**)&((Struct_141233870_self_b*)self)[-1].owner;  // src: GUESS (low)
        float scale = ownerRef->DoGetMovementSpeed();  // src: GUESS (medium)
        float dirX = NiPoint3_UNIT_Y;  // src: GUESS (low)
        float dirY = g_BSCubeMapCamera_SetFace_float_4;  // src: GUESS (low)
        float dirZ = g_BSCubeMapCamera_SetFace_float_5;  // src: GUESS (low)
        float* mat = rot.m;  // src: GUESS (low)
        float dx = (mat[0] * dirX + mat[1] * dirY + mat[2] * dirZ) * scale - offset.x;  // src: GUESS (low)
        float dy = (mat[3] * dirX + mat[4] * dirY + mat[5] * dirZ) * scale - offset.y;  // src: GUESS (low)
        float dz = (mat[6] * dirX + mat[7] * dirY + mat[8] * dirZ) * scale - offset.z;  // src: GUESS (low)
        float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
        return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    } else {
        // Fallback: forward the owner's virtual float result.
        return owner->DoGetMovementSpeed();
    }
}

// sub_141233a40  name: MovementStateTweener::DoGetRotationSpeed  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IMovementState; 2 of 2 other sourced functions in this slot have the name)
// Thunk: optional vtbl[0x18] query on this->[+8]; if non-null, vtbl[0x10] fill and return vtbl[0x30](this-8)-out; else return vtbl[0x30](this-8).
// body: MUDCRAB (skyrim/ai/movement/MovementStateTweener_12331d0.cpp)
float MovementStateTweener::GetAdjustedValue() {
    SKD_FN(141233a40);
    // `this` is the IMovementState sub-object at +0x18 (retail: MovementStateTweener's vtable for IMovementState, slot 0x6); the object is `outer`
    MovementStateTweener* outer = reinterpret_cast<MovementStateTweener*>(reinterpret_cast<char*>(this) - 0x18);
    IMovementControllerRegisterInterface* registry = outer->registerInterface;  // src: GUESS (medium) subobject stored at this+8
    IMovementControllerRegisterInterface* queryObj = registry
        ? (IMovementControllerRegisterInterface*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)registry)->GetInterface_3)(registry, IMovementQueryTweener_TypeString)
        : nullptr;
    if (queryObj) {
        float pos[3];  // src: GUESS (low) vector filled from globals
        pos[0] = NiPoint3_ZERO;
        pos[1] = g_HighProcessData_ctor_float;
        pos[2] = g_HighProcessData_ctor_float_2;
        float outValue = 0.0f;  // src: GUESS (medium) out-param of vtbl[0x10]
        ((void (*)(void*, float*, float*))(*(MovementControllerNPC_vtbl**)queryObj)->GetInterface)(queryObj, pos, &outValue);
        void* owner = *(void**)((char*)this - 8);  // src: GUESS (medium) owning object at this-8
        float baseValue = (*(float (**)(void*))(*(char**)owner + 0x30))(owner);  // src: GUESS (medium) base result
        return baseValue - outValue;
    }
    void* owner = *(void**)((char*)this - 8);  // src: GUESS (medium) owning object at this-8
    return (*(float (**)(void*))(*(char**)owner + 0x30))(owner);
}

// sub_141233ae0  name: MovementStateTweener::DoGetMovementRotation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IMovementState; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on a1->[+8] interface: either accumulate transform via callees, or fallback vcall on a2.
void MovementStateTweener::DoGetMovementRotation(char* out /* src: GUESS (low) */) {
    SKD_FN(141233ae0);
    Struct_141233ae0_owner* owner /* src: GUESS (low) */ = (Struct_141233ae0_owner*)this;
    IMovementControllerRegisterInterface* iface = (IMovementControllerRegisterInterface*)owner->iface;  // src: GUESS (medium)
    Struct_141233460_ifc* transformObj;  // src: GUESS (medium)
    if (iface)
        transformObj = (Struct_141233460_ifc*)iface->GetInterface_3(IMovementQueryTweener_TypeString);
    else
        transformObj = 0;
    IMovementState* ctrl = (IMovementState*)((Struct_141233ae0_owner_b*)owner)[-1].movementState;  // src: GUESS (low)
    if (transformObj) {
        // splitlocal_fix: retail stack record rsp+0x20..0x2c {eulerAngles +0x0, angleX +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v11[0x0 + 0x10];  // src: GUESS (low)
        using slf_v11_t0 = long long;
        slf_v11_t0& eulerAngles = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: eulerAngles overruns its retail slot");
        using slf_v11_t1 = int;
        slf_v11_t1& angleX = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v11_t1) <= 0x4, "splitlocal_fix: angleX overruns its retail slot");
        eulerAngles = 0;
        angleX = 0;
        ctrl->DoGetMovementRotation((clib::NiPoint3*)&eulerAngles);
        char rotation[0x28];  // src: GUESS (low)
        MovementUtils_ComputeRotationFromEulerAngles(*(float*)&angleX, *(float*)&eulerAngles, ((Struct_141233ae0_v11*)(&eulerAngles))->angleY, (M3*)rotation);
        char* vt = (char*)transformObj->unk00;  // src: GUESS (medium)
        char xform[0x30];  // src: GUESS (low)
        *(long long*)((Struct_141233ae0_xform*)xform)->translation = 0;
        ((Struct_141233ae0_xform*)xform)->unk2C = 0;
        ((void (*)(void*, void*))(*(const IMovementQueryTweener_vtbl**)transformObj)->GetTransform)(transformObj, xform);
        char euler[0x30];  // src: GUESS (low)
        NiMatrix3_times((const float*)xform, (float*)euler, (const float*)rotation);
        NiMatrix3_ToEulerAnglesZXY((float*)euler, (float*)&((NiPoint3*)out)->z, (float*)out, (float*)&((NiPoint3*)out)->y);
    } else {
        ((void (*)(void*, void*))(*(const IMovementState_vtbl**)ctrl)->DoGetMovementRotation)(ctrl, out);
    }
}

// sub_141233dc0  name: MovementStateTweener::~MovementStateTweener  // src: GUESS (confidence: high) (dtor body, conditional delete on flag bit 0)
// sub_141233dc0: MovementStateTweener dtor (+ conditional delete, size 0x28)
MovementStateTweener* MovementStateTweener::DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */) {
    SKD_FN(141233dc0);
    (*(void**)this) = MovementStateTweener_vftable;
    (*(void**)&static_cast<IMovementState&>(*this)) = MovementStateTweener_vftable_IMovementState;
    IMovementControllerRegisterInterface* controller = this->registerInterface;  // src: GUESS (high) (held controller, released below)
    if (controller) {
        char* vt = *(char**)controller;  // src: GUESS (medium) (controller's vtable pointer)
        void* tag = ((void* (*)())MovementStateTweener_GetUntweenedStateName)();  // src: GUESS (low) (value passed to controller vfunc 0x20)
        ((void (*)(void*, void*))((const IMovementControllerRegisterInterface_vtbl*)vt)->UnregisterInterface)(this->registerInterface, tag);  // class: GUESS (confidence: medium) (read, not recorded)
        this->registerInterface = 0;
    }
    (*(void**)&static_cast<IMovementState&>(*this)) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0((void**)this + 3);
    MovementAgent_dtor_200c0((void**)this);
    if (freeFlags & 1)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_141233bd0  name: MovementStateTweener::DoGetCurrentMaxSpeeds  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of IMovementState; 1 of 1 other sourced functions in this slot have the name)
void MovementStateTweener::DoGetCurrentMaxSpeeds_141233bd0() {
    SKD_FN(141233bd0);
    char* a = (char*)this;
    void*** o = ((Struct_141233bd0_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetCurrentMaxSpeeds)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141233cd0  name: MovementStateTweener::DoGetIdleThresholds  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x10 of IMovementState; 1 of 1 other sourced functions in this slot have the name)
void MovementStateTweener::DoGetIdleThresholds_141233cd0() {
    SKD_FN(141233cd0);
    char* a = (char*)this;
    void*** o = ((Struct_141233cd0_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetIdleThresholds)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141233270  name: MovementStateTweener::GetUntweenedStateName  // src: GUESS (confidence: medium) (magic static returning the "Untweened Movement State" string)
// Thread-safe magic-static accessor for the "Untweened Movement State" string-like singleton at DAT_1433511a0.
// static
void* MovementStateTweener::GetUntweenedStateName() {
    SKD_FN(141233270);
    try {
        if (MovementStateTweener_GetUntweenedStateName_guard <= _Init_thread_epoch)
            return MovementStateTweener_GetUntweenedStateName_static_data;
        crt_Init_thread_header(&MovementStateTweener_GetUntweenedStateName_guard);
        if (MovementStateTweener_GetUntweenedStateName_guard != -1)
            return MovementStateTweener_GetUntweenedStateName_static_data;
        BSFixedString_ctor_b0f90(MovementStateTweener_GetUntweenedStateName_static_data, "Untweened Movement State");
        crt_atexit(BSFixedString_Release_On_b78c0);
        crt_Init_thread_footer(&MovementStateTweener_GetUntweenedStateName_guard);
        return MovementStateTweener_GetUntweenedStateName_static_data;
    } catch (...) {
        throw;
    }
}
