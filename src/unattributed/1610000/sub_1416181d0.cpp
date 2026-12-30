// name: LoadOrderArchive::OnContentEvent  // src: GUESS (confidence: medium) (callback for events 0x20, 0x21 and 5; event 5 counts down the creations still to get)
// sub_1416181d0: if a2==5, decrement counter at +0xE0 and forward **a3, else run +0x68 member teardown.
#include "types/Struct_141617420.h"
extern "C" void sub_140123780(void* p);
extern "C" void ListMenu_RebuildEntryList(void* v);  // 1415e1400
extern "C" void sub_141618230(void* self, void* v);

extern "C" void sub_1416181d0(Struct_141617420* self /* src: GUESS (medium) */, int msg /* src: GUESS (low) */, void*** args /* src: GUESS (low) */) {
    if (msg == 5) {
        int counter = self->pendingCount;  // src: GUESS (medium)
        if (counter <= 0) {
            // counter exhausted: tear down the member at +0x68
            char** member = (char**)&self->loadOrder;  // src: GUESS (medium)
            sub_140123780(member);
            ListMenu_RebuildEntryList(member);
        } else {
            self->pendingCount = counter - 1;
            sub_141618230(self, **args);
        }
    }
}
