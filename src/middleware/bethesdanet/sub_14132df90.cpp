#include "global_names.h"
// name: BSTArray_DestroyElements_AndForEach_14132df90  // src: GUESS (confidence: low) (empties the array of the answer, then calls the platform with a function that fills it; 5 when the platform is off)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears the holder's element vtables, gates on sub_141252f90, then dispatches a func_impl through vfunc +0x68.

namespace {
// Struct_14132df90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132df90_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132df90_a1) == 0x10, "Struct_14132df90_a1 layout");
}

namespace {
// Struct_14132df90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132df90_a2 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14132df90_a2) == 0x18, "Struct_14132df90_a2 layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" char DAT_141aefbe0[];

namespace {
struct FuncImplNoAlloc {
    void* vt;
    char* a;
    unsigned* r;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14132df90(Struct_14132df90_a1* self /* src: GUESS (medium) */, Struct_14132df90_a2* object /* src: GUESS (low) */) {
    char* unk00 = object->entries;
    unsigned result = 2;
    if (unk00) {
        unsigned unk10 = object->entryCount;
        if (unk10) {
            unsigned long long remaining = unk10;
            do {
                (*(void (**)(void*, unsigned))(*(char**)unk00 + 0))(unk00, 0);
                unk00 += 0x198;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)object);
        object->entryCount = 0;
    }
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform))
        return 5;
    alignas(8) unsigned char f_ff[0x40];  // frame_fix: retail frame object v11 (f), class 25
    typedef FuncImplNoAlloc f_ff_t;
    f_ff_t& f = *reinterpret_cast<f_ff_t*>(f_ff + 0x0);
    f.vt = std_Func_impl_no_alloc_lambda_24101325cc54bf1cb4d42a0539f4477f_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f.a = (char*)object;
    f.r = &result;
    *(void**)((char*)&f + 0x38) = &f;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long key = (*(unsigned long long (**)(char*, void*))(*(char**)self + 0x68))((char*)self, &f);
    BSPlatform_BSAsyncRequestMap_Wait(key);
    return result;
}
