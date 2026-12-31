// BSDynamicTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDynamicTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSDynamicTriShape.cpp.
#include "types/Struct_14100c2f0.h"
#include "types/BSGeometry.h"
#include "types/BSDynamicTriShape.h"
#include <windows.h>
#include <stddef.h>
#include "types/NiCloningProcess.h"
#include "mem_alloc_tag_scope.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct NiCloningProcess;
extern "C" void* BSGeometry_CopyMembers(void* self, void* dst, NiCloningProcess* ctx);
extern "C" long long crt_NiMalloc(long long id);
extern "C" void crt_NiFree(const char* a);
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);
extern "C" void* crt_memset(void* d, int c, unsigned long long n);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* DAT_14331d7c0;
struct BSTriShape;
extern "C" BSTriShape* BSTriShape_ctor_f2250(void*) throw(...);
extern "C" char vtbl_141a4a408[];
namespace {
struct Obj {
    union {
        BSDynamicTriShape shape;
    };  // in a union: only the constructor called below runs
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj() {
        BSTriShape_ctor_f2250(this);
        *(void**)this = vtbl_141a4a408;
        shape.dynamicData = 0;
        *(void**)&shape.lock.owningThread = 0;  // lock slot, BSSpinLock size not known here
        *(void**)&shape.dataSize = 0;  // dataSize/frameCount pair written as one pointer
        shape.type = 4;
    }
};
}
namespace {
struct Obj_140efdf30 {
    union {
        BSDynamicTriShape d;
    };  // in a union: only the constructor called below runs; src: GUESS (high) sized 0x180 by the allocation
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj_140efdf30() {
        BSTriShape_ctor_f2250(this);
        *(void**)this = vtbl_141a4a408;
        d.dynamicData = 0;  // dynamic vertex block +0x160
        *(void**)((char*)&d + 0x168) = 0;  // +0x168 is the BSSpinLock slot, cleared as one qword
        *(void**)((char*)&d + 0x170) = 0;  // +0x170 covers dataSize and frameCount
        d.type = 4;  // geometry type byte
    }
};
}

// sub_140efd1c0  name: BSDynamicTriShape::CopyStateTo  // src: GUESS (confidence: medium) (copies all per-shape state into dst)
// Copies state from self to dst (vtable-managed handle, words, and a 0x170-sized buffer with memcpy/memset tail).
void BSDynamicTriShape::CopyStateTo(BSDynamicTriShape* dst /* src: GUESS (high) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */) {
    SKD_FN(140efd1c0);
    BSGeometry_CopyMembers(this, dst, cloningProcess);
    if (dst->rendererData) {
        void* g = IRendererResourceManager_pInstance;  // src: GUESS (low) global handler object
        (*(void (**)(void*, void*))(*(char**)g + 0x58))(g, dst->rendererData);  // rdx = handle (retail)
    }
    Struct_14100c2f0* rendererHandle = (Struct_14100c2f0*)this->rendererData;  // src: GUESS (medium) handle being moved
    if (rendererHandle) {
        void* g = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)g + 0x50))(g, rendererHandle);
        rendererHandle = (Struct_14100c2f0*)this->rendererData;
    }
    dst->rendererData = rendererHandle;
    dst->triangleCount = this->triangleCount;
    dst->vertexCount = this->vertexCount;
    unsigned int count = this->dataSize;  // src: GUESS (medium) buffer size
    if (count != dst->dataSize) {
        crt_NiFree((char*)dst->dynamicData);
        dst->dynamicData = (void*)crt_NiMalloc(count);
        dst->dataSize = count;
        count = this->dataSize;
    }
    const void* srcData = this->dynamicData;  // src: GUESS (medium) source buffer
    void* dstData = dst->dynamicData;  // src: GUESS (medium) destination buffer
    if (count) {
        if (dstData) {
            if (srcData) {
                crt_memcpy(dstData, srcData, count);
                return;
            }
            crt_memset(dstData, 0, count);
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

// sub_140efd470  name: BSDynamicTriShape::Create  // src: GUESS (confidence: medium) (allocates 0x180-byte object under tag 0x3d, runs BSTriShape ctor, sets vptr and dynamic-vertex field)
// sub_140efd470 -- BSDynamicTriShape create function: alloc 0x180 under tag 0x3d; BSTriShape ctor
// sub_140ef2250; vptr; dynamic vertex block +0x160/+0x168/+0x170 = 0; geometry type byte (+0x150) = 4.
// static
void* BSDynamicTriShape::Create() {
    SKD_FN(140efd470);
    AutoMemContext ts(MC_GB_SYSTEM);
    return new Obj();
}

// sub_140efd710  name: BSDynamicTriShape::Unlock  // src: GUESS (confidence: medium) (Recursive lock-leave on the shape's lock field; caller is the Verlet write-back, so it releases afte)
// sub_140efd710 -- recursive spin-lock leave (owner tid @+0x168, count @+0x16c).
unsigned BSDynamicTriShape::Unlock() {
    SKD_FN(140efd710);
    return LockLeaveRaw((unsigned*)&this->lock);
}

// sub_140efdf30  name: BSDynamicTriShape::CreateInstance  // src: GUESS (confidence: medium) (allocates 0x180-byte object under tag 0x3d, runs BSTriShape ctor, sets vptr and type 4, returns it)
// sub_140efdf30: cloned from sub_140efd470 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140efdf30 -- BSDynamicTriShape create function: alloc 0x180 under tag 0x3d; BSTriShape ctor
// sub_140ef2250; vptr; dynamic vertex block +0x160/+0x168/+0x170 = 0; geometry type byte (+0x150) = 4.
// static
void* BSDynamicTriShape::CreateInstance() {
    SKD_FN(140efdf30);
    AutoMemContext ts(MC_GB_SYSTEM);
    return new Obj_140efdf30();
}
