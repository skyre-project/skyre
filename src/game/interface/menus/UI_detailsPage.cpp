// UI_detailsPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_detailsPage.h
#include "types/UI_detailsPage.h"
#include "global_names.h"  // global names
struct UI_bottomBar;
extern "C" char DAT_141b58240[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseEntryArray_0bf00(void* holder);  // 14010bf00
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void Sizing_mpSizer_DeleteAllChildren(UI_bottomBar* self);  // 1415e6ae0

// sub_1415cc150  name: UI_detailsPage::~UI_detailsPage  // src: GUESS (confidence: medium) (resets vtable first, releases owned entries, then tail-calls the base-class destructor)
// sub_1415cc150: UI_detailsPage destructor body (vtable reset, releases, base dtor tail call)
void UI_detailsPage::Destruct() {
    SKD_FN(1415cc150);
    // reset vtable first so nothing virtual runs during teardown
    *(void**)this = UI_detailsPage_vftable;
    // Sizing::mpSizer::DeleteAllChildren on the child sizer at +0x58
    Sizing_mpSizer_DeleteAllChildren((UI_bottomBar*)this->bottomBar);
    void** entries = (void**)this->eventHandlers.data;  // src: GUESS (medium)
    if (entries) {
        unsigned count = this->eventHandlers.size;  // src: GUESS (medium)
        if (count) {
            // entries are stride-2; release the non-null slot at each step
            void** cursor = entries + 1;  // src: GUESS (medium)
            unsigned remaining = count;  // src: GUESS (medium)
            do {
                if (*cursor)
                    SharedPtrControlBlock_Decref(*cursor);
                cursor += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&this->eventHandlers);
        this->eventHandlers.size = 0;
    }
    ReleaseEntryArray_0bf00(&this->eventHandlers);
    if (this->buttons.data) {
        BSTArrayHeapAllocator_Deallocate(&this->buttons);
        this->buttons.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->buttons.size);
    BSTArrayHeapAllocator_dtor(&this->buttons);
    // base-class destructor tail call
    this->UI_element::Destruct();
}
