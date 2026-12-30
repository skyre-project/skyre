// MovementStateFollowPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementStateFollowPath.h
#include "types/MovementControllerAI.h"
#include "types/IMovementQueryTweener.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/ActorState.h"
#include "types/Struct_1407a5be0.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementState.h"
#include "types/MovementStateBase.h"
#include "types/MovementAgent.h"
#include "types/MovementStateFollowPath.h"
#include "types/MovementControllerNPC.h"
#include <stdint.h>
#include <xmmintrin.h>
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/Struct_1411b6bf0.h"
#include "types/Struct_141233d50.h"
#include "global_names.h"  // global names

namespace {
// Struct_141234250_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141234250_this {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412342b0_ifaceThis_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412342b0_ifaceThis_b {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234370_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141234370_self_b {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234530_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141234530_self_b {
    char* owner;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234700_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141234700_self_b {
    char* actorState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412347a0_state: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1412347a0_state {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234230_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141234230_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234890_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141234890_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412348b0_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412348b0_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234930_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141234930_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141234970_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141234970_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412349b0_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412349b0_a {
    void*** movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412342b0_ifaceThis: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412342b0_ifaceThis {
    unsigned char _pad_0[0x8];
    void* iface;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412342b0_ifaceThis) == 0x10, "Struct_1412342b0_ifaceThis layout");
}

namespace {
// Struct_141234370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141234370_self {
    unsigned char _pad_0[0x8];
    void* registerInterface;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141234370_self) == 0x10, "Struct_141234370_self layout");
}

namespace {
// Struct_141234530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141234530_self {
    unsigned char _pad_0[0x8];
    void* registerInterface;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141234530_self) == 0x10, "Struct_141234530_self layout");
}

namespace {
// Struct_141234700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141234700_self {
    unsigned char _pad_0[0x8];
    char* registerInterface;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141234700_self) == 0x10, "Struct_141234700_self layout");
}

// Opaque_1412342b0_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412342b0_out__p;

