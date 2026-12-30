// name: InitLazyObj40Member  // src: GUESS (confidence: low) (lazily allocates a 0x40-byte object into a null slot at o+0x3c8, via the MemoryManager allocator)
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "task_msg_ref28_spin_guard.h"
struct Opaque_1406ff2b0_initA;

namespace {
struct Struct_1406ff2b0_owner;
}

namespace {
// Struct_1406ff2b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ff2b0_owner {
    unsigned char _pad_0[0x3C8];
    void* unk3C8;  // 3C8
};
static_assert(sizeof(Struct_1406ff2b0_owner) == 0x3D0, "Struct_1406ff2b0_owner layout");
}

namespace {
// Struct_1406ff2b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ff2b0_self {
    unsigned char _pad_0[0x10];
    Struct_1406ff2b0_owner* owner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ff2b0_self) == 0x18, "Struct_1406ff2b0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* sub_1407f5750(void*, void*, void*) throw(...);
namespace {
struct Obj40 {
    char b[0x40];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __declspec(noinline) Obj40(void* a, void* b) { sub_1407f5750(this, a, b); }
};
}
extern "C" void sub_1406ff2b0(Struct_1406ff2b0_self* self /* src: GUESS (low) */, Opaque_1406ff2b0_initA* initA /* src: GUESS (low) */, TESForm* initB /* src: GUESS (low) */) throw(...) {
    Struct_1406ff2b0_owner* owner = self->owner;  // src: GUESS (medium)
    if (owner && owner->unk3C8 == 0) {
        Obj40* lazy = new Obj40(initA, (void*)initB);  // src: GUESS (medium)
        F_(void*, F_(char*, self, 0x10), 0x3c8) = lazy;
    }
}
