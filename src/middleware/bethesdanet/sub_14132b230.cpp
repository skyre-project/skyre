// name: BSTArray_DestroyElements_AndForEach_14132b230  // src: GUESS (confidence: low) (empties the array of the answer, then calls the platform with a function that fills it; 5 when the platform is off)
// Teardown of holder array, gated dispatch of a no-alloc functor via vfunc[1], returns out-result (5 on gate fail).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14132b230_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132b230_holder {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14132b230_holder) == 0x14, "Struct_14132b230_holder layout");
}

namespace {
// Struct_14132b230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132b230_self {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132b230_self) == 0x10, "Struct_14132b230_self layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" char DAT_141aefa90[];

namespace {
struct Functor {
    void* vt;
    void* holder;
    unsigned* out;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14132b230(Struct_14132b230_self* self, Struct_14132b230_holder* holder) {
    unsigned result = 2;
    char* cursor = (char*)((void**)holder)[0];
    if (cursor) {
        unsigned cnt = holder->count;
        if (cnt) {
            unsigned long long n = cnt;
            do {
                (*(void (**)(void*, unsigned))(*(char**)cursor))(cursor, 0);
                cursor += 0x2a8;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->count = 0;
    }
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform))
        return 5;
    alignas(8) unsigned char f_ff[0x40];  // frame_fix: retail frame object v11 (f), class 25
    typedef Functor f_ff_t;
    f_ff_t& f = *reinterpret_cast<f_ff_t*>(f_ff + 0x0);
    f.vt = std_Func_impl_no_alloc_lambda_341b1c9d0e86cae838e573fdd1bf7c90_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f.holder = holder;
    f.out = &result;
    *(void**)((char*)&f + 0x38) = &f;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long r =
        (*(unsigned long long (**)(void*, void*))(*(char**)self + 8))(self, &f);
    BSPlatform_BSAsyncRequestMap_Wait(r);
    return result;
}
