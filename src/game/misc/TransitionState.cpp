// TransitionState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TransitionState.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESCamera.h"
#include "types/TransitionState.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/TESCameraState.h"
#include "types/MapCameraState.h"
#include "skd_ints.h"
#include "types/NiAVObject.h"
#include <stdint.h>

namespace {
// Struct_140997390_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997390_refObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140997390_refObj) == 0x10, "Struct_140997390_refObj layout");
}

namespace {
// Struct_140559570_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140559570_record {
    unsigned char _pad_0[0xA0];
    int x;                          // A0  src: GUESS (medium)
    int y;                          // A4  src: GUESS (medium)
    int z;                          // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140559570_record) == 0xAC, "Struct_140559570_record layout");
}

namespace {
// Struct_140559570_refRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140559570_refRecord {
    long unk00;  // 00
    unsigned char _pad_4[0x44];
    float rotation;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140559570_refRecord) == 0x4C, "Struct_140559570_refRecord layout");
}
extern "C" void NiQuaternion_FromRotation(void* q, const void* m);  // 140ef9250
extern "C" float* NiQuaternion_Conjugate(const void* q, void* out);  // 140ef8b10
extern "C" int DAT_143275610;
extern "C" char DAT_141806460[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140559170_quat: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559170_quat;
// Opaque_140559170_replacement: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559170_replacement;
namespace {
// Struct_1405590f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405590f0_self {
    unsigned char _pad_0[0x30];
    unsigned char rotation[0x1C];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x4];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405590f0_self) == 0x50, "Struct_1405590f0_self layout");
}
struct NiAVObject;
struct NiUpdateData;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);
extern "C" void NiQuaternion_Slerp(void* self, float a2, void* qFrom, void* qTo);
// 140ef8b30
namespace {
struct NodePtr {
    void* ptr;
    __forceinline NodePtr() : ptr(nullptr) {}
    __forceinline ~NodePtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ptr)->_refCount, -1) == 1) {
                ((NiRefObject*)ptr)->DeleteThis();
            }
        }
    }
};

struct RefPtr {
    void* ptr;
    __forceinline void assign(void* rhs) {
        if (rhs != ptr) {
            if (rhs) {
                _InterlockedIncrement((volatile long*)&((NiRefObject*)rhs)->_refCount);
            }
            NiRefObject* old = (NiRefObject*)ptr;
            ptr = rhs;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
            }
        }
    }
};
}

// sub_140559570  name: TransitionState::Begin  // src: LE_MAP (?Begin@TransitionState@@MAEXXZ, matched by vtable slot 0x1 of TransitionState)
// sub_140559570: conditional vec4 normalise/copy from a ref-counted record, then release
int TransitionState::UpdateTargetFromCameraRef() {
    SKD_FN(140559570);
    volatile Struct_140559570_refRecord* spcameraRoot /* name src: FO4_PDB */ = 0;  // name was: refRecord (GUESS medium)
    char scratch[32];  // src: GUESS (medium)
    int status;  // src: GUESS (medium)
    volatile long* record;  // src: GUESS (medium)
    // UpdateCameraRootRef fills refRecord from the camera; a nonzero result means it succeeded
    status = (char)this->camera->TESCamera::GetCameraRoot((NiNode**)&spcameraRoot);
    if ((char)status) {
        NiQuaternion_FromRotation(&this->startRotation, (float*)&spcameraRoot->rotation);
        // flip the quaternion when its dot with the stored one is negative
        if ((this->endRotationX * this->unk24 + this->endRotation * this->startRotation) + this->unk38 * this->unk28 + this->unk3C * this->unk2C < 0.0f) {
            _mm_storeu_ps(&this->startRotation,
                          _mm_loadu_ps(NiQuaternion_Conjugate(&this->startRotation, scratch)));
        }
        record = &spcameraRoot->unk00;
        *(int*)&this->startTranslation.x = ((Struct_140559570_record*)record)->x;
        *(int*)&this->startTranslation.y = ((Struct_140559570_record*)record)->y;
        *(int*)&this->startTranslation.z = ((Struct_140559570_record*)record)->z;
        status = appTimer;
        this->startTime = appTimer;
    } else {
        record = &spcameraRoot->unk00;
    }
    if (record) {
        // last reference: release the record through its vtable
        status = _InterlockedExchangeAdd(record + 2, -1);
        if (status == 1)
            status = ((char (*)(volatile long*))(*(const NiRefObject_vtbl**)record)->DeleteThis)(record);
    }
    return (char)status;
}

