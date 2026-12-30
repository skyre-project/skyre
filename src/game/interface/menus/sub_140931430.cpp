// name: HelpMessageManager::ResetMessage  // src: LE_MAP (matched by reading the code, confidence: high: finds the message of one event name, ends it if showing and marks it completed; LE map name)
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
    unsigned int duration;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140931430_entry) == 0x20, "Struct_140931430_entry layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" HUDData* UIMessageQueue_CreateAndAddHUDMessage(const void*);  // 140935ee0
extern "C" unsigned int BSTArray_AppendPointer_2e490(void*, void*);  // 14062e490

extern "C" void sub_140931430(HelpMessageManager* self /* src: GUESS (high) */, u64* key /* src: GUESS (medium) */) {
    unsigned int count = self->activeArray.size;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium)
    while (index < count) {
        if (found != 0xFFFFFFFFu)
            break;
        found = index;
        u64 idx64 = index++;  // src: GUESS (low)
        if (*(unsigned long long*)(0x20 * idx64 + (char*)self->activeArray.data) != *key)
            found = 0xFFFFFFFFu;
    }
    if (found < count) {
        Struct_140931430_entry* entry = (Struct_140931430_entry*)((char*)self->activeArray.data + 0x20ULL * found);  // src: GUESS (medium)
        if (found == self->currentMessageIndex) {
            entry->duration = 0;
            if (self->currentMessageIndex < self->activeArray.size) {
                Opaque_140931430_obj* obj = (Opaque_140931430_obj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                UIMessageQueue_CreateAndAddHUDMessage(obj);
                Struct_140931430_entry* nextEntry = (Struct_140931430_entry*)((char*)self->activeArray.data + 0x20ULL * self->currentMessageIndex);  // src: GUESS (medium)
                if (!nextEntry->duration)
                    BSTArray_AppendPointer_2e490(&self->completedEvents, nextEntry);
                self->currentMessageIndex = 0xFFFFFFFFu;
            }
        } else {
            BSTArray_AppendPointer_2e490(&self->completedEvents, entry);
        }
    }
}
