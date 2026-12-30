// bhkRigidBodyT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBodyT.h
#include "types/NiRefObject.h"
#include "types/hkReferencedObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiCloningProcess.h"
#include "types/bhkRigidBody.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkRigidBodyT.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141080e60_srcHeldSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141080e60_srcHeldSlot {
    unsigned char _pad_0[0x10];
    char* userData;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1410817f0_a1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1410817f0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char translation[0x10];          // 50  src: GUESS (medium)
    unsigned char rotation[0x8];           // 60  src: GUESS (medium)
};
}

namespace {
// Struct_141081520_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141081520_a0 {
    unsigned char _pad_0[0x40];
    unsigned char rotation[0x8];  // 40  src: GUESS (low) (field of bhkRigidBodyT)
};
}

namespace {
// Struct_141080e60_innerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141080e60_innerObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141080e60_innerObj) == 0x10, "Struct_141080e60_innerObj layout");
}

namespace {
// Struct_141080e60_srcHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141080e60_srcHeld {
    unsigned char _pad_0[0x20];
    unsigned char collidableShape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141080e60_srcHeld) == 0x28, "Struct_141080e60_srcHeld layout");
}

namespace {
// Struct_141081040_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081040_xform {
    unsigned char _pad_0[0x50];
    float translation;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    float rotation;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141081040_xform) == 0x64, "Struct_141081040_xform layout");
}

namespace {
// Struct_141081250_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081250_object {
    unsigned char _pad_0[0x50];
    float translation;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    float rotation;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141081250_object) == 0x64, "Struct_141081250_object layout");
}

namespace {
// Struct_1410817a0_outTransform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410817a0_outTransform {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410817a0_outTransform) == 0x38, "Struct_1410817a0_outTransform layout");
}

