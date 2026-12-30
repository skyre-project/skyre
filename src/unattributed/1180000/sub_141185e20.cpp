// name: RecordArray::RemoveAt  // src: GUESS (confidence: low) (frees a 0x18-byte record's backing block via vtable calls, memmoves the tail down, decrements the co)

namespace {
// Struct_141185e20_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141185e20_self_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141185e20_self_el) == 0x18, "Struct_141185e20_self_el layout");
}

namespace {
// Struct_141185e20_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141185e20_record {
    unsigned char _pad_0[0x38];
    unsigned long long block;           // 38  src: GUESS (medium)
    unsigned long long blockSize;           // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char nextRecord[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141185e20_record) == 0x58, "Struct_141185e20_record layout");
}

namespace {
// Struct_141185e20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141185e20_self {
    unsigned char _pad_0[0x8];
    void* allocator;                        // 08  src: GUESS (low)
    unsigned long long pivotCount;           // 10  src: GUESS (low)
    unsigned char sizeShift;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x31F];
    unsigned long long numRecords;          // 338  src: GUESS (low)
    unsigned long long cachedIndex;          // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_141185e20_self) == 0x348, "Struct_141185e20_self layout");
}
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2

// Free/compact one 0x18-byte record at index a2: vcall alloc vt+0x20 and vt+0x10, shift tail via memmove, decrement count.
extern "C" unsigned long long sub_141185e20(Struct_141185e20_self* self, unsigned long long index /* src: GUESS (medium) */) {
    unsigned long long pivotCount = self->pivotCount;  // src: GUESS (low)
    Struct_141185e20_record* record = (Struct_141185e20_record*)((Struct_141185e20_self_el*)self)[index].unk00;  // src: GUESS (medium)
    unsigned long long blockIndex = (record->blockSize + 8 * pivotCount - 1) >> (self->sizeShift + 3);  // src: GUESS (low)
    void* allocator = self->allocator;  // src: GUESS (low)
    // Release the record's backing block through the allocator's vtable.
    (*(void (**)(void*, unsigned long long, unsigned long long))(*(char**)allocator + 0x20))(
        allocator,
        record->blockSize + record->block - ((blockIndex + pivotCount - 1) & -pivotCount),
        (blockIndex + pivotCount - 1) & ~(pivotCount - 1));
    (*(void (**)(void*, unsigned long long, unsigned long long))(*(char**)allocator + 0x10))(
        allocator,
        record->block,
        record->blockSize);
    unsigned long long numRecords = self->numRecords;  // src: GUESS (medium)
    // Close the gap by moving the tail records down one slot.
    if (index + 1 < numRecords) {
        crt_memmove(&record->block, &record->nextRecord, 0x18 * (numRecords - index) - 0x18);
        numRecords = self->numRecords;
    }
    self->numRecords = numRecords - 1;
    self->cachedIndex = 0xFFFFFFFFFFFFFFFFull;
    return numRecords - 1;
}