// Opaque_1412347a0_outAngles__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412347a0_outAngles__p;
extern "C" char DAT_141ac9da0[];
extern "C" char DAT_141ac9e10[];
extern "C" void* MovementStateFollowPath_GetStateName();  // 1412340c0
extern "C" void BSPathingLocation_SetLocation(Struct_1411b6bf0* out, char* src);
namespace {
struct Tmp24 {
    void* target;  // src: GUESS (low) -- first field of the zeroed output buffer
    int flags;  // src: GUESS (low) -- second field of the zeroed output buffer
};
}
extern "C" char DAT_143350950[];
namespace {
struct Vec3 {
    float x, y, z;
    Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
};
}
namespace {
struct M3 {
    float m[3][3];
};

struct Vec3_141234370 {
    float x;
    float y;
    float z;
};

struct Transform34 {
    M3 rot;
    Vec3_141234370 pos;
};
}
extern "C" char DAT_143351160[];
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, M3* param_4);  // 14120e350
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
struct M3_141234530 {
    float m[9];
};
struct V3f {
    float x, y, z;
};
extern "C" void IMovementState_GetRotation(void* self, void* a2);  // 1411d66a0
namespace {
struct Vec3_1412347a0 {
    float x, y, z;
    Vec3_1412347a0() : x(0.0f), y(0.0f), z(0.0f) {}
};
struct Mat3 {
    float m[3][3];
};
struct Transform {
    Mat3 rot;
    Vec3_1412347a0 pos;
};
}
extern "C" char DAT_14191b448[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1433511b8[];
extern "C" int DAT_1433511c0;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_1417b78e0(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_141233fe0  name: MovementStateFollowPath::MovementStateFollowPath  // src: FO4_PDB (??0MovementStateFollowPath@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 5.7 above the next one)
// sub_141233fe0: MovementStateFollowPath constructor (base ctor, zero +0x20, set two vtable pointers).
MovementStateFollowPath* MovementStateFollowPath::Construct() {
    SKD_FN(141233fe0);
    ((MovementAgent*)this)->Construct();
    this->registerInterface = 0;
    (*(void**)this) = MovementStateFollowPath_vftable;
    (*(void**)&static_cast<IMovementState&>(*this)) = MovementStateFollowPath_vftable_IMovementState;
    return this;
}

// sub_141234190  name: MovementStateFollowPath::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
long long MovementStateFollowPath::RegisterWithController(MovementControllerNPC* target /* src: GUESS (medium) */) {
    SKD_FN(141234190);
    this->registerInterface = (IMovementControllerRegisterInterface*)target;
    MovementStateFollowPath* iface = (MovementStateFollowPath*)&(*(void**)&static_cast<IMovementState&>(*this));  // src: GUESS (medium) - IMovementState sub-object at 0x18
    MovementStateBase* vt = (MovementStateBase*)(*(const MovementControllerNPC_vtbl**)(target));  // src: GUESS (medium) - vtable pointer at offset 0 of target
    void* stateName = MovementStateFollowPath_GetStateName();  // src: GUESS (medium) - result of GetStateName
    return ((long long (*)(void*, void*, void*))((const IMovementControllerRegisterInterface_vtbl*)vt)->RegisterInterface)(target, stateName, iface);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1412341e0  name: MovementStateFollowPath::UnregisterWithController  // src: FO4_PDB (MovementStateFollowPath::UnregisterWithController, grow rv6 G2)
// sub_1412341e0: if this->+0x20 is non-null, call vtbl[+0x20] on it with sub_1412340c0() result, then clear the field.
void MovementStateFollowPath::Exit() {
    SKD_FN(1412341e0);
    IMovementControllerRegisterInterface* obj = this->registerInterface;  // src: GUESS (medium) object held at +0x20
    if (obj) {
        char* objVtbl = *(char**)obj;  // src: GUESS (medium) vtable of held object
        void* arg = MovementStateFollowPath_GetStateName();  // src: GUESS (medium) argument for the virtual call
        ((void (*)(void*, void*))((const MovementControllerAI_vtbl*)objVtbl)->UnregisterInterface)(this->registerInterface, arg);
        this->registerInterface = 0;
    }
}

// sub_141234250  name: MovementStateFollowPath::DoGetPathingLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementState; 2 of 2 other functions with a known name in this slot have it)
// sub_141234250: calls obj=*(this-8)->vt[2], then this->vt[3](this,&tmp) with zeroed tmp; returns sub_1411b6bf0(out,&tmp).
long long MovementStateFollowPath::DoGetPathingLocation(char* out /* src: GUESS (medium) */) {
    SKD_FN(141234250);
    // Secondary base sits 8 bytes before the primary this pointer.
    IMovementState* secondaryBase = *(IMovementState**)&((Struct_141234250_this*)this)[-1].movementState;  // src: GUESS (medium) -- object at this-8
    secondaryBase->DoGetPathingLocation();
    Tmp24 tmp;  // src: GUESS (medium) -- zeroed output buffer passed to vt[3]
    tmp.target = 0;
    tmp.flags = 0;
    ((void (*)(void*, void*))(*(const MovementStateFollowPath_vtbl**)this)->GetPipelineStageInterface)(this, &tmp);
    return ((long long (*)(char*, char*))BSPathingLocation_SetLocation)(out, (char*)&tmp);
}

// sub_1412342b0  name: MovementStateFollowPath::DoGetLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementState; 2 of 2 other functions with a known name in this slot have it)
// sub_1412342b0: gets position vector via vfunc +0x18 and transforms via interface DAT_143350950 vfunc +0x70.
// body: MUDCRAB (skyrim/ai/movement/MovementStateFollowPath_1234020.cpp)
void MovementStateFollowPath::DoGetLocation(Opaque_1412342b0_out__p* out__p) {
    SKD_FN(1412342b0);
    Struct_1412342b0_ifaceThis* ifaceThis /* src: GUESS (low) */ = (Struct_1412342b0_ifaceThis*)this;
    Vec3* out /* src: GUESS (medium) */ = (Vec3*)out__p;
    Vec3 pos;  // src: GUESS (medium)
    void* posSource = ((Struct_1412342b0_ifaceThis_b*)ifaceThis)[-1].movementState;  // src: GUESS (medium)
    ((IMovementState*)posSource)->DoGetLocation((clib::NiPoint3*)&pos);

    IMovementControllerRegisterInterface* owner = (IMovementControllerRegisterInterface*)ifaceThis->iface;  // src: GUESS (low)
    Vec3 outVec;  // src: GUESS (medium)
    if (owner) {
        // Query the interface by id; a null result means fall through to the raw position.
        void* iface = owner->GetInterface_3(IMovementQueryPathFollowing_TypeString);  // src: GUESS (medium)
        if (iface) {
            float fraction = 0.0f;  // src: GUESS (low)
            if (((IMovementQueryPathFollowing*)iface)->FindClosestPointOnPath(&pos, &fraction, out, &outVec)) {
                return;
            }
        }
    }
    out->x = pos.x;
    out->y = pos.y;
    out->z = pos.z;
}

// sub_141234370  name: MovementStateFollowPath::DoGetEulerAngles  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementState; 2 of 2 other sourced functions in this slot have the name)
// sub_141234370: transforms local Euler angles through an optional parent 3x3 basis
void MovementStateFollowPath::DoGetEulerAngles(float* outAngles /* src: GUESS (high) */) {
    SKD_FN(141234370);
    Struct_141234370_self* self /* src: GUESS (medium) */ = (Struct_141234370_self*)this;
    // Local Euler angles are read from the object at self-8 via its vtable slot 4.
    Vec3_141234370 localAngles = {0.0f, 0.0f, 0.0f};
    void* src = ((Struct_141234370_self_b*)self)[-1].movementState;  // src: GUESS (medium)
    ((IMovementState*)src)->DoGetEulerAngles((clib::NiPoint3*)&localAngles);

    // Optional parent node at self+8; only transform when it resolves.
    IMovementControllerRegisterInterface* node = (IMovementControllerRegisterInterface*)self->registerInterface;  // src: GUESS (medium)
    if (node) {
        void* parent = node->GetInterface_3(IMovementQueryTweener_TypeString);  // src: GUESS (medium)
        if (parent) {
            M3 localMat;  // src: GUESS (medium)
            MovementUtils_ComputeRotationFromEulerAngles(localAngles.z, localAngles.x, localAngles.y, &localMat);

            Transform34 xform;  // src: GUESS (medium)
            xform.pos.x = 0.0f;
            xform.pos.y = 0.0f;
            xform.pos.z = 0.0f;
            ((void (*)(void*, Transform34*))(*(const IMovementQueryTweener_vtbl**)parent)->GetTransform)(parent, &xform);

            // Transpose of the parent rotation (inverse of an orthonormal basis).
            M3 invRot;  // src: GUESS (high)
            invRot.m[0][0] = xform.rot.m[0][0];
            invRot.m[0][1] = xform.rot.m[1][0];
            invRot.m[0][2] = xform.rot.m[2][0];
            invRot.m[1][0] = xform.rot.m[0][1];
            invRot.m[1][1] = xform.rot.m[1][1];
            invRot.m[1][2] = xform.rot.m[2][1];
            invRot.m[2][0] = xform.rot.m[0][2];
            invRot.m[2][1] = xform.rot.m[1][2];
            invRot.m[2][2] = xform.rot.m[2][2];

            M3 combined;  // src: GUESS (medium)
            NiMatrix3_times(&invRot.m[0][0], &combined.m[0][0], &localMat.m[0][0]);
            NiMatrix3_ToEulerAnglesZXY(&combined.m[0][0], outAngles + 2, outAngles, outAngles + 1);  // RotationMatrixToEuler
            return;
        }
    }

    // No parent basis: output the local angles unchanged (Z is stored at index 2).
    outAngles[0] = localAngles.x;
    outAngles[2] = localAngles.z;
    outAngles[1] = localAngles.y;
}

// sub_141234530  name: MovementStateFollowPath::DoGetMovementSpeed  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of IMovementState; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// Calls a vtable method on a sub-object, builds a 3x3 matrix via sub_14120e350, and returns the length of a transformed offset vector (or forwards a virtual call's float result).
float MovementStateFollowPath::GetDistanceToPathTarget() {
    SKD_FN(141234530);
    Struct_141234530_self* self /* src: GUESS (medium) */ = (Struct_141234530_self*)this;
    // Sub-object at self+8 is queried first; its result gates the whole path.
    IMovementControllerRegisterInterface* child = (IMovementControllerRegisterInterface*)self->registerInterface;  // src: GUESS (medium)
    char* query;  // src: GUESS (low)
    if (child)
        query = (char*)child->GetInterface_3(IMovementQueryTweener_TypeString);
    else
        query = 0;
    // Owner sits at self-8; its virtual calls supply the offset and the scale.
    IMovementState* owner = (IMovementState*)((Struct_141234530_self_b*)self)[-1].owner;  // src: GUESS (medium)
    if (query) {
        V3f offset;  // src: GUESS (medium)
        *(unsigned long long*)&offset = 0;
        ((unsigned*)&offset)[2] = 0;
        owner->DoGetMovementRotation((clib::NiPoint3*)&offset);
        M3_141234530 mtx;  // src: GUESS (medium)
        MovementUtils_ComputeRotationFromEulerAngles(offset.z, offset.x, offset.y, (M3*)&mtx);
        V3f target;  // src: GUESS (medium)
        target.x = NiPoint3_ZERO;
        target.y = g_HighProcessData_ctor_float;
        target.z = g_HighProcessData_ctor_float_2;
        int outCount = 0;  // src: GUESS (low)
        ((IMovementQueryTweener*)query)->GetSpeeds(&target, (float*)&outCount);
        IMovementState* p = *(IMovementState**)&((Struct_141234530_self_b*)self)[-1].owner;  // src: GUESS (low)
        float scale = p->DoGetMovementSpeed();  // src: GUESS (medium)
        float unitY = NiPoint3_UNIT_Y;
        float c2 = g_BSCubeMapCamera_SetFace_float_4;
        float c3 = g_BSCubeMapCamera_SetFace_float_5;
        float* f = mtx.m;  // src: GUESS (medium)
        float A = (f[0] * unitY + f[1] * c2 + f[2] * c3) * scale - target.x;  // src: GUESS (low)
        float B = (f[3] * unitY + f[4] * c2 + f[5] * c3) * scale - target.y;  // src: GUESS (low)
        float C = (f[6] * unitY + f[7] * c2 + f[8] * c3) * scale - target.z;  // src: GUESS (low)
        float d = (B * B + A * A) + C * C;  // src: GUESS (medium)
        // Length of the transformed offset vector.
        return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d)));
    } else {
        // No query result: forward the virtual call's float.
        return owner->DoGetMovementSpeed();
    }
}

