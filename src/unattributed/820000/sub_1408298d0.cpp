// name: GetMaxChildValue  // src: GUESS (confidence: medium) (indexes a 24-byte entry, loops its child array calling virtual slot 0x30, returns the max)

namespace {
// Struct_1408298d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408298d0_entry {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408298d0_entry) == 0x20, "Struct_1408298d0_entry layout");
}
extern "C" float sub_1408298d0(char* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */) {
    unsigned int elem = 0;  // loop counter over the entry's children (src: GUESS (low))
    float maxValue = 0.0f;  // src: GUESS (medium)
    long long scaledIndex = (long long)index * 3;  // src: GUESS (low)
    Struct_1408298d0_entry* entry = (Struct_1408298d0_entry*)(self + scaledIndex * 8);  // src: GUESS (medium)
    if (entry->count == 0)
        return 0.0f;
    do {
        void* child = ((void**)entry->entries)[elem];  // src: GUESS (medium)
        float value = (*(float (**)(void*))(*(char**)child + 0x30))(child);  // child's virtual slot 0x30 returns a float score (src: GUESS (medium))
        if (!(maxValue > value))
            maxValue = value;
        elem = elem + 1;
    } while (elem < entry->count);
    return maxValue;  // src: GUESS (low)
}
