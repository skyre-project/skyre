// name: NiSequence::Create  // src: GUESS (confidence: low) (pool-allocates 0x58-byte object, runs base ctor, inits two sized sub-arrays, returns it)
// sub_140f870d0: cloned from sub_140f878d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f870d0: NiSequence-style factory: allocate 0x58 bytes from the MM pool (no alloc-tag scope), run the
// NiObject base ctor, init two sized sub-arrays (+0x18 / +0x30, capacity 0xC) and drop the smart ref at +0x48.
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiObject;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" long long NiTArray_char_ptr64_NiTMallocInterface_char_ptr64_SetSize(void* self, unsigned int newCount);  // 140f87ec0
extern "C" long long NiTArray_SetSize_87fc0(void* self, unsigned int n);  // 140f87fc0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a5b798[];
extern "C" char vtbl_141a4f908[];
extern "C" char vtbl_141a5b788[];

#define F(T, o) (*(T*)(d + (o)))

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
// 0x58-byte object; fields are addressed by offset since no type header exists for it.
struct Obj {
    char d[0x58];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiObject_ctor((NiObject*)this);
        F(void*, 0) = vtbl_141a5b798;
        F(unsigned, 0x28) = 0;
        F(unsigned, 0x2c) = 0x10000;
        F(unsigned long long, 0x20) = 0;
        F(void*, 0x18) = vtbl_141a4f908;
        F(unsigned, 0x40) = 0;
        F(unsigned, 0x44) = 0x10000;
        F(unsigned long long, 0x38) = 0;
        F(void*, 0x30) = vtbl_141a5b788;
        F(unsigned long long, 0x48) = 0;
        F(unsigned long long, 0x10) = 0;
        NiTArray_char_ptr64_NiTMallocInterface_char_ptr64_SetSize(d + 0x18, 0xc);
        F(unsigned short, 0x2e) = 0xc;
        NiTArray_SetSize_87fc0(d + 0x30, 0xc);
        F(unsigned short, 0x46) = 0xc;
        RefObj* r = F(RefObj*, 0x48);
        if (r) {
            F(RefObj*, 0x48) = 0;
            if (_InterlockedExchangeAdd(&r->rc, -1) == 1)
                ((void(__fastcall*)(RefObj*))r->vt[1])(r);
        }
        F(unsigned, 0x50) = 0;
    }
};
}

extern "C" void* sub_140f870d0() {
    return new Obj;
}
