// name: ImageScroller::~ImageScroller  // src: GUESS (confidence: high) (sets vtable to the class's first, releases member at +0x58, then calls base cleanup)
// ImageScroller ctor/dtor-style thunk: set vtable, release member at +0x58, zero +0x68, tail-call base cleanup.
#include "types/UI_element.h"
#include "types/ImageScroller.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58450[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1401191e0(ImageScroller* self) {
    *(void**)self = (void*)ImageScroller_vftable;
    if (*(void**)&self->images) {
        BSTArrayHeapAllocator_Deallocate((void**)((char*)&self->images));
        *(int32_t*)&self->images.size = 0;
    }
    if (*(void**)&self->images) {
        BSTArrayHeapAllocator_Deallocate((void**)((char*)&self->images));
        *(int32_t*)&self->images.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&self->images.size);
    BSTArrayHeapAllocator_dtor();
    self->Destruct();
}
