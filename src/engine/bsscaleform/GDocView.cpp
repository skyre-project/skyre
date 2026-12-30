// GDocView: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GDocView.h
#include "types/GDocView.h"
#include <stdint.h>
namespace {
// Struct_140e4f5a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4f5a0_self {
    unsigned char _pad_0[0x48];
    unsigned char entries[0x180];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isDirty;               // 1C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4f5a0_self) == 0x1C9, "Struct_140e4f5a0_self layout");
}
namespace {
// Struct_140e4f5a0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4f5a0_request {
    unsigned char _pad_0[0x40];
    int paragraphId;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e4f5a0_request) == 0x48, "Struct_140e4f5a0_request layout");
}
namespace {
// Struct_140e4f5a0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4f5a0_entries {
    unsigned long long elements;           // 00  src: GUESS (medium)
    unsigned long long entryCount;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4f5a0_entries) == 0x10, "Struct_140e4f5a0_entries layout");
}

// sub_140e4f5a0  name: GDocView::OnDocumentParagraphRemoving  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::OnDocumentParagraphRemoving; position, no other candidate close, 1 direct neighbour paired; FO4 size 141, here 151)
// Marks matching records in the array at +0x48 and sets dirty bit at +0x1C8.
void GDocView::OnDocumentParagraphRemoving(void* request__p) {
    SKD_FN(140e4f5a0);
    Struct_140e4f5a0_self* self /* src: GUESS (medium) */ = (Struct_140e4f5a0_self*)this;
    Struct_140e4f5a0_request* request /* src: GUESS (low) */ = (Struct_140e4f5a0_request*)request__p;
    uint32_t entryIndex = 0;  // src: GUESS (medium)
    bool matchFound = false;  // src: GUESS (medium)
    Struct_140e4f5a0_entries* entries = (Struct_140e4f5a0_entries*)&self->entries;  // src: GUESS (medium)
    while (entries) {
        uint64_t entryCount = entries->entryCount;  // src: GUESS (medium)
        if ((uint64_t)entryIndex >= entryCount || (int32_t)entryIndex < 0)
            break;
        int32_t* entry = *(int32_t**)(entries->elements + 8ULL * entryIndex);  // src: GUESS (medium)
        bool isNegKey = ((uint32_t)entry[0] >> 31) != 0;  // src: GUESS (low)
        int32_t entryKey = isNegKey ? entry[1] : entry[7];  // src: GUESS (low)
        if (request->paragraphId == entryKey) {
            // Matching record: mark it and remember that a run of matches started
            matchFound = true;
            if (isNegKey)
                entry[2] |= 0xFFFFFF;
            else
                entry[2] = -1;
            entryCount = entries->entryCount;
        } else if (matchFound) {
            break;
        }
        if ((uint64_t)entryIndex < entryCount)
            ++entryIndex;
    }
    // Flag the owner as dirty
    self->isDirty |= 1;
}
