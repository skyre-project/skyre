// name: std::_Func_impl_no_alloc::_Do_call_1405ae3b0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405ae3b0: builds a 1-entry BSStr pointer vector, calls sub_1415bb460, then frees the buffer.
#include "global_names.h"  // global names

namespace {
// Struct_1405ae3b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae3b0_a1 {
    unsigned char _pad_0[0x20];
    char* text;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ae3b0_a1) == 0x28, "Struct_1405ae3b0_a1 layout");
}
struct BSStr {
    void* p;
    int n;
};
struct PtrVec {
    void** begin;
    void** end;
    void** cap;
};

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);  // 14011a950
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);  // 1415bb460
extern "C" void _invalid_parameter_noinfo_noreturn();

namespace {
struct StrGuard {
    BSStr s;
    ~StrGuard() { FreeBlockAndNull((void**)&s); }
};
}

extern "C" long long sub_1405ae3b0(Struct_1405ae3b0_a1* self /* src: GUESS (medium) */, const int* flagArg /* src: GUESS (low) */, void* eventArg /* src: GUESS (low) */) {
    void** element = (void**)eventArg;
    PtrVec ptrVec;
    ptrVec.begin = 0;
    ptrVec.end = 0;
    ptrVec.cap = 0;
    unsigned mask = *flagArg ? 0xfffffff8u : 0u;
    const char* src = (const char*)self->text;
    if (!src)
        src = str_Empty_19;
    long long result;
    {
        StrGuard g;
        g.s.p = 0;
        g.s.n = 0;
        BSString_Set_0d710(&g.s, src, 0);
        element = (void**)&g.s;
        if (ptrVec.end == ptrVec.cap) {
            vector_void_ptr_Emplace_reallocate(&ptrVec, ptrVec.end, (unsigned long long*)&element);
        } else {
            *ptrVec.end = (void*)&g.s;
            ptrVec.end = ptrVec.end + 1;
        }
        BSPlatform_DispatchListenerEvent(0x3C, &ptrVec, mask);
    }
    void* begin = (void*)ptrVec.begin;
    if (ptrVec.begin) {
        long long cnt = ((char*)ptrVec.end - (char*)ptrVec.begin) >> 3;
        if ((unsigned long long)(cnt * 8) >= 0x1000) {
            begin = *(void**)((char*)ptrVec.begin - 8);
            if ((unsigned long long)((char*)ptrVec.begin - (char*)begin - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(void*))operator_delete_sized)(begin);
    }
    return result;
}
