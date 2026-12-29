// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Makes a functional of a callable without data: it goes into the caller's buffer if there is room, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

struct Callable {
    const void* vtable;                 // 00
    void* unk8;                         // 08
};

}  // namespace

extern "C" const void* const DAT_141ae6c68[];  // the callable's vtable
extern "C" void bnet_DeleteObject_f7d60(void* functor);  // 1412f7d60: destroys and frees it
extern "C" void DestroyObject_fd0a0(void* functor);  // 1412fd0a0: only destroys it

extern "C" bnet::OwnedPointer* sub_1412f8210(bnet::OwnedPointer* self, void* target, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        self->object = buffer;
        self->deleter = DestroyObject_fd0a0;
        buffer->vtable = bnet_std_Functional_UpdateUser_vftable;
        return self;
    }
    bnet::LogFunctorAllocation(sizeof(Callable));
    Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
    self->object = callable;
    callable->vtable = bnet_std_Functional_UpdateUser_vftable;
    self->deleter = bnet_DeleteObject_f7d60;
    return self;
}
