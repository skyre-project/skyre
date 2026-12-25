// name: AnimationFileManagerSingleton::Serialize  // src: GUESS (confidence: medium) (archive-style vtable visitor writes a count, then 12-byte entries and pointer slots with a fallback )
// sub_140bea420: visitor walk over 12-byte entry array and pointer table; returns 1.

// Opaque_140bea420_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bea420_fallback;

namespace {
// Struct_140bea420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bea420_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned char _pad_38[0x29];
    unsigned char unk61[0x1];  // 61 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140bea420_self) == 0x68, "Struct_140bea420_self layout");
}
extern "C" void* GetGlobal_c5160();  // 140bc5160

extern "C" char sub_140bea420(Struct_140bea420_self* self, char* ar) {
    (*(void (**)(void*, void*))(*(char**)ar + 0x30))(ar, &self->unk61);
    int totalCount = (int)self->unk30 + self->unk18;  // src: GUESS (medium) sum of both counts
    (*(void (**)(void*, int*))(*(char**)ar + 0x50))(ar, &totalCount);
    unsigned int entryIndex;  // src: GUESS (medium) loop index over 12-byte entries
    for (entryIndex = 0; entryIndex < (unsigned int)self->unk18; ++entryIndex)
        (*(void (**)(void*, void*))(*(char**)ar + 0x20))(ar, (char*)self->unk08 + 12 * entryIndex);
    if (self->unk30) {
        unsigned int ptrIndex = 0;  // src: GUESS (medium) index into pointer table
        do {
            if (((void**)self->unk20)[ptrIndex]) {
                (*(void (**)(void*, void*))(*(char**)ar + 0x20))(ar, ((void**)self->unk20)[ptrIndex]);
            } else {
                // null slot: fall back to the global default object
                Opaque_140bea420_fallback* fallback = (Opaque_140bea420_fallback*)GetGlobal_c5160();  // src: GUESS (medium) substitute for empty slot
                (*(void (**)(void*, void*))(*(char**)ar + 0x20))(ar, fallback);
            }
            ptrIndex = ptrIndex + 1;
        } while (ptrIndex < self->unk30);
    }
    return 1;
}
