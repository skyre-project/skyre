// name: SetKeyAndInvalidateCache  // src: GUESS (confidence: low) (compares a 4-float key at obj+0xC, and on change frees the cached pointer at obj+0xD8 and copies the)
// sub_141608550: if the 4-float key at obj+0xC differs from a2, clear obj+0xD8 (calling sub_140cf3270 on the old pointer) and copy a2 into obj+0xC..0x18.

// Opaque_141608550_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608550_oldPtr;

namespace {
// Struct_141608550_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608550_obj {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0xBC];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_141608550_obj) == 0xE0, "Struct_141608550_obj layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" unsigned int sub_141608550(Struct_141608550_obj* obj /* src: GUESS (medium) */, float* key /* src: GUESS (medium) */) {
    unsigned int keyX;  // src: GUESS (low)
    if (key[0] != obj->unk0C || key[2] != obj->unk14 || key[1] != obj->unk10 || key[3] != obj->unk18) {
        Opaque_141608550_oldPtr* oldPtr = (Opaque_141608550_oldPtr*)obj->unkD8;  // src: GUESS (medium)
        if (oldPtr)
            GRefCountNTSImpl_Release(oldPtr);
        obj->unkD8 = 0;
        float keyW = key[3];  // src: GUESS (low)
        float keyZ = key[2];  // src: GUESS (low)
        float keyY = key[1];  // src: GUESS (low)
        keyX = *(unsigned int*)key;
        obj->unk10 = keyY;
        obj->unk14 = keyZ;
        obj->unk18 = keyW;
        *(unsigned int*)&obj->unk0C = keyX;
    }
    return keyX;  // src: GUESS (low)
}
