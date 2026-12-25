// name: BSTDerivedCreator<BGSPackageDataObjectList,IPackageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IPackageData>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a BGSPackageDataObjectList (0x40 bytes) and returns its +8 interface.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_1418c5718[];
extern "C" void* vtbl_1418c5780[];

namespace {
struct Sub1 {
    char pad[0x10];
    __forceinline Sub1() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Sub1() {}
};
struct Sub2 {
    char pad[0x8];
    __forceinline Sub2() { BSTArrayBase_ctor(this); }
    __forceinline ~Sub2() {}
};
struct Pair {
    Sub1 s1;
    Sub2 s2;
    __forceinline Pair() : s1(), s2() {}
    __forceinline ~Pair() {}
};

struct Base0 {
    void* vtbl0;
};
struct Base1 {
    void* vtbl1;
};

struct BGSPackageDataObjectList : Base0, Base1 {
    uint64_t unk10;
    void* self18;
    Pair arr;
    uint32_t unk38;
    uint32_t pad3c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSPackageDataObjectList() {
        unk10 = 1;
        _ReadWriteBarrier();
        unk10 = 0;
        vtbl0 = vtbl_1418c5718;
        vtbl1 = vtbl_1418c5780;
        unk38 = 0;
        self18 = this;
    }
};
}

extern "C" Base1* sub_1404526a0() {
    return new BGSPackageDataObjectList();
}
