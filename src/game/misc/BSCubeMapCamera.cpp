// BSCubeMapCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCubeMapCamera.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BSCubeMapCamera.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" NiCamera* NiCamera_ctor(char* self);  // 140eef9a0
extern "C" char* NiFrustum_ctor_f89d0(char* a, char* b);  // 140ef89d0
extern "C" void** BSShaderAccumulator_ctor(void** p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
extern "C" char vtbl_141b49000[];
extern "C" float DAT_1417f6ba4;
extern "C" float DAT_141b5be28;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Node180 : RefObj {
    char pad[0x180 - sizeof(RefObj)];

    static __forceinline void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline Node180(unsigned int arg) {
        BSShaderAccumulator_ctor((void**)this, arg, 0, 0);
    }
};

struct Cam188 : RefObj {
    char pad[0x188 - sizeof(RefObj)];

    static __forceinline void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline Cam188() {
        NiCamera_ctor((char*)this);
    }
};

template <class T>
struct NiPointer {
    T* p;
    __forceinline NiPointer() : p(nullptr) {}
    __forceinline ~NiPointer() {
        // vtbl slot 1 = DeleteThis
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((void (*)(void*))((const NiRefObject_vtbl*)p->vtbl)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    __forceinline void reset(T* rhs) {
        T* old = p;
        if (old != rhs) {
            if (rhs)
                _InterlockedIncrement(&rhs->refCount);
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((void (*)(void*))((const NiRefObject_vtbl*)old->vtbl)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct Sub188_A {
    char data[0x10];
    __forceinline Sub188_A() { BSTArrayHeapAllocator_ctor(data); }
    __forceinline ~Sub188_A() noexcept {}
};

struct Sub188_B {
    char data[0x08];
    __forceinline Sub188_B() { BSTArrayBase_ctor(data); }
    __forceinline ~Sub188_B() noexcept {}
};

struct Sub188 {
    Sub188_A a;
    Sub188_B b;
    __forceinline Sub188() {}
    __forceinline ~Sub188() noexcept {}
};

struct Frustum {
    float l;
    float r;
    float t;
    float b;
    float n;
    float f;
    unsigned int ortho;
};

struct BaseCam {
    void* vtbl;
    char pad_08[0x148];
    Frustum viewFrustum;
    char pad_16c[0x188 - 0x16c];

    __forceinline BaseCam() {
        NiCamera_ctor((char*)this);
    }
    __forceinline ~BaseCam() noexcept {}
};

struct MidCam : BaseCam {
    __forceinline MidCam() {
        this->vtbl = vtbl_141b49000;
    }
};

struct BSCubeMapCamera_141559730 : MidCam {
    Sub188 unk188;
    NiPointer<Node180> sp1A0;
    NiPointer<Node180> sp1A8;
    NiPointer<Cam188> sp1B0;
    NiPointer<RefObj> sp1B8;
    NiPointer<RefObj> sp1C0;

    static __forceinline void* operator new(size_t, void* p) noexcept { return p; }
    static __forceinline void operator delete(void*, void*) noexcept {}

    __forceinline BSCubeMapCamera_141559730() {
        _ReadWriteBarrier();
        Frustum tmp;
        NiFrustum_ctor_f89d0((char*)&tmp, nullptr);
        *(unsigned char*)&tmp.ortho = 0;
        tmp.l = -1.0f;
        tmp.r = 1.0f;
        tmp.b = -1.0f;
        tmp.t = 1.0f;
        tmp.n = kFloat_1_copy10;
        tmp.f = kFloat_2048;
        this->viewFrustum = tmp;

        sp1A0.reset(new Node180(0x63));
        sp1A8.reset(new Node180(0x63));
        sp1B0.reset(new Cam188());
    }
};

}
extern "C" char DAT_141b49000[];
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
extern "C" void NiCamera_dtor_efac0(void** a);  // 140eefac0
namespace {
// Drops one reference; destroys the object when the count hits zero.
__forceinline void release_ref(void* obj /* src: GUESS (high) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
}
}
extern "C" float DAT_1420ced48[];
extern "C" unsigned DAT_1420ced98[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Drops one reference; when the count hits zero, calls the object's slot-1 destructor.
__forceinline void rel_ref(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
        void** vtbl = *(void***)obj;  // src: GUESS (medium)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
}
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
namespace {
struct Fn {
    void* vt;  // src: GUESS (medium)
    void* p;  // src: GUESS (medium)
};
}

// sub_141559730  name: BSCubeMapCamera::BSCubeMapCamera  // src: LE_MAP (??0BSCubeMapCamera@@QAE@W4etCubeMapType@0@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSCubeMapCamera::Ctor)
// sub_141559730: BSCubeMapCamera::BSCubeMapCamera constructor
void* BSCubeMapCamera::Construct() {
    SKD_FN(141559730);
    __assume(this != nullptr);
    return new ((void*)this) BSCubeMapCamera_141559730();
}

// sub_1415599b0  name: BSCubeMapCamera::~BSCubeMapCamera  // src: EXE (RTTI BSCubeMapCamera; destructor stores vtbl_141b49000)
// BSCubeMapCamera::~BSCubeMapCamera (sub_1415599b0): reset vptr, release 3 refcounted members, member dtor at +0x188, tail-call base dtor.
void BSCubeMapCamera::Destruct() {
    SKD_FN(1415599b0);
    *((void**)this) = BSCubeMapCamera_vftable;
    release_ref(((void**)this)[0x36]);
    release_ref(((void**)this)[0x35]);
    release_ref(((void**)this)[0x34]);
    BSTSmartPointerArray_dtor_22980((char*)this + 0x188);
    return NiCamera_dtor_efac0((void**)this);
}

// sub_141559a60  name: BSCubeMapCamera::RenderCubemap  // src: COMMONLIB (vtable slot 0x35: virtual void RenderCubemap(FaceEnableFlags a_faceMask, bool a_arg2, bool a_clearScenes, bool a_arg4))
// Tail-forwards its five arguments (a5, a bool, arrives on the stack) to sub_141559ea0.
void BSCubeMapCamera::RenderCubemap(int faceMask /* src: GUESS (medium) */, bool arg2 /* src: GUESS (low) */, bool clearScenes /* src: GUESS (medium) */, bool arg4 /* src: GUESS (low) */) {
    SKD_FN(141559a60);
    this->ClickCubeMap(faceMask, arg2, clearScenes, arg4);
}

// sub_141559a80  name: BSCubeMapCamera::SetFace  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// Re-orients the 3x3 matrix stored at +0x48 (rows of 4 floats at +0x48/+0x58, last element at +0x68) of a1 for one of six axis
// permutations (a2 0..5, from the 3x3 float block at DAT_1420ced48); any other a2 copies the default block at DAT_1420ced98.
// Then calls vslot 0x30 (a zeroed 2-float arg) and returns vslot 0x2f's result.
long long BSCubeMapCamera::SetFace(int axisPermutation /* src: GUESS (medium) */) {
    SKD_FN(141559a80);
    NiAVObject* self = this;
    const float* basis = g_BSCubeMapCamera_SetFace_float;  // src: GUESS (medium) 3x3 source basis
    float columnX = basis[0], m1 = basis[1], m2 = basis[2];  // src: GUESS (medium) basis row 0
    float columnY = basis[4], m4 = basis[5], m5 = basis[6];  // src: GUESS (medium) basis row 1
    float columnZ = basis[8], m7 = basis[9], m8 = basis[10];  // src: GUESS (medium) basis row 2
    float permuted[9];  // src: GUESS (medium) rebuilt 3x3 after the axis swap
    unsigned outBits[9];  // src: GUESS (low) float bit patterns or default dwords
    bool useDefault = false;  // src: GUESS (high) set only on the fallback path
    switch ((unsigned)axisPermutation) {
    case 0:
        permuted[0] = columnX;
        permuted[1] = columnY;
        permuted[2] = -columnZ;
        permuted[3] = m1;
        permuted[4] = m4;
        permuted[5] = -m7;
        permuted[6] = m2;
        permuted[7] = m5;
        permuted[8] = -m8;
        break;
    case 1:
        permuted[0] = -columnX;
        permuted[1] = columnY;
        permuted[2] = columnZ;
        permuted[3] = -m1;
        permuted[4] = m4;
        permuted[5] = m7;
        permuted[6] = -m2;
        permuted[7] = m5;
        permuted[8] = m8;
        break;
    case 2:
        permuted[0] = columnY;
        permuted[1] = -columnZ;
        permuted[2] = columnX;
        permuted[3] = m4;
        permuted[4] = -m7;
        permuted[5] = m1;
        permuted[6] = m5;
        permuted[7] = -m8;
        permuted[8] = m2;
        break;
    case 3:
        permuted[0] = -columnY;
        permuted[1] = columnZ;
        permuted[2] = columnX;
        permuted[3] = -m4;
        permuted[4] = m7;
        permuted[5] = m1;
        permuted[6] = -m5;
        permuted[7] = m8;
        permuted[8] = m2;
        break;
    case 4:
        permuted[0] = columnZ;
        permuted[1] = columnY;
        permuted[2] = columnX;
        permuted[3] = m7;
        permuted[4] = m4;
        permuted[5] = m1;
        permuted[6] = m8;
        permuted[7] = m5;
        permuted[8] = m2;
        break;
    case 5:
        permuted[0] = -columnZ;
        permuted[1] = columnY;
        permuted[2] = -columnX;
        permuted[3] = -m7;
        permuted[4] = m4;
        permuted[5] = -m1;
        permuted[6] = -m8;
        permuted[7] = m5;
        permuted[8] = -m2;
        break;
    default:
        // unknown permutation: fall back to the stored default block
        useDefault = true;
        for (int i = 0; i < 9; ++i)  // src: GUESS (high) loop index over 9 dwords
            outBits[i] = NiMatrix3_IDENTITY[i];
        break;
    }
    if (!useDefault) {
        for (int i = 0; i < 9; ++i)  // src: GUESS (high) loop index over 9 floats
            outBits[i] = *(unsigned*)&permuted[i];
    }
    // write the 9 dwords into the transform block at +0x48
    unsigned* dst = (unsigned*)&self->local;  // src: GUESS (medium) write cursor into the transform block
    dst[0] = outBits[0];
    dst[1] = outBits[1];
    dst[2] = outBits[2];
    dst[3] = outBits[3];
    dst[4] = outBits[4];
    dst[5] = outBits[5];
    dst[6] = outBits[6];
    dst[7] = outBits[7];
    dst[8] = outBits[8];
    float zeroArgs[2];  // src: GUESS (high) zeroed 2-float argument for the update call
    zeroArgs[0] = 0.0f;
    zeroArgs[1] = 0.0f;
    (*(const NiAVObject_vtbl**)(self))->UpdateWorldData(self, zeroArgs);
    return ((long long (*)(char*))(*(const NiAVObject_vtbl**)(self))->UpdateWorldBound)((char*)self);
}

// sub_14155a2c0  name: BSCubeMapCamera::Dtor  // src: COMMONLIB (CommonLibSSE-po3)
// BSCubeMapCamera dtor (scalar-deleting variant): releases refcounted members, base dtor, optional delete.
BSCubeMapCamera* BSCubeMapCamera::Dtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(14155a2c0);
    // Reset the vtable to the BSCubeMapCamera one before releasing members.
    *(void**)this = BSCubeMapCamera_vftable;
    rel_ref((char*)this->cameraBackground);
    rel_ref((char*)this->secondAccumulator);
    rel_ref((char*)this->accumulator);
    BSTSmartPointerArray_dtor_22980((char*)&this->scenes);
    ((void (*)(void** base /* src: GUESS (medium) */))NiCamera_dtor_efac0)((void**)this);
    // Bit 0 of flags requests the scalar delete of the 0x1c8-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x1c8);
    return this;
}

// sub_14052f310  name: BSCubeMapCamera::AddScene  // src: GUESS (confidence: medium) (appends AddRef'd obj into self scenes array via ReserveSlot index allocation)
// Appends obj (AddRef'd) into self->+0x188 array via sub_140ce0a20 index allocation.
// sub_140ce0a20 = BSTArrayBase::ReserveSlot
__int64 BSCubeMapCamera::AddScene(NiNode* obj /* src: GUESS (medium) */) {
    SKD_FN(14052f310);
    __int64 result;  // src: GUESS (medium)
    Fn f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &this->scenes;
    try {
        result = BSTArrayBase_AddUninitialized(&this->scenes.size, &f, this->scenes.capacity, 8);
    } catch (...) {
        throw;
    }
    if ((unsigned)result != 0xFFFFFFFFu) {
        s64 index = (unsigned)result;  // src: GUESS (medium)
        char* sceneData = (char*)this->scenes.data;  // src: GUESS (medium)
        result = (__int64)sceneData;
        ((__int64*)sceneData)[index] = (__int64)obj;
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
    }
    return result;
}
