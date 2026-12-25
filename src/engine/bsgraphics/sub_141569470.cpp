// name: BSGraphics_ProcessPendingEntries  // src: GUESS (confidence: low) (walks array backwards, updates entries with flag at +0x46 then removes them via memmove-like helper)
#include "types/BSTriShape.h"

namespace {
// Struct_141569470_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141569470_self_b {
    unsigned char _pad_0[0x20];
    bool unk20;  // 20
};
}
struct BSGeometry;

namespace {
// Struct_141569470_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141569470_entry {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x2E];  // +18
    char unk46;  // 46
};
static_assert(sizeof(Struct_141569470_entry) == 0x47, "Struct_141569470_entry layout");
}

namespace {
// Struct_141569470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141569470_self {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_141569470_self) == 0x20, "Struct_141569470_self layout");
}
extern "C" void sub_141569cc0(void*, BSGeometry*, void*);
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned long long, unsigned, unsigned, int);  // 140ce0980
extern "C" void sub_141569470(Struct_141569470_self* self /* src: GUESS (low) */, BSTriShape* context /* src: GUESS (low) */) {
    unsigned count = *(unsigned int*)&self->unk10;  // src: GUESS (medium) element count at +0x10
    ((Struct_141569470_self_b*)((long long*)self))->unk20 = (int)self->unk18 != -1;
    unsigned cursor = count;  // src: GUESS (medium) walks backwards from count
    if (count == 0) {
        *(int*)&self->unk18 = -1;
    } else {
        // Walk backwards over pending entries; stop at the watermark or on wrap-around.
        do {
            unsigned index = cursor - 1;  // src: GUESS (medium) index of current element
            if (index < *(unsigned int*)&self->unk18 || index == 0xffffffffu) break;
            Struct_141569470_entry* entry = (Struct_141569470_entry*)((long long*)self->unk00)[(unsigned long long)index];  // src: GUESS (medium) element pointer
            if (entry->unk46 == 0) {
                sub_141569cc0((void*)&entry->unk18[0], context, 0);
                if ((int)self->unk10 == 1) {
                    count = 1;
                    if (self->unk00 != 0) {
                        *(int*)&self->unk10 = 0;
                        count = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&self->unk10, (void*)self->unk00, index, cursor, ((int)self->unk10 - index) + -1, 8);
                    *(int*)&self->unk10 = (int)self->unk10 + -1;
                    count = *(unsigned int*)&self->unk10;
                }
            }
            cursor = index;
        } while (count != 0);
        *(int*)&self->unk18 = -1;
    }
}