// sub_140997390  name: TransitionState::`scalar deleting destructor'  // src: LE_MAP (??_GTransitionState@@UAEPAXI@Z, matched by vtable slot 0x0 of TransitionState)
// TESCameraState-like dtor: release member at +0x70, set vtable, optional sized delete (flag bit 0).
TransitionState* TransitionState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140997390);
    Struct_140997390_refObj* refObj = (Struct_140997390_refObj*)this->targetState;  // src: GUESS (medium)
    // Drop one reference on the member at +0x70; the last release destroys it via vtable slot 0.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    // Reset the vtable pointer to TransitionState's own vtable.
    *(void**)this = TESCameraState_vftable;
    // Scalar deleting dtor: bit 0 requests freeing the 0x78-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_140559170  name: TransitionState::CorrectQuaternion  // src: FO4_PDB (order: between 140558f90 and 1405591d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 89)
// static
void TransitionState::CorrectQuaternion(void* quat__p, float* other /* src: GUESS (medium) */) {
    SKD_FN(140559170);
    Opaque_140559170_quat* quat /* src: GUESS (medium) */ = (Opaque_140559170_quat*)quat__p;
    char scratch[24];  // src: GUESS (low) output buffer for the callee
    float* q = (float*)quat;  // src: GUESS (medium) 4-float quaternion view
    float dot = (float)((float)((float)(q[1] * other[1]) + (float)(q[0] * other[0]))  // src: GUESS (low)
                        + (float)(q[2] * other[2])) +
                (float)(q[3] * other[3]);  // src: GUESS (medium) 4-component dot product
    if (dot < 0.0f) {
        // Negative dot: callee produces the replacement value, which is copied over the input.
        Opaque_140559170_replacement* replacement = (Opaque_140559170_replacement*)NiQuaternion_Conjugate(quat, scratch);  // src: GUESS (medium)
        _mm_storeu_ps((float*)quat, _mm_loadu_ps((float*)replacement));
    }
}

// sub_1405590f0  name: TransitionState::SetTarget  // src: LE_MAP (matched by hand, confidence: medium: body, callers; TransitionState::SetTarget: stores the node to go to with its duration and starts the transition; the map camera passes its new root and the time)
// sub_1405590f0: swap refcounted pointer at this+0x70 from *a2, call its vfuncs 0x20/0x28 on this+0x30/0x4C, store float at +0x5C
__int64 TransitionState::SetTarget(s64* newRef /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(1405590f0);
    MapCameraState* self /* src: GUESS (medium) */ = (MapCameraState*)this;
    __int64 ret = *newRef;  // src: GUESS (medium)
    __int64 oldRef = (long long)self->rootNode;  // src: GUESS (medium)
    if (*newRef != oldRef) {
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 8));
        *(long long*)&self->rootNode = ret;
        if (oldRef) {
            // release the previous reference; destroy it when the count hits zero
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1);
            if ((int)ret == 1)
                ret = (*(__int64 (**)(__int64, int))(*(__int64*)oldRef))(oldRef, 1);
        }
    }
    TESCameraState* obj = self->rootNode;  // src: GUESS (medium)
    if (obj) {
        obj->GetRotation(((Struct_1405590f0_self*)self)->rotation);
        ret = ((__int64 (*)(__int64, char*))(*(TESCameraState_vtbl**)(self->rootNode))->GetTranslation)(
            (long long)self->rootNode, (char*)((Struct_1405590f0_self*)self)->translation);
    }
    self->transitionDuration = value;
    return ret;  // src: GUESS (low)
}