// sub_141234700  name: MovementStateFollowPath::DoGetRotationSpeed  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x6 of IMovementState; 1 of 1 other functions with a known name in this slot have it)
namespace {
// asks the child query object for its tweener interface; null when it has none
void* Query_141234700(char* child) {
    return ((void* (*)(void*, void*))(*(IMovementControllerRegisterInterface_vtbl**)child)->GetInterface_3)(child, IMovementQueryTweener_TypeString);
}
}

// sub_141234700: virtual-dispatch helper returning float (obj->vt[0x30]() minus a zero-seeded out-value when the +8 child resolves).
// body: MUDCRAB (skyrim/ai/movement/MovementStateFollowPath_1234020.cpp)
float MovementStateFollowPath::GetTargetHeightOffset() {
    SKD_FN(141234700);
    Struct_141234700_self* self /* src: GUESS (low) */ = (Struct_141234700_self*)this;
    // self+8 holds a child query object; self-8 holds the target whose height is read
    char* child = self->registerInterface;  // src: GUESS (medium)
    char* iface = child ? (char*)Query_141234700(child) : nullptr;
    if (iface) {
        float pos[3];  // src: GUESS (low)
        float outOffset;  // src: GUESS (low)
        pos[0] = NiPoint3_ZERO;
        pos[1] = g_HighProcessData_ctor_float;
        pos[2] = g_HighProcessData_ctor_float_2;
        outOffset = 0.0f;
        // the child's interface fills outOffset; it is subtracted from the target height below
        ((void (*)(void*, float*, float*))(*(IMovementControllerRegisterInterface_vtbl**)iface)->GetInterface)(iface, pos, &outOffset);
        ActorState* target = (ActorState*)((Struct_141234700_self_b*)self)[-1].actorState;  // src: GUESS (medium) [retyped target -> ActorState: GUESS (confidence: medium), read off the code]
        return target->DoGetRotationSpeed() - outOffset;
    }
    ActorState* target = (ActorState*)((Struct_141234700_self_b*)self)[-1].actorState;  // src: GUESS (medium)
    return target->DoGetRotationSpeed();
}

