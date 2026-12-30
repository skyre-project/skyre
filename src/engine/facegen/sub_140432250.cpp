// name: BSFaceGenKeyframe::CopyFrom  // src: GUESS (confidence: low) (copies a type id, float, float array and dirty flag from src to self, with a vfunc resync)
// sub_140432250: conditional copy of a 0x1C-byte object's fields from src into self (vfunc +0x78 dispatch, float array sync).

namespace {
// Struct_140432250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432250_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140432250_unk00) == 0x80, "Struct_140432250_unk00 layout");
}

namespace {
// Struct_140432250_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140432250_src {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140432250_src) == 0x20, "Struct_140432250_src layout");
}

namespace {
// Struct_140432250_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140432250_self {
    Struct_140432250_unk00* unk00;      // 00
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    void* unk10;                        // 10
    unsigned int count;                 // 18  src: GUESS (low)
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140432250_self) == 0x20, "Struct_140432250_self layout");
}
extern "C" char* sub_140432250(Struct_140432250_self* self /* src: GUESS (medium) */, Struct_140432250_src* src /* src: GUESS (medium) */) {
    if (self->unk08 == src->unk08) {
        float value = src->unk0C;  // src: GUESS (medium)
        if (value != self->unk0C)
            self->unk0C = value;
        self->unk1C = src->unk1C;
        // vfunc at +0x78 is resynced with the copied type id; the bool argument is passed as true
        (*(void (**)(void*, unsigned, bool))(self->unk00)->unk78)(self, src->unk18, true);
        unsigned count = self->count;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        if (count) {
            unsigned newCount;  // src: GUESS (medium)
            do {
                float srcValue;  // src: GUESS (medium)
                if (index >= src->unk18)
                    srcValue = 0.0f;
                else
                    srcValue = ((float*)src->unk10)[index];
                newCount = count;
                if (index < count) {
                    float* dst = (float*)self->unk10;  // src: GUESS (medium)
                    if (srcValue != dst[index]) {
                        dst[index] = srcValue;
                        // a changed element marks the object as dirty
                        self->unk1C = 0;
                        newCount = self->count;
                    }
                }
                index++;
                count = newCount;
            } while (index < newCount);
        }
    }
    return (char*)self;  // src: GUESS (low)
}