// sub_1405591d0  name: TransitionState::Update  // src: LE_MAP (?Update@TransitionState@@MAEXAAV?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of TransitionState)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405591d0: interpolates quaternion rotation and translation onto a node and updates completion pointer
void TransitionState::Update_1405591d0(void* outRef__p) {
    SKD_FN(1405591d0);
    RefPtr* outRef /* src: GUESS (low) */ = (RefPtr*)outRef__p;
    NodePtr node;  // src: GUESS (medium)
    float duration = this->duration;  // src: GUESS (medium)
    float factor;  // src: GUESS (medium)
    if (duration == 0.0f) {
        factor = 1.0f;
    } else {
        uint32_t elapsed = appTimer - this->startTime;  // src: GUESS (medium)
        factor = (float)elapsed / duration;
    }
    this->progress = factor;
    if (factor > 1.0f) {
        this->progress = 1.0f;
    } else if (factor < 0.0f) {
        this->progress = 0.0f;
    }

    if (this->camera->GetCameraRoot((NiNode**)&node.ptr)) {
        union {
            __m128 vec;
            float f[4];
        } q;  // src: GUESS (medium)

        float t = this->progress;  // src: GUESS (medium)
        if (t == 1.0f) {
            q.vec = _mm_loadu_ps(&this->endRotation);
        } else {
            NiQuaternion_Slerp(&q.vec, t, &this->startRotation, &this->endRotation);
        }

        float* dst = (float*)node.ptr;  // src: GUESS (medium)
        float x = q.f[1];  // src: GUESS (low)
        float xDouble = x * 2.0f;  // src: GUESS (low)
        float y = q.f[2];  // src: GUESS (low)
        float yDouble = y * 2.0f;  // src: GUESS (low)
        float z = q.f[3];  // src: GUESS (low)
        float zDouble = z * 2.0f;  // src: GUESS (low)
        float w = q.f[0];  // src: GUESS (low)

        float wx = w * xDouble;  // src: GUESS (low)
        float wy = w * yDouble;  // src: GUESS (low)
        float wz = w * zDouble;  // src: GUESS (low)
        float xx = x * xDouble;  // src: GUESS (low)
        float xy = x * yDouble;  // src: GUESS (low)
        float xz = x * zDouble;  // src: GUESS (low)
        float yy = y * yDouble;  // src: GUESS (low)
        float yz = y * zDouble;  // src: GUESS (low)
        float zz = z * zDouble;  // src: GUESS (low)

        ((NiAVObject*)dst)->local.rotate.entry[0][0] = 1.0f - (zz + yy);
        ((NiAVObject*)dst)->local.rotate.entry[1][0] = xy + wz;
        ((NiAVObject*)dst)->local.rotate.entry[2][0] = xz - wy;
        ((NiAVObject*)dst)->local.rotate.entry[0][1] = xy - wz;
        ((NiAVObject*)dst)->local.rotate.entry[1][1] = 1.0f - (zz + xx);
        ((NiAVObject*)dst)->local.rotate.entry[2][1] = yz + wx;
        ((NiAVObject*)dst)->local.rotate.entry[0][2] = xz + wy;
        ((NiAVObject*)dst)->local.rotate.entry[1][2] = yz - wx;
        ((NiAVObject*)dst)->local.rotate.entry[2][2] = 1.0f - (yy + xx);

        float startZ = this->startTranslation.z;  // src: GUESS (medium)
        float dz = this->endTranslation.z - startZ;  // src: GUESS (medium)
        float startY = this->startTranslation.y;  // src: GUESS (medium)
        float dy = this->endTranslation.y - startY;  // src: GUESS (medium)
        float startX = this->startTranslation.x;  // src: GUESS (medium)
        float dx = this->endTranslation.x - startX;  // src: GUESS (medium)

        float lenSq = (dx * dx) + (dy * dy) + (dz * dz);  // src: GUESS (low)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
        if (len > 0.000001f) {
            float invLen = 1.0f / len;  // src: GUESS (low)
            dx *= invLen;
            dy *= invLen;
            dz *= invLen;
        } else {
            dx = 0.0f;
            dy = 0.0f;
            dz = 0.0f;
        }

        float dist = len * this->progress;  // src: GUESS (low)
        float stepX = dist * dx;  // src: GUESS (low)
        float stepY = dist * dy;  // src: GUESS (low)
        float stepZ = dist * dz;  // src: GUESS (low)

        float* dstTrans = (float*)node.ptr;  // src: GUESS (medium)
        ((NiAVObject*)dstTrans)->local.translate.x = stepX + startX;
        ((NiAVObject*)dstTrans)->local.translate.y = stepY + startY;
        ((NiAVObject*)dstTrans)->local.translate.z = stepZ + startZ;

        u64 updateArg = 0;  // src: GUESS (low)
        NiAVObject_Update((NiAVObject*)node.ptr, (NiUpdateData*)&updateArg);

        this->translation.x = stepX + this->startTranslation.x;
        this->translation.y = stepY + this->startTranslation.y;
        this->translation.z = stepZ + this->startTranslation.z;
    }

    if (1.0f == this->progress) {
        outRef->assign(this->targetState);
    }
}
