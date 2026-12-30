// name: std::_Func_impl_no_alloc::_Do_call_1412b1650  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
#include <stdint.h>

namespace {
// Struct_1412b1650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412b1650_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x38];
    void* callback;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1650_self) == 0x50, "Struct_1412b1650_self layout");
}

extern "C" void sub_1412b1650(Struct_1412b1650_self* self, uint64_t keyArg /* src: GUESS (low) */, int countArg /* src: GUESS (low) */) {
    void* fn = self->callback;
    if (fn) {
        keyArg = self->unk08;
        countArg = 0;
        (*(void (**)(void*, int*, uint64_t*))(*(char**)fn + 0x10))(fn, &countArg, &keyArg);
    }
}
