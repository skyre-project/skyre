// name: UI_detailsPage::OnSale::~OnSale  // src: GUESS (confidence: medium) (slot 0 of OnSale vtable; calls dtor body then frees 0x80 block when flags&1)
// sub_140119a30: deleting-dtor wrapper; runs dtor body, frees 0x80-byte block if (flags & 1), returns this.
#include "types/UI_element.h"
#include "types/UI_detailsPage__OnSale.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" long long* sub_140119a30(UI_detailsPage__OnSale* self, char freeFlag /* src: GUESS (medium) */) {
    self->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((long long*)self, 0x80u);
    return ((long long*)self);
}
