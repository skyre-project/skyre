// PlayerCameraTransitionState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCameraTransitionState.h
#include "types/NiRefObject.h"
#include "types/TESCameraState.h"
#include "types/PlayerCameraTransitionState.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/TESCamera.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408fccb0_outTranslation: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fccb0_outTranslation {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fccb0_outTranslation) == 0xC, "Struct_1408fccb0_outTranslation layout");
}

namespace {
// Struct_1408fccb0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fccb0_record {
    long refCounted;                         // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    int _refCount;                          // 08  src: GUESS (low) (field of NiNode)
    unsigned char _pad_C[0x94];
    int translateX;                          // A0  src: GUESS (low)
    int translateY;                          // A4  src: GUESS (low)
    int unkA8;                          // A8
};
static_assert(sizeof(Struct_1408fccb0_record) == 0xAC, "Struct_1408fccb0_record layout");
}
struct NiNode;
extern "C" char DAT_141806460[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __m128 xmmword_1420CF010;
extern "C" void NiQuaternion_FromRotation(void* q, const void* m);  // 140ef9250
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard()
    {
        if (p) {
            // release the reference; last owner runs the object's destructor slot
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_1408fcb50_newA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fcb50_newA {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fcb50_newA) == 0xC, "Struct_1408fcb50_newA layout");
}
namespace {
// Struct_1408fcb50_newB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fcb50_newB {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fcb50_newB) == 0xC, "Struct_1408fcb50_newB layout");
}
namespace {
// Struct_1408fcb50_srcA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fcb50_srcA {
    void* state;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fcb50_srcA) == 0x8, "Struct_1408fcb50_srcA layout");
}
namespace {
// Struct_1408fcb50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408fcb50_self {
    unsigned char _pad_0[0x24];
    unsigned int duration;                 // 24  src: GUESS (low) (field of PlayerCameraTransitionState)
    void* transitionFrom;                        // 28  src: GUESS (low) (field of PlayerCameraTransitionState)
    void* transitionTo;                        // 30  src: GUESS (low) (field of PlayerCameraTransitionState)
    unsigned int blendCurveType;                 // 38  src: GUESS (low) (field of PlayerCameraTransitionState)
    unsigned short updatesFromState;               // 3C  src: GUESS (low) (field of PlayerCameraTransitionState)
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_1408fcb50_self) == 0x40, "Struct_1408fcb50_self layout");
}
#define REL2(o) { if (_InterlockedExchangeAdd((long*)((char*)(o) + 8), -1) == 1) (*(void (**)(void*, int))*(void**)(o))((o), 1); }

// sub_1408fc6b0  name: PlayerCameraTransitionState::~PlayerCameraTransitionState  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerCameraTransitionState())
void* PlayerCameraTransitionState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408fc6b0);
    PlayerCameraTransitionState* base = this;  // this-pointer view for field offsets (src: GUESS (low))
    TESCameraState* secondaryRef = this->transitionTo;  // refcounted object at +0x30 (src: GUESS (low))
    if (secondaryRef && _InterlockedExchangeAdd((volatile long*)&secondaryRef->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const TESCameraState_vtbl**)secondaryRef)->__vecDelDtor)(secondaryRef, 1);
    TESCameraState* primaryRef = this->transitionFrom;  // refcounted object at +0x28 (src: GUESS (low))
    if (primaryRef && _InterlockedExchangeAdd((volatile long*)&primaryRef->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const TESCameraState_vtbl**)primaryRef)->__vecDelDtor)(primaryRef, 1);
    *(void**)base = TESCameraState_vftable;  // reset vtable to this class
    if (flags & 1)
        operator_delete_sized(base, 0x40);  // deleting-dtor path: free 0x40-byte block
    return base;  // src: GUESS (low)
}

// sub_1408fcc30  name: PlayerCameraTransitionState::GetRotation  // src: COMMONLIB (vtable slot 0x4: virtual void GetRotation(NiQuaternion& a_rotation) override)
// sub_1408fcc30: get quaternion from refcounted object's matrix at +0x7c
void PlayerCameraTransitionState::GetRotation(float* rotation /* src: GUESS (medium) */) {
    SKD_FN(1408fcc30);
    RefGuard g;  // src: GUESS (medium) (RAII holder for the refcounted matrix object)
    if (this->camera->GetCameraRoot((NiNode**)&g.p)) {
        NiQuaternion_FromRotation(rotation, &((NiAVObject*)g.p)->world.rotate);  // src: COMMONLIB (NiAVObject::world)
    } else {
        // no matrix available: return identity quaternion
        _mm_storeu_ps(rotation, xmmword_1420CF010);
    }
}

