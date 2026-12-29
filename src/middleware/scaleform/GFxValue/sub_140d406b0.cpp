// name: GFxLogBase<GFxMovieRoot>::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a2aa60 and frees 8 bytes with bit 0 of the flags)
// sub_140d406b0: scalar deleting dtor body; sets vtable, conditionally frees with size 8
#include "types/GVClass_141a2aa60.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2aa60[];

extern "C" void* sub_140d406b0(GVClass_141a2aa60* self /* src: EXE (the objects of vtable 141a2aa60 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = DAT_141a2aa60;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
