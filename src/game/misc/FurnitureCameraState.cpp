// FurnitureCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FurnitureCameraState.h
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/FurnitureCameraState.h"
#include <intrin.h>
#include "types/TESCamera.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/NiPoint3.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/TESFurniture.h"
#include <stdint.h>

namespace {
// Struct_1408f6630_cameraObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f6630_cameraObj {
    unsigned char _pad_0[0x160];
    unsigned char allowAutoVanity;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f6630_cameraObj) == 0x161, "Struct_1408f6630_cameraObj layout");
}

namespace {
// Struct_1408f6630_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f6630_cached {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0xA0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stateFlags;                 // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f6630_cached) == 0xCC, "Struct_1408f6630_cached layout");
}

namespace {
// Struct_1408f6810_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f6810_refPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f6810_refPtr) == 0x2C, "Struct_1408f6810_refPtr layout");
}

namespace {
// Struct_1408f66f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f66f0_dst {
    unsigned char _pad_0[0x48];
    unsigned char rotationUpper[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationLower[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int rotationLast;                          // 68  src: GUESS (medium)
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f66f0_dst) == 0x78, "Struct_1408f66f0_dst layout");
}
extern "C" void Actor_SetLooking(long long self, float pitch, unsigned long long param_3, unsigned long long param_4);  // 140692eb0
extern "C" void PlayerCamera_SetAllowAutoVanityMode(char* a, char* b);  // 1408f9140
extern "C" void PlayerCamera_GetCameraTarget(char* a);  // 1408fb240
extern "C" float DAT_14196c9a0;
typedef unsigned char (*FnFB)(char*, char**);
typedef void (*FnA)(void*, float);
namespace {
struct Oct {
    unsigned char b[16];
};
struct Rec {
    Oct v8[2];
    int v9;
};
}
extern "C" void PlayerCamera_UpdateTargetLooking(void* p);  // 1408fb2e0
extern "C" void NiQuaternion_ToRotation(float* a, float* b);  // 1402fbdf0
extern "C" void FurnitureCameraState_GetTranslation_f6a70(FurnitureCameraState* self, float* out, const float* m);  // 1408f6a70
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
namespace {
struct Hold {
    char* p;
    Hold() : p(0) {}
    ~Hold() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (medium)
            if (((unsigned)(old - 1) & 0x3ff) == 0) {
                char* obj = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void TESCameraState_dtor_f6610(void** self);  // 1408f6610
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_1408f6a70_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408f6a70_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1408f6a70_unk00) == 0x10, "Struct_1408f6a70_unk00 layout");
}
struct Actor;
struct NiPoint3;
namespace {
// Struct_1408f6a70_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f6a70_h {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f6a70_h) == 0x10, "Struct_1408f6a70_h layout");
}
namespace {
// Struct_1408f6a70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f6a70_node {
    unsigned char _pad_0[0xA0];
    unsigned int worldX;                 // A0  src: GUESS (low)
    unsigned int worldY;                 // A4  src: GUESS (low)
    unsigned int worldZ;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408f6a70_node) == 0xB0, "Struct_1408f6a70_node layout");
}
extern "C" float Actor_GetEyeLevel(Actor* self);
extern "C" bool PlayerCamera_ApplyCameraCaster(void* camera /* src: GUESS (medium) */, NiPoint3* out, bool apply);
extern "C" __m128 sincosf_a8050(float x);
// 1415a8050: sincosf: {sin, cos}
namespace {
typedef void (*ReleaseFn)(char*);
}
extern "C" float DAT_1420ba258;
extern "C" float DAT_1420ba270;
extern "C" float DAT_1420ba288;
extern "C" float DAT_1420ba2a0;
extern "C" float DAT_1420ba2b8;
extern "C" float DAT_1420ba2d0;
extern "C" float DAT_1420ba2e8;
extern "C" float DAT_1420ba300;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_1408f6630  name: FurnitureCameraState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// Retrieves a cached object via sub_1408fb240, caches its vfunc 0x520 result in this+0x20, then releases the ref.
long long FurnitureCameraState::Begin_1408f6630() {
    SKD_FN(1408f6630);
    Struct_1408f6630_cached* cached = 0;  // src: GUESS (medium) out-param of sub_1408fb240 (ref-counted object)
    if (((FnFB)PlayerCamera_GetCameraTarget)((char*)this->camera, (char**)&cached) && (cached->stateFlags & 0x3c000) == 0) {
        this->origSittingHeading = ((Actor*)cached)->GetHeading(0);
    }
    Struct_1408f6630_cameraObj* cameraObj = (Struct_1408f6630_cameraObj*)this->camera;  // src: GUESS (medium) camera pointer from this+0x10
    this->prevAllowAutoVanity = cameraObj->allowAutoVanity;
    PlayerCamera_SetAllowAutoVanityMode((char*)cameraObj, 0);
    if (cached) {
        ((FnA)Actor_SetLooking)(cached, kFloat_0p2617994);
    }
    if (!cached) return 0;
    BSHandleRefObject* refSlot = (BSHandleRefObject*)&cached->handleRefObject;  // src: GUESS (low) embedded ref-count holder
    unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&cached->refCount, -1) - 1;  // src: GUESS (medium) decremented ref count
    if ((newRefCount & 0x3ff) == 0) {
        return ((long long (*)(char*))(*(const BSHandleRefObject_vtbl**)refSlot)->DeleteThis)((char*)refSlot);
    }
    return newRefCount;
}

