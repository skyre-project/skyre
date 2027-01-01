// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141282b20  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
#include <intrin.h>

namespace {
// Struct_141282b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282b20_self {
    unsigned char _pad_0[0x10];
    void* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141282b20_self) == 0x18, "Struct_141282b20_self layout");
}
// Release refcounted ptr at +0x10 (strong +8 / weak +0xC); if (flag&1) free(self,0x18); return self.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282b20(Struct_141282b20_self* self, unsigned flag) {
    volatile long* v = (volatile long*)self->controlBlock;
    if (v) {
        if (_InterlockedExchangeAdd(v + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)v))(v);
            if (_InterlockedExchangeAdd(v + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)v + 8))(v);
        }
    }
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
