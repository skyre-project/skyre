// name: AnimationFileManagerSingleton::Serialize  // src: GUESS (confidence: medium) (archive-style vtable visitor writes a count, then 12-byte entries and pointer slots with a fallback )
// sub_140bea420: visitor walk over 12-byte entry array and pointer table; returns 1.

// Opaque_140bea420_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bea420_fallback;

namespace {
// Struct_140bea420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bea420_self {
    unsigned char _pad_0[0x8];
    void* pendingIds;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int pendingCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* loadedEntries;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned int loadedCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char _pad_38[0x29];
    unsigned char version[0x1];  // 61 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140bea420_self) == 0x68, "Struct_140bea420_self layout");
}
extern "C" void* GetGlobal_c5160();  // 140bc5160

extern "C" char sub_140bea420(Struct_140bea420_self* self, char* ar) {
    (*(void (**)(void*, void*))(*(char**)ar + 0x30))(ar, &self->version);
    int totalCount = (int)self->loadedCount + self->pendingCount;  // src: GUESS (medium) sum of both counts
    (*(void (**)(void*, int*))(*(char**)ar + 0x50))(ar, &totalCount);
    unsigned int entryIndex;  // src: GUESS (medium) loop index over 12-byte entries
    for (entryIndex = 0; entryIndex < (unsigned int)self->pendingCount; ++entryIndex)
        (*(void (**)(void*, void*))(*(char**)ar + 0x20))(ar, (char*)self->pendingIds + 12 * entryIndex);
    if (self->loadedCount) {
        unsigned int ptrIndex = 0;  // src: GUESS (medium) index into pointer table
        do {
            if (((void**)self->loadedEntries)[ptrIndex]) {
                (*(void (**)(void*, void*))(*(char**)ar + 0x20))(ar, ((void**)self->loadedEntries)[ptrIndex]);
            } else {
                // null slot: fall back to the global default object
                Opaque_140bea420_fallback* fallback = (Opaque_140bea420_fallback*)GetGlobal_c5160();  // src: GUESS (medium) substitute for empty slot
                (*(void (**)(void*, void*))(*(char**)ar + 0x20))(ar, fallback);
            }
            ptrIndex = ptrIndex + 1;
        } while (ptrIndex < self->loadedCount);
    }
    return 1;
}
