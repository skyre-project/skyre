// name: GFxMovieView_ReleaseCurrentEntry  // src: GUESS (confidence: low) (clears current index at self+0x40 after optional release of entry)
// Releases the current slot at self+0x40 (optional pre-step when DL != 0), then sets the index to -1.
#include <stdint.h>
struct HUDData;

namespace {
// Struct_140931fe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931fe0_entry {
    unsigned char _pad_0[0x18];
    unsigned int isHandled;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140931fe0_entry) == 0x20, "Struct_140931fe0_entry layout");
}

namespace {
// Struct_140931fe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140931fe0_self {
    unsigned char _pad_0[0x10];
    long long entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int entryCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char pendingEntries[0x18];          // 28  src: GUESS (low)
    unsigned int retval;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140931fe0_self) == 0x48, "Struct_140931fe0_self layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0: GetGlobalBSFixedString
extern "C" HUDData* UIMessageQueue_CreateAndAddHUDMessage(const void* p);  // 140935ee0: UIMessageQueue::CreateAndAddHUDMessage
extern "C" long long BSTArray_AppendPointer_2e490(void* p, void* q);  // 14062e490: BSTArray::AppendPointer

extern "C" long long sub_140931fe0(Struct_140931fe0_self* self /* src: GUESS (medium) */, char doPreStep /* src: GUESS (medium) */) {
    long long retval = self->retval;  // src: GUESS (medium)
    if ((unsigned int)retval < self->entryCount) {
        if (doPreStep) {
            // Pre-step: fetch a handle and post it before the slot is cleared.
            void* handle = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
            UIMessageQueue_CreateAndAddHUDMessage(handle);
            retval = self->retval;
        }
        Struct_140931fe0_entry* entry = (Struct_140931fe0_entry*)(self->entries + 0x20LL * (unsigned int)retval);  // src: GUESS (medium)
        if (!entry->isHandled)
            retval = BSTArray_AppendPointer_2e490(&self->pendingEntries, entry);  // src: GUESS (low)
        self->retval = 0xFFFFFFFFu;
    }
    return retval;  // src: GUESS (low)
}
