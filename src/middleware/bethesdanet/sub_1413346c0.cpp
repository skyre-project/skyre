// name: std::_Func_impl_no_alloc::New_1413346c0  // src: GUESS (confidence: medium) (allocate 0x50-byte _Func_impl_no_alloc wrapper, init vtable/functor/+0x48 field, return it (free+rethrow on throw))
// sub_1413346c0: allocate 0x50-byte _Func_impl_no_alloc wrapper, init vtable/functor/+0x48 field, return it (free+rethrow on throw)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1413346c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413346c0_a1 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1413346c0_a1) == 0x48, "Struct_1413346c0_a1 layout");
}

namespace {
// Struct_1413346c0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413346c0_v2 {
    void* unk00;                        // 00
    unsigned char callbackStorage[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1413346c0_v2) == 0x50, "Struct_1413346c0_v2 layout");
}
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141aefb70[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_function_ctor_34f70(char* self, char* src);  // 141334f70
extern "C" void MemoryManager_SizedDeallocate(void* p, unsigned size);  // 14010ed20

extern "C" void* sub_1413346c0(Struct_1413346c0_a1* other /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1413346c0_v2* v2 = (Struct_1413346c0_v2*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, false);
    try {
        v2->unk00 = std_Func_impl_no_alloc_lambda_9a7616d9a37f73ea5291ed72e5e157d5_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
        std_function_ctor_34f70((char*)&v2->callbackStorage, (char*)other);
        v2->unk48 = other->unk40;
    } catch (...) {
        MemoryManager_SizedDeallocate(v2, 0x50);
        throw;
    }
    return v2;
}
