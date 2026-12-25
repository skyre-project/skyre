// bhkListShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkListShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkListShape.cpp.
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkListShape.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141a7faf0[];
extern "C" char vtbl_141a7fcb0[];
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_143338938;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ListShapeBase {
    void* vt;
    char pad[0x10];
    __forceinline ListShapeBase() {
        bhkRefObject_ctor((bhkRefObject*)&vt);
    }
    __forceinline ~ListShapeBase() {}
};

struct ListShape : ListShapeBase {
    void* f18;
    int f20;
    int f24;
    char f28;
    char pad29[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListShape() {
        f18 = nullptr;
        vt = vtbl_141826ec8;
        f20 = 0;
        ++bhkShape_iCount;
        vt = vtbl_141a7faf0;
        ++g_bhkListShape_ctor_count;
        vt = vtbl_141a7fcb0;
        f28 = 0;
        ++g_bhkListShape_count;
    }
};
}

// sub_1410b4b00  name: bhkListShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_1410b4b00: allocates bhkListShape and invokes virtual +0x190 on self
NiObject* bhkListShape::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(1410b4b00);
    TagScope tag(0x35);
    ListShape* clone = new ListShape();  // src: GUESS (medium)
    SpinLock_Acquire();
    // slot 0x32 (+0x190) is the clone-finishing virtual on the source
    this->CopyMembers((bhkShape*)clone, cloning);
    SpinLock_Release();
    return (NiObject*)(clone);  // src: GUESS (low)
}
