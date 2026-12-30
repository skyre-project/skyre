// LocalMapCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapCamera.h
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/LocalMapCamera__DefaultState.h"
#include "types/NiCamera.h"
#include "types/LocalMapCamera.h"
#include <intrin.h>
#include "types/TESCamera.h"
#include "types/TESCameraState.h"

namespace {
// Struct_assignNi_assignNi: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assignNi_assignNi {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140247d20_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140247d20_old {
    char* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140247d20_old) == 0x10, "Struct_140247d20_old layout");
}
typedef unsigned long long u64;
extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
char* TESCamera_ctor(char* self);  // TESCamera::TESCamera
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void NiAVObject_Update(char* obj, void* updateData);  // NiAVObject::Update
__m128 sincosf_a8050(float x);  // sincos: xmm0 = {r0, r1}
extern char DAT_1418064b0[];  // LocalMapCamera vftable
extern char DAT_1418064d0[];  // LocalMapCamera::DefaultState vftable
extern float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
}
namespace {
__forceinline char* mmAlloc(u64 size /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
// NiPointer assignment (refcount at +8; the last release calls vfunc +8 with rcx only)
__forceinline void assignNi(char** slot /* src: GUESS (high) */, char* p /* src: GUESS (high) */) {
    char* old = *slot;  // src: GUESS (high)
    if (old != p) {
        if (p)
            _InterlockedIncrement((volatile long*)&((Struct_assignNi_assignNi*)p)->unk08[0]);
        *slot = p;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
}
extern "C" char DAT_1418064b0[];
extern "C" void LocalMapCamera_dtor_48060(LocalMapCamera* p);  // 140248060
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140248100_defaultState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140248100_defaultState {
    unsigned char _pad_0[0x20];
    float initialPosition;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140248100_defaultState) == 0x24, "Struct_140248100_defaultState layout");
}
extern "C" float DAT_142079f58;
// sub_140248130: offset +0x2c of the record +0x50 = position minus its +0x20 vector
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
namespace {
// Struct_140248130_self: a record only this function uses, as far as it is known; src: SHAPE (used as LocalMapCamera by the code it comes from or goes to, field names from there)
struct Struct_140248130_self {
    unsigned char _pad_0[0x50];
    void* defaultState;  // 50
};
static_assert(sizeof(Struct_140248130_self) == 0x58, "Struct_140248130_self layout");
}

// sub_140247d20  name: LocalMapCamera::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140247d20: LocalMapCamera constructor (0x68 bytes; TESCamera base built by sub_140558c80).
// Sets the two bounds triples (+0x38 / +0x44) from DAT_14331c458..460, creates the NiCamera (+0x58, 0x188 bytes,
// sub_140eef9a0) and the camera root node (+0x20, 0x128 bytes, sub_140ee1940(mem, 1)), attaches the camera to the
// root (root vfunc +0x1a8, r8b = 1), gives the root its looking-down rotation built from sincos(+0x60), updates it
// (sub_140ee0930 with a zeroed 8-byte update record) and installs a LocalMapCamera::DefaultState (0x48 bytes,
// vtable 0x1418064d0) as the current state (+0x50, sub_140558f90).
//
// Rotation, from the retail shuffles at +0x1a3..+0x222 ({rotPrimary, rotSecondary} = lanes 0 / 1 of sub_1415a8050's result):
//   [rsp+0x28] = {0, rotPrimary, rotSecondary, 0}      -> root+0x48   (movss xmm2 = rotPrimary into lane 1, xmm5 = rotSecondary into lane 2)
//   [rsp+0x38] = {rotSecondary, -rotPrimary, -1, 0}    -> root+0x58   (xmm3 = -1.0 from 0x1417e2820 into lane 2, rotSecondary lane 0, -rotPrimary lane 1)
//   [rsp+0x48] = 0                   -> root+0x68
// i.e. rows (0, rotPrimary, rotSecondary) (0, rotSecondary, -rotPrimary) (-1, 0, 0). (The kit draft had (rotSecondary, rotPrimary, 0)(-rotPrimary, rotSecondary, 0)(0, 0, -1): wrong.)
LocalMapCamera* LocalMapCamera::Ctor() {
    SKD_FN(140247d20);
    TESCamera_ctor((char*)this);
    *(char**)this = LocalMapCamera_vftable;
    this->maxExtent.x = NiPoint3_ZERO;
    this->maxExtent.y = g_HighProcessData_ctor_float;
    this->maxExtent.z = g_HighProcessData_ctor_float_2;
    this->minExtent.x = NiPoint3_ZERO;
    this->minExtent.y = g_HighProcessData_ctor_float;
    this->minExtent.z = g_HighProcessData_ctor_float_2;
    this->defaultState = 0;
    this->camera = 0;
    *(unsigned int*)&this->zRotation = 0;

    NiCamera* cam = (NiCamera*)mmAlloc(0x188);  // src: GUESS (high)
    cam = cam ? cam->Construct() : 0;
    assignNi((char**)&this->camera, (char*)cam);

    NiNode* root = (NiNode*)mmAlloc(0x128);  // src: GUESS (high)
    root = root ? root->Ctor(1) : 0;  // +0x13c: mov edx,1
    assignNi((char**)&this->cameraRoot, (char*)root);

    root = this->cameraRoot;
    // +0x182: mov r8b,1; mov rdx,[rbx+0x58]; call [rax+0x1a8]
    ((void (*)(char*, char*, bool))(*(const NiNode_vtbl**)root)->AttachChild)((char*)root, (char*)this->camera, true);

    __m128 sc = sincosf_a8050(this->zRotation);  // src: GUESS (medium)
    float rotPrimary = _mm_cvtss_f32(sc);
    float rotSecondary = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    root = this->cameraRoot;
    float* rot = (float*)&root->local;  // src: GUESS (medium)
    rot[0] = 0.0f;
    rot[1] = rotPrimary;
    rot[2] = rotSecondary;
    rot[3] = 0.0f;
    rot[4] = rotSecondary;
    rot[5] = -rotPrimary;
    rot[6] = -1.0f;
    rot[7] = 0.0f;
    rot[8] = 0.0f;

    u64 upd = 0;  // src: GUESS (medium)
    NiAVObject_Update((char*)this->cameraRoot, &upd);

    LocalMapCamera__DefaultState* st = (LocalMapCamera__DefaultState*)mmAlloc(0x48);  // src: GUESS (high)
    if (st) {
        st->_refCount = 0;
        st->camera = this;
        st->id = 0;
        *(char**)st = LocalMapCamera_DefaultState_vftable;
        st->initialPosition.x = NiPoint3_ZERO;
        st->initialPosition.y = g_HighProcessData_ctor_float;
        st->initialPosition.z = g_HighProcessData_ctor_float_2;
        st->translation.x = NiPoint3_ZERO;
        st->translation.y = g_HighProcessData_ctor_float;
        st->translation.z = g_HighProcessData_ctor_float_2;
        *(u64*)&st->zoom = 0x3f800000;
        *(unsigned int*)&st->minFrustumHalfHeight = 0;
    }
    // BSTSmartPointer assignment; the last release is the deleting destructor: +0x318 mov edx,edi (= 1); call [rax]
    Struct_140247d20_old* old = (Struct_140247d20_old*)this->defaultState;  // src: GUESS (high)
    if ((char*)st != (char*)old) {
        if (st)
            _InterlockedIncrement((volatile long*)&st->_refCount);
        this->defaultState = st;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    this->SetState((TESCameraState*)this->defaultState);
    return this;
}

// sub_140248060  name: LocalMapCamera::~LocalMapCamera  // src: FO4_PDB (order: between 140247d20 and 140248230; position, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 111)
void LocalMapCamera::Destruct_140248060() {
    SKD_FN(140248060);
    *(void**)this = LocalMapCamera_vftable;
    // Release the refcounted object at +0x58; the last reference runs its destructor (vtbl slot 1).
    NiCamera* refAt58 = this->camera;  // src: GUESS (low)
    if (refAt58 && _InterlockedExchangeAdd((volatile long*)&refAt58->_refCount, -1) == 1)
        refAt58->DeleteThis();
    // Release the refcounted object at +0x50; the last reference runs its deleting dtor (vtbl slot 0, flag 1).
    LocalMapCamera__DefaultState* refAt50 = (LocalMapCamera__DefaultState*)this->defaultState;  // src: GUESS (low)
    if (refAt50 && _InterlockedExchangeAdd((volatile long*)&refAt50->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const LocalMapCamera__DefaultState_vtbl**)refAt50)->__vecDelDtor)(refAt50, 1);
    this->Destruct();
}

// sub_140249f90  name: LocalMapCamera::~LocalMapCamera  // src: COMMONLIB (vtable slot 0x0: ~LocalMapCamera() override)
// sub_140249f90: call base init on a1; if flag bit0 set, release a1 with size 0x68; return a1.
LocalMapCamera* LocalMapCamera::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140249f90);
    LocalMapCamera_dtor_48060(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;  // src: GUESS (low)
}

