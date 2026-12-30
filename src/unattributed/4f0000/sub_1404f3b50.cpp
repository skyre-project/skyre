// name: DestroyRecordRange  // src: GUESS (confidence: medium) (loops count times over 0x30-byte records from firstIndex, calling a per-element cleanup on each)
// sub_1404f3b50: if count!=0, call sub_1411b6ab0 on each 0x30-byte record from *a1 + idx*0x30

namespace {
// Struct_1404f3b50_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f3b50_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1404f3b50_unk00_el) == 0x30, "Struct_1404f3b50_unk00_el layout");
}

namespace {
// Struct_1404f3b50_recordBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f3b50_recordBase {
    Struct_1404f3b50_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f3b50_recordBase) == 0x8, "Struct_1404f3b50_recordBase layout");
}

extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

extern "C" void sub_1404f3b50(Struct_1404f3b50_recordBase* recordBase /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        size_t remaining = count;  // src: GUESS (medium)
        char* record = (char*)(recordBase->entries)[(size_t)firstIndex].unk00;  // src: GUESS (medium)
        do {
            BSPathingLocation_dtor_b6ab0(record);
            record += 0x30;
            --remaining;
        } while (remaining);
    }
}