// sub_1408fccb0  name: PlayerCameraTransitionState::GetTranslation  // src: COMMONLIB (vtable slot 0x5: virtual void GetTranslation(NiPoint3& a_translation) override)
int PlayerCameraTransitionState::GetTranslation(int* outTranslation /* src: GUESS (medium) */) {
    SKD_FN(1408fccb0);
    volatile long* spcameraRoot /* name src: FO4_PDB */ = 0;  // name was: recordOut (GUESS medium)
    int refCountAfter;  // src: GUESS (medium)
    // Looks up the camera root record (TESCamera::GetCameraRoot); returns found flag and a ref-held record.
    char found = this->camera->GetCameraRoot((NiNode**)&spcameraRoot);  // src: GUESS (medium)
    volatile Struct_1408fccb0_record* record = (Struct_1408fccb0_record*)spcameraRoot;  // src: GUESS (medium)
    if (found) {
        // Record present: copy its translation floats (stored as raw ints at +0xa0..+0xa8).
        outTranslation[0] = *(int*)&record->translateX;
        outTranslation[1] = *(int*)&record->translateY;
        refCountAfter = *(int*)&record->unkA8;
        outTranslation[2] = refCountAfter;
    } else {
        // No record: fall back to the default translation constants.
        outTranslation[0] = *(int*)&NiPoint3_ZERO;
        ((Struct_1408fccb0_outTranslation*)outTranslation)->y = g_HighProcessData_ctor_float;
        ((Struct_1408fccb0_outTranslation*)outTranslation)->z = g_HighProcessData_ctor_float_2;
    }
    if (record) {
        // Release our reference; destroy the record when the count drops to zero.
        volatile long* refCount = (volatile long*)&record->_refCount;  // src: GUESS (medium)
        refCountAfter = _InterlockedExchangeAdd(refCount, -1);
        if (refCountAfter == 1)
            ((NiRefObject*)&record->refCounted)->DeleteThis();
    }
    return (char)refCountAfter;
}

// sub_1408fcb50  name: PlayerCameraTransitionState::SetTargets  // src: FO4_PDB (?SetTargets@PlayerCameraTransitionState@@QEAAXAEBV?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@0IW4InterpolationType@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 10.6)
// sub_1408fcb50 -- assign two intrusive ref-counted pointers into self+0x28/+0x30 and set ids; clear flags word.
void PlayerCameraTransitionState::SetTargets(void* srcA__p, void* srcB__p, unsigned value24 /* src: GUESS (low) */, unsigned value38 /* src: GUESS (low) */) {
    SKD_FN(1408fcb50);
    Struct_1408fcb50_self* self = (Struct_1408fcb50_self*)this;
    Struct_1408fcb50_srcA* srcA /* src: GUESS (medium) */ = (Struct_1408fcb50_srcA*)srcA__p;
    Struct_1408fcb50_srcA* srcB /* src: GUESS (medium) */ = (Struct_1408fcb50_srcA*)srcB__p;
  Struct_1408fcb50_newA* newA = (Struct_1408fcb50_newA*)srcA->state;  // src: GUESS (medium)
  if (newA != 0 && srcB->state != nullptr) {
    char* oldA = (char*)self->transitionFrom;  // src: GUESS (medium)
    // Only retain/release when the pointer actually changes.
    if ((char*)newA != oldA) {
      _InterlockedIncrement((long*)&newA->refCount);
      self->transitionFrom = newA;
      if (oldA != 0) REL2(oldA);
    }
    Struct_1408fcb50_newB* newB = (Struct_1408fcb50_newB*)srcB->state;  // src: GUESS (medium)
    char* oldB = (char*)self->transitionTo;  // src: GUESS (medium)
    if ((char*)newB != oldB) {
      if (newB != 0) _InterlockedIncrement((long*)&newB->refCount);
      self->transitionTo = newB;
      if (oldB != 0) REL2(oldB);
    }
    self->blendCurveType = value38;
    self->duration = value24;
    self->updatesFromState = 0;
    return;
  }
  self->updatesFromState = 0;
}
