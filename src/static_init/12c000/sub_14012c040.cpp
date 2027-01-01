// name: UI_bottomBar::~UI_bottomBar  // src: GUESS (confidence: high) (resets vptr to the class vtable, tears down members, calls base dtor, conditionally frees 0x90 bytes)
// UI_bottomBar scalar deleting-style destructor: resets vptrs, tears down members, base dtor, optional free(0x90).
#include "types/UI_element.h"
#include "types/UI_bottomBar.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b59790[];
extern "C" char DAT_141b5aaf0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14012c040(UI_bottomBar* self, unsigned flag) noexcept {
    *(void**)self = UI_bottomBar_vftable;
    if (self->sizers.data) {
        BSTArrayHeapAllocator_Deallocate((void**)((char*)&self->sizers));
        *(int*)&self->sizers.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&self->sizers.size);
    BSTArrayHeapAllocator_dtor((char*)&self->sizers);
    *(void**)self = UI_bar_vftable;
    self->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized((void*)self, 0x90);
    return (void*)self;
}
