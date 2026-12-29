// name: BSPlatform::ContentVersion::Make  // src: GUESS (confidence: medium) (Allocates a 0xB0-byte object, constructs it via ContentVersion::ContentVersion, and stores it into a smart pointer)
// Allocates a 0xB0-byte object, constructs it via sub_141298720, and stores it into a smart pointer.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Rec {
    char data[0x38];
};

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* sub_141298720(void* self, Rec* content, void* source);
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

struct ObjB0 {
    char data[0xB0];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline ObjB0(Rec* r, void* a3) {
        sub_141298720(this, r, a3);
    }
};

}  // namespace

extern "C" void** sub_141296e60(void** object /* src: GUESS (low) */, Rec* src /* src: GUESS (medium) */, void* argument /* src: GUESS (medium) */) {
    ArgGuard ag{src};
    Rec tmp;
    ObjB0* obj = new ObjB0(BSPlatform_ContentId_ContentId_Copy(&tmp, src), argument);
    object[0] = nullptr;
    object[1] = nullptr;
    std_shared_ptr_ctor_999e0(object, obj);
    return object;
}
