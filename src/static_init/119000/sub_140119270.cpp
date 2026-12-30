// name: ImageScroller::~ImageScroller  // src: GUESS (confidence: high) (resets vptr to a class vtable, releases members at +0x58/+0x68, calls base dtor, conditional deletet)
// ImageScroller-style dtor: reset vptr, release holders at +0x58/+0x68, base dtor, optional delete(this,0xC0).
#include "types/UI_element.h"
#include "types/ImageScroller.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58450[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140119270(ImageScroller* self, int freeFlag /* src: GUESS (medium) */) {
    try {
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
        BSTArrayHeapAllocator_dtor((char*)&self->images);
        self->Destruct();
        if (freeFlag & 1)
            operator_delete_sized((void*)self, 0xc0);
    } catch (...) {
        throw;
    }
    return (void*)self;
}
