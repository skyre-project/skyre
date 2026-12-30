// name: FindLastMatchingEntry  // src: GUESS (confidence: low) (scans count/base array top-down, returns highest index where unnamed predicate sub_1401ce3e0 is nonz)
// sub_1401c35f0 (SkyrimSE.exe 1.7.104.0): scan array (count +0xd80, base +0xd70) from the top down; return the highest-index entry v with f(v) != 0
struct TESFile;

// Opaque_1401c35f0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c35f0_entry;

namespace {
// Struct_1401c35f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c35f0_self {
    unsigned char _pad_0[0xD70];
    void* entries;  // D70  src: GUESS (low)
    unsigned char _pad_D78[0x8];
    unsigned int index;  // D80  src: GUESS (low)
    unsigned char _pad_D84[0x4];
};
static_assert(sizeof(Struct_1401c35f0_self) == 0xD88, "Struct_1401c35f0_self layout");
}
extern "C" bool TESFile_GetMaster(TESFile*);  // 1401ce3e0
extern "C" void* sub_1401c35f0(Struct_1401c35f0_self* self /* src: GUESS (medium) */) {
    unsigned int index = self->index;  // src: GUESS (medium) (loop index, starts at count)
    Opaque_1401c35f0_entry* result = 0;  // src: GUESS (medium) (first matching entry found so far)
    if ((int)index < 0) return 0;
    do {
        if (result != 0) return result;
        if (index < self->index) {
            void** entries = (void**)self->entries;  // src: GUESS (medium) (array base pointer)
            Opaque_1401c35f0_entry* entry = (Opaque_1401c35f0_entry*)entries[index];  // src: GUESS (medium) (element at index)
            if (entry != 0 && TESFile_GetMaster((TESFile*)entry) != 0) result = entry;
        }
        index--;
    } while ((int)index >= 0);
    return result;
}
