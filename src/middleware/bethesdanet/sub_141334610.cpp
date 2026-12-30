// name: std::_Func_impl_no_alloc::New_141334610  // src: GUESS (confidence: medium) (Allocates and initialises a 0x50-byte _Func_impl_no_alloc holding a cloned callback and a copied context pointer)
// Allocates and initialises a 0x50-byte _Func_impl_no_alloc holding a cloned callback and a copied context pointer.
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141334610_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334610_rdi {
    char* unk00;                        // 00
    unsigned char callable[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141334610_rdi) == 0x10, "Struct_141334610_rdi layout");
}

namespace {
// Struct_141334610_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334610_a1 {
    unsigned char _pad_0[0x38];
    char* callback;                        // 38  src: GUESS (medium)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_141334610_a1) == 0x48, "Struct_141334610_a1 layout");
}

namespace {
// Struct_141334610_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334610_rbx {
    unsigned char _pad_0[0x38];
    long long callback;                    // 38  src: GUESS (medium)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_141334610_rbx) == 0x48, "Struct_141334610_rbx layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_SizedDeallocate(void* p, unsigned size);  // 14010ed20
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141aefb70[];

extern "C" void* sub_141334610(Struct_141334610_a1* source /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* p = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, false);
    Struct_141334610_rdi* rdi = (Struct_141334610_rdi*)p;
    char* result;
    try {
        rdi->unk00 = std_Func_impl_no_alloc_lambda_9a7616d9a37f73ea5291ed72e5e157d5_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
        Struct_141334610_rbx* rbx = (Struct_141334610_rbx*)&rdi->callable;
        rbx->callback = 0;
        char* obj = source->callback;
        if (obj) {
            *(void**)&rbx->callback = (*(void* (**)(void*, void*))(*(char**)obj))(obj, rbx);
        }
        rbx->unk40 = source->unk40;
        result = (char*)rdi;
    } catch (...) {
        MemoryManager_SizedDeallocate(p, 0x50);
        throw;
    }
    return result;
}
