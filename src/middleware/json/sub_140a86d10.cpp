// name: Json::ValueIteratorBase::index  // src: GUESS (confidence: medium) (the index of the element that the iterator stands on, or -1 when its key is a text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a86d10: flag-word update on *a1; frees +0x20 buffer when low bits == 1, returns -1 if buffer present.

namespace {
// Struct_140a86d10_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a86d10_obj {
    unsigned char _pad_0[0x20];
    void* text;                        // 20  src: GUESS (low)
    unsigned int lengthAndFlags;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a86d10_obj) == 0x30, "Struct_140a86d10_obj layout");
}
extern "C" void* Json_duplicateStringValue(void* p, unsigned long long n);  // 140a83ff0
extern "C" __declspec(dllimport) void free(void* p);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a86d10(long long* holder /* src: GUESS (low) */) {
    Struct_140a86d10_obj* obj = (Struct_140a86d10_obj*)*holder;
    unsigned int r8 = obj->lengthAndFlags;
    void* unk20;
    void* text;
    if ((r8 & 3) != 0 && obj->text != 0) {
        unk20 = Json_duplicateStringValue(obj->text, (unsigned long long)r8 >> 2);
        r8 = obj->lengthAndFlags;
        text = obj->text;
    } else {
        unk20 = obj->text;
        text = unk20;
    }
    int ecx = (int)(r8 << 0x1E) >> 0x1E;
    unsigned int curEcx;
    if (text)
        curEcx = (ecx != 0);
    else
        curEcx = ecx;
    unsigned int result = r8 ^ ((curEcx ^ r8) & 3);
    if (unk20) {
        if ((result & 3) == 1)
            free(unk20);
        return 0xFFFFFFFFu;
    }
    return result;
}
