// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases each held 0x50 entry, frees buffer via ScrapHeap::Deallocate, resets count and capacity hea)
// flags: -EHs -Ot
// sub_1414e33d0: clear an array of 0x50-byte entries (release each held entry), free the buffer, reset header.
#include "types/_nested.h"
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1414e33d0_payload: a record only this function uses (the part of each slot after the 8-byte key); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414e33d0_payload {
    unsigned char _pad_0[0x40];
    uint64_t next;  // 40  non-zero = slot in use  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e33d0_payload) == 0x48, "Struct_1414e33d0_payload layout");
// Struct_1414e33d0_slot: a record only this function uses (one 0x50-byte array slot); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414e33d0_slot {
    unsigned char key[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1414e33d0_payload propertyInfo;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e33d0_slot) == 0x50, "Struct_1414e33d0_slot layout");
}

extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) ScrapHeap owning the buffer */, void* buffer /* src: GUESS (medium) array buffer to free */);  // 140cdfc60
extern "C" void BSFixedString_Release(void* entries /* src: GUESS (low) array base passed to BSFixedString::Release */);  // 140eb1100
extern "C" void EmptyFunction_e4170(void* owner /* src: GUESS (low) array base passed to the entry release helper */, void* entry /* src: GUESS (low) slot being released */);  // 1414e4170
extern "C" void BSScript_PropertyTypeInfo_dtor(void* entry /* src: GUESS (low) entry payload passed to ObjectTypeInfo::ReleaseMembers */);  // 140383dd0

extern "C" void sub_1414e33d0(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    try {
        Struct_1414e33d0_slot* entries = (Struct_1414e33d0_slot*)self->entries;  // src: GUESS (medium) array base at +0x20
        if (entries) {
            int count = self->capacity;  // src: GUESS (medium) entry count at +0x4
            if (count) {
                do {
                    --count;
                    Struct_1414e33d0_payload* entry = &entries->propertyInfo;  // src: GUESS (medium) the slot's payload, +0x8 into each 0x50 slot
                    if (entry->next) {
                        EmptyFunction_e4170(entries, entry);
                        entry->next = 0;
                        BSScript_PropertyTypeInfo_dtor(entry);
                        BSFixedString_Release(entries);
                    }
                    ++entries;
                } while (count);
                entries = (Struct_1414e33d0_slot*)self->entries;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, entries);  // release buffer back to heap at +0x18
            *(uint64_t*)&self->capacity = 0;  // capacity and free cleared in one 8-byte store
            self->entries = 0;
            self->good = 0;
        } else {
            *(uint64_t*)&self->capacity = 0;  // capacity and free cleared in one 8-byte store
            self->good = 0;
        }
    } catch (...) { throw; }
}
