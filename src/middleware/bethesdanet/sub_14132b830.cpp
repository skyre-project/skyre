// name: BSTArray_DestroyElements_AndForEach_14132b830  // src: GUESS (confidence: low) (empties the array of the answer, then calls the platform with a function that fills it; 5 when the platform is off)
// sub_14132b830: drain holder elements (vfunc0 each, stride 0x2a8), reset count, gate on sub_141252f90(a1[1]), dispatch lambda via a1 vtbl[3], return flag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_14132b830_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132b830_a2 {
    unsigned char _pad_0[0x10];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132b830_a2) == 0x14, "Struct_14132b830_a2 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" char DAT_141aefac8[];

namespace {
struct LambdaFunc {
    void* vt;
    void** holder;
    unsigned* out;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14132b830(void** self /* src: GUESS (medium) */, Struct_14132b830_a2* entries /* src: GUESS (medium) */) {
    unsigned result = 2;
    char* p = (char*)((void**)entries)[0];
    if (p) {
        unsigned long long n = entries->size;
        if (n) {
            char* obj = p;
            do {
                void** vt = *(void***)obj;
                ((void (*)(void*, unsigned long long))vt[0])(obj, 0);
                obj += 0x2a8;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)entries);
        entries->size = 0;
    }
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable((char*)self[1]))
        return 5;
    LambdaFunc f;
    f.vt = std_Func_impl_no_alloc_lambda_5745a6f5aa7c37155a76c02c085037fc_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f.holder = (void**)entries;
    f.out = &result;
    void** vt = (void**)self[0];
    unsigned long long r = ((unsigned long long (*)(void**, void*))vt[3])(self, &f);
    BSPlatform_BSAsyncRequestMap_Wait(r);
    return result;
}
