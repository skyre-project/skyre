// name: std::_Func_impl_no_alloc::_Do_call_1412855c0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,std::shared_ptr<> >)
#include <intrin.h>

namespace {
// Struct_1412855c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412855c0_v4 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1412855c0_v4) == 0x10, "Struct_1412855c0_v4 layout");
}

namespace {
// Struct_1412855c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412855c0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412855c0_a1) == 0x10, "Struct_1412855c0_a1 layout");
}

namespace {
// Struct_1412855c0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412855c0_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1412855c0_a3) == 0x10, "Struct_1412855c0_a3 layout");
}
// sub_1412855c0: move-out shared-ptr pair, call sub_14127cd00 with it, then release the control block (strong dispose / weak destroy)
extern "C" void BSPlatform_BSTitleStorage_ParseStatus(void* obj, int idx, void* p);  // 14127cd00

extern "C" void sub_1412855c0(Struct_1412855c0_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, Struct_1412855c0_a3* object /* src: GUESS (low) */) {
    char* unk00 = (char*)object->unk00;
    volatile Struct_1412855c0_v4* unk08 = (Struct_1412855c0_v4*)object->unk08;
    object->unk00 = 0;
    object->unk08 = 0;
    BSPlatform_BSTitleStorage_ParseStatus(self->unk08, *keyId, unk00);
    if (unk08 && _InterlockedExchangeAdd((volatile long*)&unk08->unk08, -1) == 1) {
        (*(*(void (***)(void*))unk08))((void*)unk08);
        if (_InterlockedExchangeAdd((volatile long*)&unk08->unk0C, -1) == 1)
            (*(*(void (***)(void*))unk08 + 1))((void*)unk08);
    }
}
