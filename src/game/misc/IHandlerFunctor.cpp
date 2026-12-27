// IHandlerFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IHandlerFunctor.h
#include "types/IHandlerFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct HandlerFunctorActor {
    void* vt;
    char data[8];
};
}

// sub_1407d3700  name: IHandlerFunctor<Actor,BSFixedStringCI>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IHandlerFunctor@VActor@@VBSFixedStringCI@@)
// scalar deleting dtor of IHandlerFunctor<Actor,BSFixedStringCI> (vptr store, optional sized free)
IHandlerFunctor* IHandlerFunctor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3700);
    HandlerFunctorActor* self = (HandlerFunctorActor*)this;  // src: GUESS (low)
    self->vt = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set means the object was heap-allocated and must be freed with its size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