namespace {
// Struct_141081040_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081040_clone {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned short world;  // 20  src: GUESS (low) (field of bhkRigidBodyT)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141081040_clone) == 0x28, "Struct_141081040_clone layout");
}
struct RefObj;
extern "C" char DAT_141a82ef8[];
extern "C" int DAT_1433377f0;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void bhkRigidBody_Kill(void* self) throw(...);  // 14105a760
extern "C" void* bhkRigidBody_dtor(bhkRigidBody* self);  // 141056cf0
namespace {
struct CounterGuard {
    ~CounterGuard() { --g_bhkRigidBodyT_count; }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void sub_141058280(void* self, void* obj, void* state);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(char* tls) : slot((unsigned*)(tls + 0x768)), old(*slot) { *slot = 0x33; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_141867590[];
extern "C" char DAT_1419ba520[];
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void bhkSerializable_PostInit(char* self, char* a2);  // 141082bd0
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1419ba510[];
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct bhkRigidBody;
struct MemoryManager;
namespace {
struct TagScope_141080f80 {
    int* p;
    int old;
    TagScope_141080f80(int* q) : p(q), old(*q) { *q = 0x33; }
    ~TagScope_141080f80() { *p = old; }
};
}
namespace {
struct TagScope_1410818a0 {
    int* slot;
    int old;
    TagScope_1410818a0(int* s) : slot(s), old(*s) { *s = 0x33; }
    ~TagScope_1410818a0() { *slot = old; }
};
}

// sub_141080e60  name: bhkRigidBodyT::bhkRigidBodyT  // src: LE_MAP (??0bhkRigidBodyT@@QAE@PAVbhkRigidBody@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 3.8 above the next one)
bhkRigidBodyT* bhkRigidBodyT::Construct(bhkRefObject* src /* src: GUESS (medium) */) {
    SKD_FN(141080e60);
    hkReferencedObject* heldObj;  // src: GUESS (low) (inner object taken from src->referencedObject, passed to AddRef/RemoveRef) [retyped heldObj -> hkReferencedObject: GUESS (confidence: medium), read off the code]
    Struct_141080e60_srcHeld* srcHeld;  // src: GUESS (low) (src->referencedObject, reads a field at +0x20)
    char* srcHeldSlot;  // src: GUESS (low) (candidate slot of srcHeld)
    NiRefObject* innerObj = 0;  // src: GUESS (medium) (refcounted object, released at the end)
    volatile __int32* refCounter;  // src: GUESS (low) (refcount field of innerObj, or dummy 8)

    this->Construct_14105c530();
    (*(void**)this) = bhkRigidBodyT_vftable;
    ++g_bhkRigidBodyT_count;
    heldObj = src->referencedObject;
    heldObj->AddReference();
    srcHeld = (Struct_141080e60_srcHeld*)src->referencedObject;
    srcHeldSlot = (char*)&srcHeld->collidableShape;
    if (!srcHeld)
        srcHeldSlot = 0;
    if (srcHeldSlot && *(void**)srcHeldSlot && (innerObj = (NiRefObject*)((Struct_141080e60_srcHeldSlot*)(*(char**)srcHeldSlot))->userData) != 0) {
        refCounter = (volatile __int32*)&(*(unsigned char(*)[8])(&innerObj->_refCount));
        _InterlockedIncrement((volatile long*)refCounter);
    } else {
        refCounter = (volatile __int32*)8;
    }
    src->SetReferencedObject(nullptr);
    this->SetReferencedObject_1410829c0(heldObj);
    if (_InterlockedExchangeAdd((volatile long*)refCounter, -1) == 1)
        innerObj->DeleteThis();
    hkReferencedObject_RemoveReference((RefObj*)heldObj);
    return this;
}

// sub_141080f40  name: bhkRigidBodyT::~bhkRigidBodyT  // src: GUESS (confidence: medium) (deleting dtor: sets vtable, calls base dtor, frees)
void* bhkRigidBodyT::Destruct() {
    SKD_FN(141080f40);
    (*(void**)this) = bhkRigidBodyT_vftable;
    {
        CounterGuard g;  // counter is decremented after the base dtor runs
        bhkRigidBody_Kill(this);
    }
    return bhkRigidBody_dtor(this);
}

// sub_141081040  name: bhkRigidBodyT::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Allocates and initialises a bhkRigidBodyT, applies the a2 scale to the transform, and returns it.
NiObject* bhkRigidBodyT::CreateClone(void* source__p /* src: GUESS (medium) */) {
    SKD_FN(141081040);
    NiCloningProcess* source = (NiCloningProcess*)source__p;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    TagScope tag((char*)tls);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRigidBody* mem = (bhkRigidBody*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0x10, true);  // src: GUESS (medium)
    Struct_141081040_clone* clone = (Struct_141081040_clone*)mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct_14105c530();
        clone->vtbl = bhkRigidBodyT_vftable;
        clone->world = 0;
        ++g_bhkRigidBodyT_count;
    } else {
        clone = 0;
    }
    SpinLock_Acquire();
    ((void (*)(char*, bool))(*(const bhkRigidBodyT_vtbl**)this)->SetHavokAssertState)((char*)this, false);
    Struct_141081040_xform* xform = (Struct_141081040_xform*)this->CreateCinfo((bool*)&mem);  // src: GUESS (medium)
    _mm_storeu_ps(&xform->rotation, _mm_loadu_ps((float*)this->rotation));
    __m128 xlate = _mm_loadu_ps((float*)this->translation);  // src: GUESS (low)
    _mm_storeu_ps(&xform->translation, xlate);
    __m128 scale = _mm_load_ss((float*)&source->scale);  // src: GUESS (medium)
    if (_mm_cvtss_f32(scale) != 1.0f)
        _mm_storeu_ps(&xform->translation, _mm_mul_ps(_mm_shuffle_ps(scale, scale, 0), xlate));
    sub_141058280(this, clone, source);  // src: GUESS (low)
    ((void (*)(char*, bool))(*(const bhkRigidBodyT_vtbl**)this)->SetHavokAssertState)((char*)this, true);
    SpinLock_Release();
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_141081200  name: bhkRigidBodyT::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
void bhkRigidBodyT::LoadBinary(NiStream* stream) {
    SKD_FN(141081200);
    char createdFlag;
    this->LoadBinary_1410568d0(stream);
    __m128* result = (__m128*)this->CreateCinfo((bool*)&createdFlag);
    if (*(unsigned int*)(&stream->header) < 0x2Fu)
        result[5] = _mm_mul_ps(*(const __m128*)kVec4_0p1, result[5]);
    return;
}

// sub_141081250  name: bhkRigidBodyT::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// Copies two 16-byte blocks into the object returned by vfunc+0x178, calls sub_141056bc0, then returns vfunc+0x158(a1, flag).
void bhkRigidBodyT::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141081250);
    unsigned char flag;  // src: GUESS (medium) out-param filled by vf2F, passed back to vf2B
    // vf2F returns the target object that receives the copied blocks
    Struct_141081250_object* object = (Struct_141081250_object*)this->CreateCinfo((bool*)&flag);  // src: GUESS (medium)
    _mm_storeu_ps(&object->translation, _mm_loadu_ps((float*)this->translation));
    _mm_storeu_ps(&object->rotation, _mm_loadu_ps((float*)this->rotation));
    this->bhkRigidBody::SaveBinary(stream);
    return (void)(((long long (*)(void*, unsigned char))(*(const bhkRigidBodyT_vtbl**)this)->KillCinfo)(this, flag));
}

// sub_141081450  name: bhkRigidBodyT::SetPosition  // src: COMMONLIB (vtable slot 0x35: void SetPosition(hkVector4& a_position) override)
// sub_141081450: if this->+0x10 != 0, fetch vec via vfunc+0x1A0, compute cross/dot-style update with this->+0x50 and *a2, call sub_141058920(this, &result).
void bhkRigidBodyT::SetPosition(void* position /* src: GUESS (high) */) {
    SKD_FN(141081450);
    if (this->referencedObject) {
        __m128 posBuf[2];  // src: GUESS (low) out-buffer for vfunc+0x1A0 result and computed position
        this->GetRotation(posBuf);
        __m128 dir = posBuf[0];  // src: GUESS (medium) input vector from vfunc
        __m128 w = _mm_shuffle_ps(dir, dir, 0xFF);  // src: GUESS (low) broadcast of dir.w
        __m128 rot = _mm_loadu_ps((float*)&this->translation);  // src: GUESS (medium) rotation quaternion at +0x50
        __m128 prod = _mm_mul_ps(rot, dir);  // src: GUESS (low) component-wise product
        float dotSum = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));  // src: GUESS (low) dot product
        __m128 dotBcast = _mm_shuffle_ps(prod, prod, 0xAA);  // src: GUESS (low) partial sum lane
        dotBcast = _mm_add_ss(dotBcast, _mm_set_ss(dotSum));
        __m128 cross = _mm_add_ps(  // src: GUESS (low) cross-style update term
            _mm_mul_ps(
                _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rot, rot, 0xD2), _mm_shuffle_ps(dir, dir, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(rot, rot, 0xC9), _mm_shuffle_ps(dir, dir, 0xD2))),
                w),
            _mm_add_ps(
                _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(__m128*)kVec4_Neg0p5), rot),
                _mm_mul_ps(_mm_shuffle_ps(dotBcast, dotBcast, 0), dir)));
        posBuf[1] = _mm_add_ps(_mm_add_ps(cross, cross), *(__m128*)position);
        this->bhkRigidBody::SetPosition(&posBuf[1]);  // retail 0x141081483: rdx = &computed position ([rsp+0x30])
    }
}