// sub_1402480e0  name: LocalMapCamera::Reset  // src: FO4_PDB (order: between 140247d20 and 140248230; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 11, here 11)
void LocalMapCamera::Reset() {
    SKD_FN(1402480e0);
    TESCamera* self = (TESCamera*)this;
    self->currentState->Begin();
}

// sub_140248100  name: LocalMapCamera::SetInitialPosition  // src: FO4_PDB (order: between 140247d20 and 140248230; same size, no other candidate close, 2 direct neighbours paired; FO4 size 42, here 42)
// sub_140248100: LocalMapCamera: target position (+0x50 record +0x20) = the given point raised by DAT_142079f58.
// Leaf without unwind data (no row in layout.csv); draft checked against the retail asm (2026-11-26); it was a trap stub (local map).
void LocalMapCamera::SetInitialPosition(const float* pos /* src: GUESS (high) */) {
    SKD_FN(140248100);
    float z = fMapLocalHeight_MapMenu + pos[2];
    float* p = &((Struct_140248100_defaultState*)this->defaultState)->initialPosition;  // src: GUESS (medium)
    float x = pos[0];
    float y = pos[1];
    p[2] = z;
    p[0] = x;
    p[1] = y;
}

// sub_140248270  name: LocalMapCamera::SetMinFrustum  // src: FO4_PDB (order: between 140248230 and 140248dc0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// Sets half-extents at +0x3C and +0x40 on the sub-object at +0x50.
void LocalMapCamera::SetMinFrustum(float x, float y) {
    SKD_FN(140248270);
    LocalMapCamera__DefaultState* p = (LocalMapCamera__DefaultState*)this->defaultState;
    p->minFrustumHalfWidth = x * 0.5f;
    p->minFrustumHalfHeight = y * 0.5f;
}

// sub_140248130  name: LocalMapCamera::FocusOnPosition  // src: FO4_PDB (order: between 140247d20 and 140248230; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// sub_140248130: offset +0x2c of the record +0x50 = position minus its +0x20 vector
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
void LocalMapCamera::FocusOnPosition(const float* pos /* src: GUESS (medium) */) {
    SKD_FN(140248130);
    Struct_140248130_self* self = (Struct_140248130_self*)this;
    float* p = (float*)self->defaultState;  // src: GUESS (low)
    float x = pos[0] - p[8];
    float y = pos[1] - p[9];
    float z = pos[2] - p[10];
    p[11] = x;
    p[12] = y;
    p[13] = z;
}
