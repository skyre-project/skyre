// name: BSPlatform::ContentVersion::Make_FromId  // src: GUESS (confidence: medium) (Allocates and constructs a 0xB0-byte object from a copied record and stores it into a smart pointer)
// Allocates and constructs a 0xB0-byte object from a copied record and stores it into a smart pointer.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct Rec {
    char data[0x38];
};

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char ContentRecord_Clear(char* self);  // 1412985c0
extern "C" int* std_shared_ptr_ctor_999e0(void** self, void* object);  // 1412999e0

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct ArgGuard {
    Rec* p;
    __forceinline ~ArgGuard() {
        BSPlatform_ContentId_dtor((char*)p);
    }
};

struct BasePart {
    char pad[0x28];
    __forceinline BasePart() {
        BSPlatform_ContentId_ctor_5ac80(this);
    }
    __forceinline ~BasePart() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct StrMember {
    uint64_t ptr;
    uint32_t len;
    uint32_t pad;
    __forceinline StrMember() : ptr(0), len(0) {}
    __forceinline ~StrMember() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Sub80 {
    char pad[0x10];
    __forceinline Sub80() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~Sub80() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Sub90 {
    char pad[0x08];
    __forceinline Sub90() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub90() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Mid80 {
    Sub80 s80;
    Sub90 s90;
    __forceinline Mid80() : s80(), s90() {}
};

struct ObjB0 : BasePart {
    StrMember m28;
    StrMember m38;
    char pad48[8];
    StrMember m50;
    StrMember m60;
    char pad70[0x10];
    Mid80 m80;
    StrMember m98;
    char padA8[8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline ObjB0(Rec* r)
        : BasePart(), m28(), m38(), m50(), m60(), m80(), m98() {
        ArgGuard rg{r};
        BSPlatform_ContentId_assign((int*)this, (int*)r);
        ContentRecord_Clear((char*)this);
    }
};

}  // namespace

extern "C" void** sub_141296d20(void** outPtr /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */) {
    ArgGuard ag{src};
    Rec tmp;
    ObjB0* obj = new ObjB0(BSPlatform_ContentId_ContentId_Copy(&tmp, src));
    outPtr[0] = nullptr;
    outPtr[1] = nullptr;
    std_shared_ptr_ctor_999e0(outPtr, obj);
    return outPtr;
}