// sub_1410815c0  name: bhkRigidBodyT::SetPositionAndRotation  // src: COMMONLIB (vtable slot 0x37: void SetPositionAndRotation(hkVector4& a_position, hkQuaternion& a_rotation) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410815c0: bhkRigidBodyT quaternion/transform combine. With A = *(this+0x50), C = *(this+0x40), B = *a3 and
// bw = B.w: qv = 2*((A_d2*B_c9 - A_c9*B_d2)*bw + (bw*bw + DAT_1419ba520)*A + dot3(A,B)*B) + *a2, and
// V = (C_d2*B_c9 - C_c9*B_d2 + bw*C + C.w*B | C*B - dot3(C,B) in lane 3), ov = V * (0.5*rsqrt(|V|^2)*(1 - |V|^2*rsqrt^2));
// then calls sub_141058a40(this, &qv, &ov).
void bhkRigidBodyT::SetPositionAndRotation(char* a_position /* src: GUESS (medium) */, char* a_rotation /* src: GUESS (medium) */) {
    SKD_FN(1410815c0);
    __m128 a = _mm_loadu_ps((const float*)this->translation);
    __m128 b = _mm_loadu_ps((const float*)a_rotation);
    __m128 p = _mm_mul_ps(a, b);
    __m128 pairSumA = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    __m128 pairSumB = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), pairSumA);
    pairSumB = _mm_shuffle_ps(pairSumB, pairSumB, 0);
    __m128 X = _mm_mul_ps(pairSumB, b);

    __m128 bShuffleA = _mm_shuffle_ps(b, b, 0xc9);
    __m128 bShuffleB = _mm_shuffle_ps(b, b, 0xd2);
    __m128 bw = _mm_shuffle_ps(b, b, 0xff);
    __m128 N = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), bShuffleA),
                          _mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), bShuffleB));
    N = _mm_mul_ps(N, bw);
    __m128 Y = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(bw, bw), _mm_load_ps((const float*)kVec4_Neg0p5)), a);
    __m128 c = _mm_loadu_ps((const float*)this->rotation);
    __m128 bwc = _mm_mul_ps(bw, c);
    Y = _mm_add_ps(Y, X);
    __m128 T = _mm_add_ps(N, Y);
    T = _mm_add_ps(T, T);
    __m128 qv = _mm_add_ps(T, _mm_loadu_ps((const float*)a_position));
    __m128 qvs;
    _mm_storeu_ps((float*)&qvs, qv);

    __m128 cz = _mm_mul_ps(_mm_shuffle_ps(c, c, 0xd2), bShuffleA);
    __m128 cShuffleB = _mm_mul_ps(_mm_shuffle_ps(c, c, 0xc9), bShuffleB);
    __m128 M = _mm_add_ps(_mm_sub_ps(cz, cShuffleB), bwc);
    __m128 cw = _mm_shuffle_ps(_mm_shuffle_ps(c, c, 0xff), _mm_shuffle_ps(c, c, 0xff), 0);
    M = _mm_add_ps(M, _mm_mul_ps(cw, b));
    __m128 E = _mm_mul_ps(c, b);
    __m128 eSumA = _mm_add_ss(_mm_shuffle_ps(E, E, 0x55), E);
    __m128 eSumB = _mm_add_ss(_mm_shuffle_ps(E, E, 0xaa), eSumA);
    eSumB = _mm_shuffle_ps(eSumB, eSumB, 0);
    __m128 F = _mm_sub_ps(E, eSumB);

    __m128 V = _mm_shuffle_ps(M, _mm_unpackhi_ps(M, F), 0xc4);
    __m128 sq = _mm_mul_ps(V, V);
    __m128 sqPartA = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4e), sq);
    __m128 sqPartB = _mm_add_ps(_mm_shuffle_ps(sqPartA, sqPartA, 0xb1), sqPartA);
    __m128 s = _mm_shuffle_ps(sqPartB, sqPartB, 0);

    // reciprocal-sqrt refinement (one Newton step) of |V|^2
    __m128 r = _mm_rsqrt_ss(s);
    __m128 mask = _mm_cmpeq_ss(s, _mm_setzero_ps());
    __m128 one = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 corrPow = _mm_mul_ss(_mm_mul_ss(s, r), r);
    __m128 corr = _mm_mul_ss(_mm_mul_ss(half, r), _mm_sub_ss(one, corrPow));
    __m128 sel = _mm_andnot_ps(mask, corr);
    sel = _mm_shuffle_ps(sel, sel, 0);
    __m128 ov = _mm_mul_ps(sel, V);
    __m128 ovs;
    _mm_storeu_ps((float*)&ovs, ov);

    this->bhkRigidBody::SetPositionAndRotation((char*)&qvs, (char*)&ovs);
}