// sub_1408f66f0  name: FurnitureCameraState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// Fetches a record via vcall/helpers, stores it into the object returned by sub_140558e10, then releases the temp.
void FurnitureCameraState::Update() {
    SKD_FN(1408f66f0);
    unsigned long long targetPoint[2] = {0};  // src: GUESS (medium) out-buffer sub_1408f6a70 writes a float at +8
    unsigned long long& targetRef = targetPoint[0];  // src: GUESS (medium) alias of targetPoint, read as the first 8 bytes
    unsigned flag = 0;  // src: GUESS (low) set to 0 and never read
    Oct localPoint;  // src: GUESS (medium) output of the this vcall at slot 4
    Rec record;  // src: GUESS (medium) pose record filled by sub_1402fbdf0
    u64 zeroArg = 0;  // src: GUESS (low) zeroed, then passed by address
    volatile long* spcameraRoot /* name src: FO4_PDB */ = 0;  // name was: obj (GUESS medium) refcounted object returned by sub_140558e10

    flag = 0;
    PlayerCamera_UpdateTargetLooking(this->camera);
    this->GetRotation(&localPoint);
    NiQuaternion_ToRotation((float*)&localPoint, (float*)record.v8);
    FurnitureCameraState_GetTranslation_f6a70(this, (float*)targetPoint, (const float*)record.v8);
    spcameraRoot = 0;
    if (this->camera->GetCameraRoot((NiNode**)&spcameraRoot)) {
        Struct_1408f66f0_dst* dst = (Struct_1408f66f0_dst*)spcameraRoot;  // src: GUESS (medium) raw view of the object for field stores
        float* targetFloats = (float*)&targetRef;  // src: GUESS (medium) float view of targetPoint
        (*(Oct*)&dst->rotationUpper) = record.v8[0];
        (*(Oct*)&dst->rotationLower) = record.v8[1];
        dst->rotationLast = record.v9;
        dst->translateX = targetFloats[0];
        dst->translateY = targetFloats[1];
        dst->translateZ = targetFloats[2];
        zeroArg = 0;
        NiAVObject_Update((void**)spcameraRoot, &zeroArg);
    }
    NiRefObject* ref = (NiRefObject*)spcameraRoot;  // src: GUESS (medium) copy used for the refcount release
    // drop the reference taken by sub_140558e10; the last release goes through vtable slot 1
    if (ref) {
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ref->DeleteThis();
    }
}

