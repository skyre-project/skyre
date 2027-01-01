// name: bnet::AsyncTask::`scalar deleting destructor'_1414634b0  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x90 bytes; class from vtable of the task base class)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_1414634b0: teardown of a callback/refcounted-holder object; optional delete (a2 & 1), returns this.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1414634b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414634b0_v6 {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414634b0_v6) == 0x10, "Struct_1414634b0_v6 layout");
}

namespace {
// Struct_1414634b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414634b0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    char* controlBlock;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    void* unk40;                        // 40
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    void* unk50;                        // 50
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414634b0_a1) == 0x78, "Struct_1414634b0_a1 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_1414634b0(Struct_1414634b0_a1* result, unsigned flags) noexcept {
    std_shared_ptr_dtor_84e80((void**)&result->unk70);
    void (*function)(void*) = *(void (**)(void*))(&result->unk58);
    if (function)
        function(result->unk50);
    result->unk50 = nullptr;
    void (*release)(void*) = *(void (**)(void*))(&result->unk48);
    if (release)
        release(result->unk40);
    result->unk40 = nullptr;
    Struct_1414634b0_v6* controlBlock = (Struct_1414634b0_v6*)result->controlBlock;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
            (**(void (***)(void*))controlBlock)(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    *(void**)result = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(result, 0x90);
    return result;
}
