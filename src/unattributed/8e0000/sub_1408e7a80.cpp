// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count times over 64-byte records from base[0]+startIndex*64, calling sub_1411b6ab0 on each)
// sub_1408e7a80: for a3 records of 64 bytes starting at *a1 + a2*64, call sub_1411b6ab0 on each.

namespace {
// Struct_1408e7a80_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e7a80_base {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e7a80_base) == 0x8, "Struct_1408e7a80_base layout");
}

extern "C" __int64 BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

extern "C" __int64 sub_1408e7a80(Struct_1408e7a80_base* base /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 result;  // src: GUESS (low)
    if (count) {
        // cursor walks 64-byte records from base[0] + startIndex * 64
        unsigned __int64 cursor = (unsigned __int64)base->entries + ((unsigned __int64)startIndex << 6);  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (medium)
        do {
            result = BSPathingLocation_dtor_b6ab0((void*)cursor);
            cursor += 0x40;
            --remaining;
        } while (remaining);
    }
    return result;
}
