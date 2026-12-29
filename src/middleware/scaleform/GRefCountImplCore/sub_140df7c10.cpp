// name: GFxLogBase<GFxLoadProcess>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a3c300 and frees 8 bytes with bit 0 of the flags)
// sub_140df7c10: sets vptr to off_141A3C300; if (a2&1) releases this with size 8; returns this.
#include "types/GFxLoadProcess__GFxLogBase.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3c300[];
extern "C" void* sub_140df7c10(GFxLoadProcess__GFxLogBase* self /* src: EXE (the objects of vtable 141a3c300 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxLogBase_GFxLoadProcess_vftable;
    if (flags & 1) ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