// sub_1410817a0  name: bhkRigidBodyT::GetTransform  // src: COMMONLIB (vtable slot 0x3a: void GetTransform(hkTransform& a_outTransform) override)
// Calls two vtable slots on a1 (0x198 with a2+0x30, 0x1a0 into a local), then sub_140aa3f40(a2, local); returns a2.
char* bhkRigidBodyT::GetTransform(char* outTransform /* src: GUESS (medium) */) {
    SKD_FN(1410817a0);
    char quat[24];  // src: GUESS (medium) (filled by vf34, passed as second arg to sub_140aa3f40)
    this->GetPosition(((Struct_1410817a0_outTransform*)outTransform)->translation);
    this->GetRotation(quat);
    hkRotation_set((float*)outTransform, (const float*)quat);  // src: GUESS (low)
    return outTransform;  // src: GUESS (low)
}

// sub_1410817f0  name: bhkRigidBodyT::PostInit  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x31 of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Copies src+0x50/0x60 blocks into self, resets src's blocks to constants, calls two helpers, then tail-jumps to sub_141082bd0.
void bhkRigidBodyT::PostInit(char* src /* src: GUESS (medium) */) {
    SKD_FN(1410817f0);
    __m128 translation_block = _mm_loadu_ps((float*)&((Struct_1410817f0_a1*)src)->translation[0]);  // src: GUESS (medium)
    _mm_storeu_ps((float*)&this->translation, translation_block);
    __m128 rotation_block = _mm_loadu_ps((float*)&((Struct_1410817f0_a1*)src)->rotation[0]);  // src: GUESS (medium)
    _mm_storeu_ps((float*)&this->rotation, rotation_block);
    // Reset the source blocks to constants before the helpers run.
    _mm_storeu_ps((float*)&((Struct_1410817f0_a1*)src)->translation[0], _mm_load_ps((float*)kVec4_Zero_copy2));
    _mm_storeu_ps((float*)&((Struct_1410817f0_a1*)src)->rotation[0], _mm_load_ps((float*)kVec4_0_0_0_1_copy2));
    this->bhkRigidBody::SetPosition((char*)&((Struct_1410817f0_a1*)src)->translation[0]);  // bhkRigidBody::SetPosition
    this->bhkRigidBody::SetRotation((char*)&((Struct_1410817f0_a1*)src)->rotation[0]);  // bhkRigidBody::SetRotation
    return bhkSerializable_PostInit((char*)this, src);
}

