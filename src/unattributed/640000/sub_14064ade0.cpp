// name: BSPlatform::ClearUserContentEntries  // src: GUESS (confidence: medium) (Cancels open file requests of the 0x80-byte entries, destroys their fields, zeroes the count, optionally frees storage)

namespace {
// Struct_14064ade0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064ade0_entry_2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x28];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x20];          // 48  src: SHAPE (embedded object: address only)
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_14064ade0_entry_2) == 0x70, "Struct_14064ade0_entry_2 layout");
}

namespace {
// Struct_14064ade0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14064ade0_entry {
    unsigned char _pad_0[0x60];
    long long unk60;  // 60
    unsigned char _pad_68[0x10];
    signed char unk78;  // +78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_14064ade0_entry) == 0x80, "Struct_14064ade0_entry layout");
}

namespace {
// Struct_14064ade0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064ade0_array {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14064ade0_array) == 0x18, "Struct_14064ade0_array layout");
}
extern "C" bool FileStreamRequests_Cancel(void* v);  // 1405fe6a0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_14064ade0(Struct_14064ade0_array* array /* src: GUESS (low) */, char freeStorage /* src: GUESS (low) */) {
    try {
        char* data = (char*)array->unk00;  // src: GUESS (medium)
        if (data) {
            unsigned count = array->unk10;  // src: GUESS (medium)
            if (count) {
                Struct_14064ade0_entry* entry = (Struct_14064ade0_entry*)data;  // src: GUESS (medium)
                do {
                    if (!entry->unk78) {
                        long long handle = entry->unk60;  // src: GUESS (medium)
                        if (handle != -1)
                            FileStreamRequests_Cancel((void*)handle);
                    }
                    entry->unk60 = -1;
                    entry->unk78 = 0;
                    FreeBlockAndNull(&((Struct_14064ade0_entry_2*)entry)->unk68);
                    FreeBlockAndNull_Member08(((Struct_14064ade0_entry_2*)entry)->unk48);
                    BSPlatform_ContentId_dtor(((Struct_14064ade0_entry_2*)entry)->unk20);
                    FreeBlockAndNull(&((Struct_14064ade0_entry_2*)entry)->unk10);
                    FreeBlockAndNull(entry);
                    ++entry;
                } while (--count);
            }
            if (freeStorage)
                BSTArrayHeapAllocator_Deallocate(array);
            array->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
