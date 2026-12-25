// name: std::_Func_impl_no_alloc::_Delete_this_1412c3060  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
#include <intrin.h>

namespace {
// Struct_1412c3060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c3060_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1412c3060_a1) == 0x18, "Struct_1412c3060_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

typedef __int64 (*VFnRel)(void*);

extern "C" __int64 sub_1412c3060(Struct_1412c3060_a1* a1, char a2) {
    volatile long* v3 = (volatile long*)a1->unk10;
    __int64 result = 0;
    if (v3) {
        result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
        if ((int)result == 1) {
            char* o = (char*)v3;
            void** vt = *(void***)o;
            result = ((VFnRel)vt[0])(o);
            if (_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1) {
                void** vt2 = *(void***)o;
                result = ((VFnRel)vt2[1])(o);
            }
        }
    }
    if (a2)
        return ((__int64 (*)(void*, int))operator_delete_sized)(a1, 0x18);
    return result;
}
