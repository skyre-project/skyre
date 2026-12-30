// name: std::_Func_impl_no_alloc::_Delete_this_1412c2dc0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
#include <intrin.h>

namespace {
// Struct_1412c2dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2dc0_a1 {
    unsigned char _pad_0[0x10];
    void* blk;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c2dc0_a1) == 0x18, "Struct_1412c2dc0_a1 layout");
}

namespace {
// Struct_1412c2dc0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2dc0_blk {
    unsigned char _pad_0[0x8];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2dc0_blk) == 0x10, "Struct_1412c2dc0_blk layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412c2dc0(Struct_1412c2dc0_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    Struct_1412c2dc0_blk* blk = (Struct_1412c2dc0_blk*)self->blk;
    __int64 result = 0;
    if (blk) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&blk->useCount, -1);
        if ((int)result == 1) {
            result = (*(__int64 (**)(void*))(*(char**)blk + 0))(blk);
            if (_InterlockedExchangeAdd((volatile long*)&blk->weakCount, -1) == 1)
                result = (*(__int64 (**)(void*))(*(char**)blk + 8))(blk);
        }
    }
    if (freeSelf)
        return ((__int64 (*)(__int64, unsigned int))operator_delete_sized)((__int64)self, 0x18);
    return result;
}
