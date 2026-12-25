// name: ListMenu::SelectEntryByKey  // src: GUESS (confidence: low) (linear search of 32-byte entries by 64-bit key, then sets or advances a current index at self+0x40)
// Array key lookup at a1+0x10 (32-byte entries); clears/advances current index at a1+0x40.
#include "types/HelpMessageManager.h"
#include <stdint.h>
#include "skd_ints.h"
struct HUDData;

// Opaque_140931430_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140931430_obj;

namespace {
// Struct_140931430_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931430_entry {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140931430_entry) == 0x20, "Struct_140931430_entry layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" HUDData* UIMessageQueue_CreateAndAddHUDMessage(const void*);  // 140935ee0
extern "C" unsigned int BSTArray_AppendPointer_2e490(void*, void*);  // 14062e490

extern "C" void sub_140931430(HelpMessageManager* self /* src: GUESS (high) */, u64* key /* src: GUESS (medium) */) {
    unsigned int count = self->unk10.size;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium)
    while (index < count) {
        if (found != 0xFFFFFFFFu)
            break;
        found = index;
        u64 idx64 = index++;  // src: GUESS (low)
        if (*(unsigned long long*)(0x20 * idx64 + (char*)self->unk10.data) != *key)
            found = 0xFFFFFFFFu;
    }
    if (found < count) {
        Struct_140931430_entry* entry = (Struct_140931430_entry*)((char*)self->unk10.data + 0x20ULL * found);  // src: GUESS (medium)
        if (found == self->unk40) {
            entry->unk18 = 0;
            if (self->unk40 < self->unk10.size) {
                Opaque_140931430_obj* obj = (Opaque_140931430_obj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                UIMessageQueue_CreateAndAddHUDMessage(obj);
                Struct_140931430_entry* nextEntry = (Struct_140931430_entry*)((char*)self->unk10.data + 0x20ULL * self->unk40);  // src: GUESS (medium)
                if (!nextEntry->unk18)
                    BSTArray_AppendPointer_2e490(&self->unk28, nextEntry);
                self->unk40 = 0xFFFFFFFFu;
            }
        } else {
            BSTArray_AppendPointer_2e490(&self->unk28, entry);
        }
    }
}