// sub_1408f6810  name: FurnitureCameraState::End  // src: COMMONLIB (vtable slot 0x2: void End() override)
long long FurnitureCameraState::End_1408f6810() {
    SKD_FN(1408f6810);
    PlayerCamera_SetAllowAutoVanityMode((char*)this->camera, (char*)(unsigned long long)(unsigned char)this->prevAllowAutoVanity);
    Struct_1408f6810_refPtr* refPtr = 0;  // src: GUESS (medium) ref-counted object fetched by sub_1408fb240
    if (((char (*)(char* a, long long* out))PlayerCamera_GetCameraTarget)((char*)this->camera, (long long*)&refPtr)) {
        unsigned long long arg3;  // src: GUESS (low) uninitialised argument passed through
        unsigned long long arg4;  // src: GUESS (low) uninitialised argument passed through
        Actor_SetLooking((long long)refPtr, 0.0f, arg3, arg4);
    }
    long long result = (long long)refPtr;
    if (refPtr) {
        BSHandleRefObject* refObj = (BSHandleRefObject*)&refPtr->handleRefObject;  // src: GUESS (medium) embedded subobject of the ref-counted object
        unsigned int newRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refPtr->refCount, -1) - 1;  // src: GUESS (medium) refcount after release
        result = newRefCount;
        if ((newRefCount & 0x3ff) == 0)
            return ((long long (*)(char*))(*(const BSHandleRefObject_vtbl**)refObj)->DeleteThis)((char*)refObj);
    }
    return result;
}

// sub_1408f6890  name: FurnitureCameraState::GetRotation  // src: COMMONLIB (vtable slot 0x4: void GetRotation(NiQuaternion& a_rotation) override)
// sub_1408f6890: conditionally fetches a ref-counted object via sub_1408fb240, calls its vfunc +0x520, then calls sub_140ef9110 and releases the ref.
void FurnitureCameraState::GetRotation(void* a_rotation /* src: GUESS (high) */) {
    SKD_FN(1408f6890);
    if (!this->useCurrentHeading) {
        NiQuaternion_FromEulerAnglesXYZ((float*)a_rotation, this->pitch, 0.0f,
                                        this->yaw + this->origSittingHeading);
        return;
    }
    Hold holdRef;  // src: GUESS (medium)
    if (((unsigned char (*)(char*, char**))PlayerCamera_GetCameraTarget)((char*)this->camera, &holdRef.p)) {
        float camAngle = ((Actor*)holdRef.p)->GetHeading(0u);  // src: GUESS (low)
        float zAngle = camAngle + this->yaw;  // src: GUESS (low)
        NiQuaternion_FromEulerAnglesXYZ((float*)a_rotation, this->pitch, 0.0f, zAngle);
    } else {
        float zAngle = 0.0f + this->yaw;  // src: GUESS (low)
        NiQuaternion_FromEulerAnglesXYZ((float*)a_rotation, this->pitch, 0.0f, zAngle);
    }
}

// sub_1408f6960  name: FurnitureCameraState::GetTranslation  // src: COMMONLIB (vtable slot 0x5: void GetTranslation(NiPoint3& a_translation) override)
// sub_1408f6960: vtable[4] query into stack buffer, convert via sub_1402fbdf0, forward to sub_1408f6a70.
void FurnitureCameraState::GetTranslation(void* context__p /* src: GUESS (low) */) {
    SKD_FN(1408f6960);
    float* context = (float*)context__p;  // src: GUESS (confidence: low) (read off the code: context -> float*)
    float rotation[4] /* name src: FO4_PDB */;  // name was: translation (GUESS high)
    float converted[14];  // src: GUESS (medium)
    // vtable slot 4 fills the translation buffer
    this->GetRotation(rotation);
    NiQuaternion_ToRotation(rotation, converted);
    return (void)(FurnitureCameraState_GetTranslation_f6a70(this, context, converted));
}

// sub_1408fc5f0  name: FurnitureCameraState::~FurnitureCameraState  // src: COMMONLIB (vtable slot 0x0: ~FurnitureCameraState() override)
FurnitureCameraState* FurnitureCameraState::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1408fc5f0);
    TESCameraState_dtor_f6610((void**)this);  // src: GUESS (low)
    if ((freeFlags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)((void**)this, 0x40);
    return this;  // src: GUESS (low)
}

