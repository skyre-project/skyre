// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count times over 0x40-byte records from base+firstIndex, calling one per-record function)
// Calls sub_14125c280 on a3 consecutive 0x40-byte records starting at (*a1 + (a2 << 6)).
#include <stdint.h>

namespace {
// Struct_140575f00_recordBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140575f00_recordBase {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140575f00_recordBase) == 0x8, "Struct_140575f00_recordBase layout");
}

extern "C" void* BSPlatform_LegalDocument_ctor(void* p);  // 14125c280

extern "C" void sub_140575f00(Struct_140575f00_recordBase* recordBase /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        char* record = (char*)recordBase->entries + ((uint64_t)firstIndex << 6);  // src: GUESS (medium) 0x40-byte stride
        size_t remaining = count;  // src: GUESS (high)
        // count is nonzero here, so the do-while body runs at least once.
        do {
            BSPlatform_LegalDocument_ctor(record);
            record += 0x40;
            --remaining;
        } while (remaining);
    }
}