// sub_141081960  name: bhkRigidBodyT::~bhkRigidBodyT  // src: COMMONLIB (vtable slot 0x0: ~bhkRigidBodyT() override)
bhkRigidBodyT* bhkRigidBodyT::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141081960);
    try {
        (*(void**)this) = bhkRigidBodyT_vftable;
        bhkRigidBody_Kill(this);
        --g_bhkRigidBodyT_count;
        bhkRigidBody_dtor(this);
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) != 0) {
            // flag 4: release through the aligned-free path
            crt_global_delete(this, 0x60);
            return this;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(this, true);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_141081520  name: bhkRigidBodyT::SetRotation  // src: COMMONLIB (vtable slot 0x36: void SetRotation(hkQuaternion& a_rotation) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141081520: multiplies quaternion at self+0x40 by *newRotPtr and forwards to sub_1410589b0
void bhkRigidBodyT::SetRotation_141081520(const float* newRotPtr /* src: GUESS (medium) */) {
    SKD_FN(141081520);
    bhkRigidBody* self = (bhkRigidBody*)this;
    __m128 newRot = _mm_loadu_ps(newRotPtr);
    __m128 curRot = _mm_loadu_ps((const float*)&((Struct_141081520_a0*)self)->rotation[0]);

    __m128 crossTermA = _mm_mul_ps(_mm_shuffle_ps(curRot, curRot, 0xD2), _mm_shuffle_ps(newRot, newRot, 0xC9));
    __m128 crossTermB = _mm_mul_ps(_mm_shuffle_ps(curRot, curRot, 0xC9), _mm_shuffle_ps(newRot, newRot, 0xD2));
    __m128 cross = _mm_sub_ps(crossTermA, crossTermB);

    __m128 newW = _mm_shuffle_ps(newRot, newRot, 0xFF);
    newW = _mm_shuffle_ps(newW, newW, 0x00);
    __m128 curW = _mm_shuffle_ps(curRot, curRot, 0xFF);
    curW = _mm_shuffle_ps(curW, curW, 0x00);

    __m128 vec = _mm_add_ps(_mm_add_ps(cross, _mm_mul_ps(newW, curRot)), _mm_mul_ps(curW, newRot));

    __m128 prod = _mm_mul_ps(curRot, newRot);
    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum_xy);
    dot = _mm_shuffle_ps(dot, dot, 0x00);
    __m128 w_part = _mm_sub_ps(prod, dot);

    __m128 hi = _mm_unpackhi_ps(vec, w_part);
    __m128 res;
    res = _mm_shuffle_ps(vec, hi, 0xC4);

    self->bhkRigidBody::SetRotation(&res);
}

