// name: ClearEntryArray  // src: GUESS (confidence: medium) (walks 0x18-stride entries freeing each +8 object, then frees the buffer and zeroes the count)
// Walks a 0x18-stride entry array, releases each entry's +8 pointer, then clears the holder's count.

namespace {
// Struct_1406dd9d0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1406dd9d0_entry {
    unsigned char _pad_0[0x8];
    void* entryPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_1406dd9d0_entry) == 0x18, "Struct_1406dd9d0_entry layout");
}

// Opaque_1406dd9d0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406dd9d0_entryPtr;

namespace {
// Struct_1406dd9d0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406dd9d0_holder {
    void* arrayBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406dd9d0_holder) == 0x18, "Struct_1406dd9d0_holder layout");
}
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1406dd9d0(Struct_1406dd9d0_holder* holder /* src: GUESS (medium) */) {
    Struct_1406dd9d0_entry* entry;  // src: GUESS (medium) current 0x18-byte entry
    char* arrayBase = 0;  // src: GUESS (medium) first entry, kept for the final check
    if (holder->count)
        entry = (Struct_1406dd9d0_entry*)holder->arrayBase;
    else
        entry = 0;
    for (;;) {
        unsigned count = holder->count;  // src: GUESS (medium) entry count
        arrayBase = (char*)holder->arrayBase;
        char* entryEnd = count ? arrayBase + 0x18 * count : 0;  // src: GUESS (medium) one past last entry
        if ((char*)entry == entryEnd)
            break;
        Opaque_1406dd9d0_entryPtr* entryPtr = (Opaque_1406dd9d0_entryPtr*)entry->entryPtr;  // src: GUESS (medium) object owned at +8
        if (entryPtr) {
            ExtraDataList_dtor_57470(entryPtr);
            operator_delete_sized(entryPtr, 0x20);
        }
        ++entry;
    }
    if (arrayBase) {
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->count = 0;
    }
}
