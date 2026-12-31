// BSDismemberSkinInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDismemberSkinInstance.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSDismemberSkinInstance.cpp.
#include "types/BSDismemberSkinInstance.h"
#include "mem_alloc_tag_scope.h"
#include <windows.h>
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject*) throw(...);
extern "C" char vtbl_141a495e0[];
extern "C" char vtbl_141a49718[];
namespace {
struct Obj {
    char d[0xa0];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj() {
        NiObject_ctor((NiObject*)this);
        *(void**)this = vtbl_141a495e0;
        ((BSDismemberSkinInstance*)d)->skinData = nullptr;
        ((BSDismemberSkinInstance*)d)->skinPartition = nullptr;
        ((BSDismemberSkinInstance*)d)->rootParent = nullptr;
        ((BSDismemberSkinInstance*)d)->bones = nullptr;
        ((BSDismemberSkinInstance*)d)->boneWorldTransforms = nullptr;
        ((BSDismemberSkinInstance*)d)->frameID = -1;
        *(void**)&((BSDismemberSkinInstance*)d)->numMatrices = 0;
        ((BSDismemberSkinInstance*)d)->allocatedSize = 0;
        ((BSDismemberSkinInstance*)d)->boneMatrices = nullptr;
        ((BSDismemberSkinInstance*)d)->prevBoneMatrices = nullptr;
        ((BSDismemberSkinInstance*)d)->skinToWorldWorldToSkinMatrix = nullptr;
        InitializeCriticalSection((LPCRITICAL_SECTION)((char*)&((BSDismemberSkinInstance*)d)->lock));
        *(void**)this = vtbl_141a49718;
        ((BSDismemberSkinInstance*)d)->numPartitions = 0;
        ((BSDismemberSkinInstance*)d)->partitions = nullptr;
        d[0x98] = 1;
    }
};
}
namespace {
struct Obj_140ef6b50 {
    char d[0xa0];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj_140ef6b50() {
        NiObject_ctor((NiObject*)this);
        *(void**)this = vtbl_141a495e0;
        *(void**)(d + 0x10) = 0;
        *(void**)(d + 0x18) = 0;
        *(void**)(d + 0x20) = 0;
        *(void**)(d + 0x28) = 0;
        *(void**)(d + 0x30) = 0;
        *(int*)(d + 0x38) = -1;
        *(void**)(d + 0x3c) = 0;
        *(int*)(d + 0x44) = 0;
        *(void**)(d + 0x48) = 0;
        *(void**)(d + 0x50) = 0;
        *(void**)(d + 0x58) = 0;
        InitializeCriticalSection((LPCRITICAL_SECTION)(d + 0x60));
        *(void**)this = vtbl_141a49718;
        *(int*)(d + 0x88) = 0;
        *(void**)(d + 0x90) = 0;
        d[0x98] = 1;
    }
};
}

// sub_140ef63a0  name: BSDismemberSkinInstance::Create  // src: GUESS (confidence: medium) (allocates 0xA0 object, runs NiObject/NiSkinInstance ctors, then sets BSDismember vptr and fields; a )
// sub_140ef63a0 -- BSDismemberSkinInstance create function: alloc 0xA0 under tag 0x40; NiObject ctor
// sub_140edcbc0; inlined NiSkinInstance ctor (vptr 0x141a495e0, zeroed link slots, +0x38 = -1,
// critical section at +0x60); then the BSDismember vptr (0x141a49718), +0x88 = 0, +0x90 = 0, +0x98 = 1.
// static
void* BSDismemberSkinInstance::Create_140ef63a0() {
    SKD_FN(140ef63a0);
    AutoMemContext ts(MC_GB_SKIN);
    return new Obj();
}

// sub_140ef6b50  name: BSDismemberSkinInstance::Create  // src: GUESS (confidence: medium) (allocates 0xA0 object under tag 0x40, runs NiObject and NiSkinInstance ctors, then sets the BSDismem)
// sub_140ef6b50: cloned from sub_140ef63a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140ef6b50 -- BSDismemberSkinInstance create function: alloc 0xA0 under tag 0x40; NiObject ctor
// sub_140edcbc0; inlined NiSkinInstance ctor (vptr 0x141a495e0, zeroed link slots, +0x38 = -1,
// critical section at +0x60); then the BSDismember vptr (0x141a49718), +0x88 = 0, +0x90 = 0, +0x98 = 1.
// static
void* BSDismemberSkinInstance::Create_140ef6b50() {
    SKD_FN(140ef6b50);
    AutoMemContext ts(MC_GB_SKIN);
    return new Obj_140ef6b50();
}