// sub_1412347a0  name: MovementStateFollowPath::DoGetMovementRotation  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of IMovementState; 1 of 1 other functions with a known name in this slot have it)
// sub_1412347a0: gets angles via vfunc +0x38 or computes them from interface DAT_143351160 transform and sub_1411d66a0.
void MovementStateFollowPath::DoGetMovementRotation(Opaque_1412347a0_outAngles__p* outAngles__p) {
    SKD_FN(1412347a0);
    Struct_1412342b0_ifaceThis* state /* src: GUESS (low) */ = (Struct_1412342b0_ifaceThis*)this;
    Vec3_1412347a0* outAngles /* src: GUESS (medium) */ = (Vec3_1412347a0*)outAngles__p;
    Vec3_1412347a0 fallbackAngles;  // src: GUESS (low)
    // state-8 holds the owner whose vfunc +0x38 yields the fallback angles
    ActorState* owner = (ActorState*)((Struct_1412347a0_state*)state)[-1].movementState;  // src: GUESS (medium) [retyped owner -> ActorState: GUESS (confidence: medium), read off the code]
    owner->DoGetMovementRotation((clib::NiPoint3*)&fallbackAngles);

    IMovementControllerRegisterInterface* iface = (IMovementControllerRegisterInterface*)state->iface;  // src: GUESS (medium)
    if (iface) {
        void* transformIf = iface->GetInterface_3(IMovementQueryTweener_TypeString);  // src: GUESS (medium)
        if (transformIf) {
            Mat3 ownerRot;  // src: GUESS (medium)
            IMovementState_GetRotation(((Struct_1412347a0_state*)state)[-1].movementState, &ownerRot);

            Transform localXf;  // src: GUESS (medium)
            ((void (*)(void*, Transform*))(*(const IMovementQueryTweener_vtbl**)transformIf)->GetTransform)(transformIf, &localXf);

            Mat3 combinedRot;  // src: GUESS (medium)
            NiMatrix3_times(&localXf.rot.m[0][0], &combinedRot.m[0][0], &ownerRot.m[0][0]);
            NiMatrix3_ToEulerAnglesZXY(&combinedRot.m[0][0], &outAngles->z, &outAngles->x, &outAngles->y);
            return;
        }
    }
    *outAngles = fallbackAngles;
}

