// name: SetKeyAndInvalidateCache  // src: GUESS (confidence: low) (compares a 4-float key at obj+0xC, and on change frees the cached pointer at obj+0xD8 and copies the)
// sub_141608550: if the 4-float key at obj+0xC differs from a2, clear obj+0xD8 (calling sub_140cf3270 on the old pointer) and copy a2 into obj+0xC..0x18.

// Opaque_141608550_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608550_oldPtr;

namespace {
// Struct_141608550_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608550_obj {
    unsigned char _pad_0[0xC];
    float keyX;                        // 0C  src: GUESS (low)
    float keyY;                        // 10  src: GUESS (low)
    float keyZ;                        // 14  src: GUESS (low)
    float keyW;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0xBC];
    void* resource;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608550_obj) == 0xE0, "Struct_141608550_obj layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" unsigned int sub_141608550(Struct_141608550_obj* obj /* src: GUESS (medium) */, float* key /* src: GUESS (medium) */) {
    unsigned int keyX;  // src: GUESS (low)
    if (key[0] != obj->keyX || key[2] != obj->keyZ || key[1] != obj->keyY || key[3] != obj->keyW) {
        Opaque_141608550_oldPtr* oldPtr = (Opaque_141608550_oldPtr*)obj->resource;  // src: GUESS (medium)
        if (oldPtr)
            GRefCountNTSImpl_Release(oldPtr);
        obj->resource = 0;
        float keyW = key[3];  // src: GUESS (low)
        float keyZ = key[2];  // src: GUESS (low)
        float keyY = key[1];  // src: GUESS (low)
        keyX = *(unsigned int*)key;
        obj->keyY = keyY;
        obj->keyZ = keyZ;
        obj->keyW = keyW;
        *(unsigned int*)&obj->keyX = keyX;
    }
    return keyX;  // src: GUESS (low)
}
