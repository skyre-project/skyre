// name: std::_Func_impl_no_alloc::_Delete_this_1412c3060  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
#include <intrin.h>

namespace {
// Struct_1412c3060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c3060_a1 {
    unsigned char _pad_0[0x10];
    void* refBlock;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c3060_a1) == 0x18, "Struct_1412c3060_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

typedef __int64 (*VFnRel)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412c3060(Struct_1412c3060_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    volatile long* refBlock = (volatile long*)self->refBlock;
    __int64 result = 0;
    if (refBlock) {
        result = (unsigned int)_InterlockedExchangeAdd(refBlock + 2, 0xFFFFFFFF);
        if ((int)result == 1) {
            char* o = (char*)refBlock;
            void** vt = *(void***)o;
            result = ((VFnRel)vt[0])(o);
            if (_InterlockedExchangeAdd(refBlock + 3, 0xFFFFFFFF) == 1) {
                void** vt2 = *(void***)o;
                result = ((VFnRel)vt2[1])(o);
            }
        }
    }
    if (freeSelf)
        return ((__int64 (*)(void*, int))operator_delete_sized)(self, 0x18);
    return result;
}