// sub_141234a80  name: MovementStateFollowPath::~MovementStateFollowPath  // src: GUESS (confidence: high) (resets vtables, releases held object at 0x20, calls base dtor, conditionally frees 0x28 bytes)
// MovementStateFollowPath scalar deleting dtor: reset vtables, release held state, base dtor, optional free (0x28).
MovementStateFollowPath* MovementStateFollowPath::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141234a80);
    (*(void**)this) = MovementStateFollowPath_vftable;
    (*(void**)&static_cast<IMovementState&>(*this)) = MovementStateFollowPath_vftable_IMovementState;
    void** held = (void**)this->registerInterface;  // src: GUESS (medium) object held at 0x20
    if (held) {
        MovementStateBase* heldVtbl = (MovementStateBase*)*held;  // src: GUESS (medium) vtable of held object
        void* key = MovementStateFollowPath_GetStateName();  // src: GUESS (low) argument for held release
        ((void (*)(void*, void*))((const IMovementControllerRegisterInterface_vtbl*)heldVtbl)->UnregisterInterface)(this->registerInterface, key);  // class: GUESS (confidence: medium) (read, not recorded)
        this->registerInterface = 0;
    }
    (*(void**)&static_cast<IMovementState&>(*this)) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0((void**)this + 3);
    MovementAgent_dtor_200c0((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141234a10  name: MovementStateFollowPath::MakeActorXform  // src: LE_MAP (?MakeActorXform@MovementStateFollowPath@@ABEXAAVNiTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 8.1)
long long MovementStateFollowPath::MakeActorXform(Struct_141233d50* target /* src: GUESS (low) */) {
    SKD_FN(141234a10);
    long long result;  // src: GUESS (high)
    void* owner = (void*)this->movementState;  // src: GUESS (medium) // 0x10 lies in the unnamed padding of the header
    (*(void (**)(void*, void*))(*(char**)owner + 0x18))(owner, &target->unk24);
    result = ((long long (*)(void*, void*))IMovementState_GetRotation)((void*)this->movementState, target);
    target->unk30 = 0x3F800000u;  // 1.0f
    return result;
}

// sub_141234230  name: MovementStateFollowPath::DoGetNumericID  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of IMovementState; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void MovementStateFollowPath::DoGetNumericID_141234230() {
    SKD_FN(141234230);
    char* a = (char*)this;
    void*** o = ((Struct_141234230_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetNumericID)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141234890  name: MovementStateFollowPath::DoGetCurrentMaxSpeeds  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of IMovementState; 1 of 1 other sourced functions in this slot have the name)
void MovementStateFollowPath::DoGetCurrentMaxSpeeds_141234890() {
    SKD_FN(141234890);
    char* a = (char*)this;
    void*** o = ((Struct_141234890_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetCurrentMaxSpeeds)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1412348b0  name: MovementStateFollowPath::DoGetMovementRadius  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x9 of IMovementState; 1 of 1 other sourced functions in this slot have the name)
void MovementStateFollowPath::DoGetMovementRadius_1412348b0() {
    SKD_FN(1412348b0);
    char* a = (char*)this;
    void*** o = ((Struct_1412348b0_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetMovementRadius)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141234930  name: MovementStateFollowPath::DoGetLookingHeight  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd of IMovementState; 1 of 1 other sourced functions in this slot have the name)
void MovementStateFollowPath::DoGetLookingHeight_141234930() {
    SKD_FN(141234930);
    char* a = (char*)this;
    void*** o = ((Struct_141234930_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetLookingHeight)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141234970  name: MovementStateFollowPath::DoGetDefaultMovementParameters  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xf of IMovementState; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void MovementStateFollowPath::DoGetDefaultMovementParameters_141234970() {
    SKD_FN(141234970);
    char* a = (char*)this;
    void*** o = ((Struct_141234970_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetDefaultMovementParameters)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1412349b0  name: MovementStateFollowPath::DoGetCharacterState  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x11 of IMovementState; 1 of 1 other sourced functions in this slot have the name)
void MovementStateFollowPath::DoGetCharacterState_1412349b0() {
    SKD_FN(1412349b0);
    char* a = (char*)this;
    void*** o = ((Struct_1412349b0_a*)a)[-1].movementState;
    ((void (*)(void*))((const IMovementState_vtbl*)(*o))->DoGetCharacterState)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1412340c0  name: MovementStateFollowPath::GetStateName  // src: GUESS (confidence: medium) (function-local static init of the "Path Following Movement State" string)
// sub_1412340c0: function-local static "Path Following Movement State" accessor (thread-safe static init, guard 1433511c0).
// static
void* MovementStateFollowPath::GetStateName() {
    SKD_FN(1412340c0);
    try {
        if (MovementStateFollowPath_GetStateName_guard <= _Init_thread_epoch)
            return MovementStateFollowPath_GetStateName_static_data;
        crt_Init_thread_header(&MovementStateFollowPath_GetStateName_guard);
        if (MovementStateFollowPath_GetStateName_guard != -1)
            return MovementStateFollowPath_GetStateName_static_data;
        BSFixedString_ctor_b0f90(MovementStateFollowPath_GetStateName_static_data, "Path Following Movement State");
        crt_atexit(dtor_1417b78e0);
        crt_Init_thread_footer(&MovementStateFollowPath_GetStateName_guard);
        return MovementStateFollowPath_GetStateName_static_data;
    } catch (...) {
        throw;
    }
}