// sub_141080f80  name: bhkRigidBodyT::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, installs bhkRigidBodyT vtable, returns new object)
// static
bhkRigidBodyT* bhkRigidBodyT::Create_141080f80() {
    SKD_FN(141080f80);
    // Per-thread TLS block lookup; the tag is restored when TagScope_141080f80 goes out of scope.
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS array base (retail: mov rax,gs:[0x58]; blk = [rax+idx*8])
    int* tagSlot = (int*)(*(char**)(tls + (unsigned long long)(*(unsigned*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium) per-thread tag slot
    TagScope_141080f80 tag(tagSlot);  // src: GUESS (medium) RAII tag set/restore
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // one-time init of the allocator
    bhkRigidBodyT* mem = (bhkRigidBodyT*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0x10, true);  // src: GUESS (high) raw 0x60-byte allocation
    bhkRigidBodyT* obj = mem;  // src: GUESS (high) newly constructed object
    if (mem) {
        mem->Construct_14105c530();  // base constructor
        (*(void**)obj) = bhkRigidBodyT_vftable;  // install bhkRigidBodyT vtable
        *(unsigned short*)&obj->world = 0;  // field at 0x20 is not in the header yet; src: GUESS (confidence: medium) (read off the code: member none)
        ++g_bhkRigidBodyT_count;
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_1410818a0  name: bhkRigidBodyT::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MemoryManager, sets vtable, bumps global counter, returns it or null)
// sub_1410818a0: TLS-tagged allocation of a 0x60-byte bhkRigidBodyT (vtbl set, +0x20 cleared, global counter bumped); returns it or null.
// static
bhkRigidBodyT* bhkRigidBodyT::Create_1410818a0() {
    SKD_FN(1410818a0);
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBlock[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope_1410818a0 tagGuard(tagSlot);  // src: GUESS (low)
    bhkRigidBodyT* obj;  // src: GUESS (high)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    obj = (bhkRigidBodyT*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0x10, true);
    if (obj) {
        obj->Construct_14105c530();
        (*(void**)obj) = bhkRigidBodyT_vftable;
        // +0x20 falls in the header's padding; no named member there
        *(unsigned short*)&obj->world = 0;
        ++g_bhkRigidBodyT_count;
    } else {
        obj = nullptr;
    }
    return obj;
}
