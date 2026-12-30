// name: UI_detailsPage::dtor_deleting  // src: COMMUNITY (CrashLogger; the code agrees: writes UI_detailsPage vtable, tears down members, frees 0x228)
#include "types/UI_element.h"
#include "types/UI_detailsPage.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401194d0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401194d0_b {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401194d0_b) == 0x10, "Struct_1401194d0_b layout");
}

extern "C" char DAT_141b58240[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0

extern "C" char* sub_1401194d0(UI_detailsPage* self, char flags) {
    *(char**)self = UI_detailsPage_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)self->bottomBar);
    Struct_1401194d0_b* b = (Struct_1401194d0_b*)self->eventHandlers.data;
    if (b) {
        unsigned n = self->eventHandlers.size;
        if (n) {
            char** e = (char**)&b->controlBlock;
            size_t k = n;
            do {
                if (*e) SharedPtrControlBlock_Decref(*e);
                e += 2;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&self->eventHandlers);
        self->eventHandlers.size = 0;
    }
    ReleaseEntryArray_0bf00((char*)&self->eventHandlers);
    if (self->buttons.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->buttons);
        self->buttons.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    self->UI_element::Destruct();
    if (flags & 1)
        operator_delete_sized((char*)self, 0x228);
    return (char*)self;
}
