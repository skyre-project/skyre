// name: std::_Func_impl_no_alloc<std::_Func_impl_no_alloc<void (__cdecl*)(char const * __ptr64,bool),void,char co>::_Do_call  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<void (__cdecl*)(char const *,bool),void,char const *,bool>)
// Forwards (*a2, *a3) to the function pointer stored at self+8; returns its result.

namespace {
// Struct_14095ec30_flagArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095ec30_flagArg {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14095ec30_flagArg) == 0x8, "Struct_14095ec30_flagArg layout");
}

namespace {
// Struct_14095ec30_ptrArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095ec30_ptrArg {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14095ec30_ptrArg) == 0x8, "Struct_14095ec30_ptrArg layout");
}

namespace {
// Struct_14095ec30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095ec30_self {
    unsigned char _pad_0[0x8];
    void* callback;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095ec30_self) == 0x10, "Struct_14095ec30_self layout");
}
extern "C" __int64 sub_14095ec30(Struct_14095ec30_self* self /* src: GUESS (medium) */, Struct_14095ec30_ptrArg* ptrArg /* src: GUESS (low) */, Struct_14095ec30_flagArg* flagArg /* src: GUESS (low) */) {
    try {
        return (((long long (*)(void*, unsigned int))self->callback))(ptrArg->unk00, flagArg->unk00);
    } catch (...) {
        throw;
    }
}