// sub_1408f6a70  name: FurnitureCameraState::GetTranslation  // src: FO4_PDB (?GetTranslation@FurnitureCameraState@@IEBAXAEAVNiPoint3@@AEBVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Retail 0x1408f6a70 (373 B). Caller: sub_1408f66f0.
void FurnitureCameraState::GetTranslation_1408f6a70(float* out /* src: GUESS (medium) */, const float* m /* src: GUESS (medium) */) {
    SKD_FN(1408f6a70);
    Actor* actor = nullptr;  // src: GUESS (medium) (followed actor, filled by sub_1408fb240)
    if (((bool (*)(void* self, void* out))PlayerCamera_GetCameraTarget)(this->camera, &actor)) {
        Struct_1408f6a70_node* node = (Struct_1408f6a70_node*)(char*)actor->Get3D1(false);  // src: GUESS (low) (actor world node)
        ((unsigned*)out)[0] = node->worldX;
        *(unsigned*)&((NiPoint3*)out)->y = node->worldY;
        *(unsigned*)&((NiPoint3*)out)->z = node->worldZ;
        out[2] = Actor_GetEyeLevel(actor) + out[2];
        float ang = actor->GetHeading(false);  // src: GUESS (low) (actor heading)
        __m128 sc = sincosf_a8050(ang);  // src: GUESS (low) (sin/cos pair)
        float s = _mm_cvtss_f32(sc);  // src: GUESS (low) (sin of heading)
        float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (low) (cos of heading)
        float up = this->focusTranslateX.z;  // src: GUESS (low) (vertical offset)
        float dy = c * this->focusTranslateX.y - s * this->focusTranslateX.x;  // src: GUESS (low) (rotated offset y)
        float dx = c * this->focusTranslateX.x + s * this->focusTranslateX.y;  // src: GUESS (low) (rotated offset x)
        float x = dx + out[0];  // src: GUESS (low) (target x)
        out[0] = x;
        float y = dy + out[1];  // src: GUESS (low) (target y)
        out[1] = y;
        float z = up + out[2];  // src: GUESS (low) (target z)
        out[2] = z;
        float k = -this->zoom;  // src: GUESS (low) (distance back along forward)
        out[0] = k * m[1] + x;
        out[1] = y + k * m[4];
        out[2] = z + k * m[7];
        PlayerCamera_ApplyCameraCaster(this->camera, (NiPoint3*)out, true);
    }
    if (actor) {
        Struct_1408f6a70_h* h = (Struct_1408f6a70_h*)&static_cast<BSHandleRefObject&>(*actor);  // src: GUESS (low) (refcount holder inside actor)
        long old = _InterlockedExchangeAdd((volatile long*)&h->refCount, -1);  // src: GUESS (medium) (previous refcount)
        if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)h)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_1408f69b0  name: FurnitureCameraState::SetFurniture  // src: FO4_PDB (?SetFurniture@FurnitureCameraState@@QEAAXPEBVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 6.8 above the next one)
// sub_1408f69b0: initializes float fields (+0x24..+0x38) and flag (+0x3D) from global settings
void FurnitureCameraState::SetFurniture(const TESFurniture* furniture /* src: GUESS (high) */) {
    SKD_FN(1408f69b0);
    if (furniture && (const char)furniture->workBenchData.benchType) {
        this->zoom = fWorkbenchCameraZoom_Camera;
        this->pitch = fWorkbenchCameraPitch_Camera;
        this->yaw = fWorkbenchCameraYaw_Camera;
        float x = fWorkbenchCameraTranslateX_Camera;
        float y = fWorkbenchCameraTranslateY_Camera;
        float z = fWorkbenchCameraTranslateZ_Camera;
        this->focusTranslateX.x = x;
        this->focusTranslateX.y = y;
        this->focusTranslateX.z = z;
        this->useCurrentHeading = true;
    } else {
        this->zoom = fFurnitureCameraZoom_Camera;
        this->pitch = fFurnitureCameraAngle_Camera;
        this->yaw = 0.0f;
        this->focusTranslateX.x = NiPoint3_ZERO;
        this->focusTranslateX.y = g_HighProcessData_ctor_float;
        this->focusTranslateX.z = g_HighProcessData_ctor_float_2;
        this->useCurrentHeading = false;
    }
}
