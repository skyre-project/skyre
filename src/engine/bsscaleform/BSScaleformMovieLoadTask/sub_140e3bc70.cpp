// name: GFxLineBuffer::Iterator::Advance  // src: GUESS (confidence: low) (moves a cursor n steps through a list of ranges, to the next range at the end of one; the text layout uses it)
// sub_140e3bc70 -- advance an iterator n times over a list of 0x18-byte ranges: cursor at
// self+0x38 steps through the list at self+0x30/0x20 (ranges are (begin,end) pairs of 8-byte
// fields); translated from the decompiled control flow.

namespace {
// Struct_140e3bc70_range_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e3bc70_range_el {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];         // 10
};
}

namespace {
// Struct_140e3bc70_rangeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3bc70_rangeList {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e3bc70_rangeList) == 0x10, "Struct_140e3bc70_rangeList layout");
}

namespace {
// Struct_140e3bc70_rangeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3bc70_rangeData {
    long long range;                    // 00  src: GUESS (low)
    long long rangeCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3bc70_rangeData) == 0x10, "Struct_140e3bc70_rangeData layout");
}

namespace {
// Struct_140e3bc70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3bc70_self {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* rangeList;                        // 30  src: GUESS (low)
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140e3bc70_self) == 0x40, "Struct_140e3bc70_self layout");
}

extern "C" void sub_140e3bc70(Struct_140e3bc70_self* self, long long n /* src: GUESS (medium) */) {
    for (; n != 0; n = n - 1) {
        Struct_140e3bc70_rangeList* rangeList = (Struct_140e3bc70_rangeList*)self->rangeList;  // src: GUESS (medium)
        if (rangeList == nullptr || rangeList->unk08 <= (unsigned long long)((self->unk38))) {
            *(unsigned long long*)&(self->unk38) = (rangeList != nullptr) ? rangeList->unk08 : 0;
        } else {
            unsigned long long cursor = (unsigned long long)((self->unk38)) + 1;  // src: GUESS (medium)
            *(unsigned long long*)&(self->unk38) = cursor;
            unsigned long long rangeIndex = (unsigned long long)((self->unk28));  // src: GUESS (medium)
            if ((long long)rangeIndex >= 0) {
                Struct_140e3bc70_rangeData* rangeVec = (Struct_140e3bc70_rangeData*)(self->unk20);  // src: GUESS (medium)
                unsigned long long rangeCount = rangeVec->rangeCount;  // src: GUESS (medium)
                if (rangeIndex < rangeCount) {
                    Struct_140e3bc70_rangeData* rangeData = (Struct_140e3bc70_rangeData*)*(long long*)&(self->unk20);  // src: GUESS (low)
                    rangeData = (Struct_140e3bc70_rangeData*)self->unk20;
                    char* range = (char*)(rangeData->range);  // src: GUESS (medium)
                    unsigned long long rangeEnd = ((Struct_140e3bc70_range_el*)range)[rangeIndex].unk08 + ((Struct_140e3bc70_range_el*)range)[rangeIndex].unk00;  // src: GUESS (medium)
                    if (rangeEnd <= cursor && (long long)rangeIndex < (long long)rangeCount) {
                        *(unsigned long long*)&(self->unk28) = rangeIndex + 1;
                    }
                }
            }
        }
    }
}
