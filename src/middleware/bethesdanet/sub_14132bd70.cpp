#include "global_names.h"
// name: BSPlatform::GetContentAndWait_14132bd70  // src: GUESS (confidence: low) (empties the array of the answer, starts the query with a function that fills it and waits for the result)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_14132bd70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132bd70_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132bd70_a1) == 0x10, "Struct_14132bd70_a1 layout");
}

namespace {
// Struct_14132bd70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132bd70_a3 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14132bd70_a3) == 0x18, "Struct_14132bd70_a3 layout");
}
extern "C" char DAT_141aefb38[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0

namespace {
struct LambdaObj {
    void** vt;
    char* holder;
    unsigned* out;
};
}

extern "C" unsigned sub_14132bd70(Struct_14132bd70_a1* self /* src: GUESS (medium) */, unsigned long long contentId /* src: GUESS (medium) */, Struct_14132bd70_a3* object /* src: GUESS (low) */) {
    unsigned result = 2;
    char* unk00 = object->entries;
    if (unk00) {
        unsigned unk10 = object->entryCount;
        if (unk10) {
            unsigned long long n = unk10;
            do {
                (*(void (**)(void*, unsigned))(*(char**)unk00))(unk00, 0);
                unk00 += 0x2a8;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)object);
        object->entryCount = 0;
    }
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform))
        return 5;
    alignas(8) unsigned char obj_ff[0x40];  // frame_fix: retail frame object v13 (obj), class 25
    typedef LambdaObj obj_ff_t;
    obj_ff_t& obj = *reinterpret_cast<obj_ff_t*>(obj_ff + 0x0);
    obj.vt = (void**)std_Func_impl_no_alloc_lambda_3f72cc610160381ccdd158818d8dba86_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    obj.holder = (char*)object;
    obj.out = &result;
    *(void**)((char*)&obj + 0x38) = &obj;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long r = (*(unsigned long long (**)(char*, unsigned long long, void*))(*(char**)self + 0x28))((char*)self, contentId, &obj);
    BSPlatform_BSAsyncRequestMap_Wait(r);
    return result;
}
