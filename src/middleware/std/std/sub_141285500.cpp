// name: std::_Func_impl_no_alloc::_Do_call_141285500  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,std::shared_ptr<> >)
#include <intrin.h>
// Moves shared-ptr-like (ptr,ctrl) out of *a3, calls sub_14127d090, then releases the control block.
#include <windows.h>

namespace {
// Struct_141285500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285500_a1 {
    unsigned char _pad_0[0x8];
    void* titleStorage;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141285500_a1) == 0x10, "Struct_141285500_a1 layout");
}

namespace {
// Struct_141285500_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141285500_a3 {
    void* users;                        // 00  src: GUESS (low)
    void* callback;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141285500_a3) == 0x10, "Struct_141285500_a3 layout");
}

extern "C" void BSPlatform_BSTitleStorage_ParseUsers(void* obj, int id, void* p);  // 14127d090

namespace {
struct CtrlRelease {
    volatile long* cb;
    ~CtrlRelease() {
        if (cb && _InterlockedExchangeAdd(cb + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)cb + 0))(cb);
            if (_InterlockedExchangeAdd(cb + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)cb + 8))(cb);
        }
    }
};
}

extern "C" void sub_141285500(Struct_141285500_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, Struct_141285500_a3* object /* src: GUESS (low) */) {
    CtrlRelease g;
    void* unk00 = object->users;
    g.cb = (volatile long*)object->callback;
    object->users = 0;
    object->callback = 0;
    BSPlatform_BSTitleStorage_ParseUsers(self->titleStorage, *keyId, unk00);
}
