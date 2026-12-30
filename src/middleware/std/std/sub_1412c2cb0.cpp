// name: std::_Func_impl_no_alloc::_Delete_this_1412c2cb0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<>)
#include <intrin.h>

namespace {
// Struct_1412c2cb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2cb0_a1 {
    unsigned char _pad_0[0x10];
    void* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2cb0_a1) == 0x18, "Struct_1412c2cb0_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412c2cb0(Struct_1412c2cb0_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    volatile long* unk10 = (volatile long*)self->controlBlock;
    long long result = 0;
    if (unk10) {
        result = (unsigned)_InterlockedExchangeAdd(unk10 + 2, -1);
        if ((int)result == 1) {
            void** vt = *(void***)unk10;
            result = ((long long (*)(volatile long*))vt[0])(unk10);
            if (_InterlockedExchangeAdd(unk10 + 3, -1) == 1) {
                vt = *(void***)unk10;
                result = ((long long (*)(volatile long*))vt[1])(unk10);
            }
        }
    }
    if (freeSelf)
        return ((long long (*)(char*, unsigned))&operator_delete_sized)((char*)self, 0x18);
    return result;
}
