#include "global_names.h"
// name: BSTArray_DestroyElements_AndForEach_14132bbd0  // src: GUESS (confidence: low) (empties the array of the answer, then calls the platform with a function that fills it; 5 when the platform is off)
// sub_14132bbd0: drain element array at a2, then dispatch a stack lambda via self's vtable slot +0x20; returns status.

namespace {
// Struct_14132bbd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132bbd0_a2 {
    char* entryArray;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14132bbd0_a2) == 0x18, "Struct_14132bbd0_a2 layout");
}

namespace {
// Struct_14132bbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132bbd0_self {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132bbd0_self) == 0x10, "Struct_14132bbd0_self layout");
}
namespace {
struct Lam {
    void* vt;
    char* a;
    unsigned* p;
};
}
extern "C" char DAT_141aefb00[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14132bbd0(Struct_14132bbd0_self* self, Struct_14132bbd0_a2* entries /* src: GUESS (medium) */) {
    char* cursor = entries->entryArray;
    unsigned result = 2;
    if (cursor) {
        unsigned count = entries->count;
        if (count) {
            unsigned long long n = count;
            char* e = cursor;
            do {
                (*(void (**)(void*, unsigned))(*(void**)e))(e, 0);
                e += 0x2a8;
            } while (--n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)entries);
        entries->count = 0;
    }
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform))
        return 5;
    alignas(8) unsigned char lam_ff[0x40];  // frame_fix: retail frame object v11 (lam), class 25
    typedef Lam lam_ff_t;
    lam_ff_t& lam = *reinterpret_cast<lam_ff_t*>(lam_ff + 0x0);
    lam.vt = std_Func_impl_no_alloc_lambda_ed12f3f97c740fc4efe6fbad43373cdf_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    lam.a = (char*)entries;
    lam.p = &result;
    *(void**)((char*)&lam + 0x38) = &lam;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long key = (*(unsigned long long (**)(void*, void*))(*(char**)self + 0x20))(self, &lam);
    BSPlatform_BSAsyncRequestMap_Wait(key);
    return result;
}
