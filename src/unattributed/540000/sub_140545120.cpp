// name: DestroyRecordRange  // src: GUESS (confidence: low) (loops count records of stride 0x18 from index, calling two per-field cleanup helpers on rec and rec+)
// sub_140545120: for a3 records at index a2 (stride 0x18), call sub_140ce0cb0 on rec and sub_140ce0970 on rec+0x10

namespace {
// Struct_140545120_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140545120_data_el {
    unsigned char entryList[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140545120_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140545120_list {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545120_list) == 0x10, "Struct_140545120_list layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" void sub_140545120(Struct_140545120_list* list /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    char* data = (char*)&list->entries;  // src: GUESS (medium) inline storage at +8, heap pointer used when flag >= 0
    if (list->allocFlags >= 0)
        data = (char*)list->entries;
    char* rec = (char*)&((Struct_140545120_data_el*)data)[(size_t)index];  // src: GUESS (medium) stride 0x18 record
    try {
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                BSTArrayHeapAllocator_ctor(rec);
                BSTArrayBase_ctor(rec + 0x10);
                rec += 0x18;
                --remaining;
            } while (remaining);
        }
    } catch (...) {
        throw;
    }
}
