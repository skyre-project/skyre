// name: hkbCharacter::getName  // src: HAVOK_SDK (declared in hkbCharacter.h; its own name, else that of the character data)
// sub_140ad7c90: conditional init of a2 from a1's chained +0xA0 source, else fallback; returns a2

namespace {
// Struct_140ad7c90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7c90_v6 {
    unsigned char _pad_0[0xA0];
    unsigned long long name;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7c90_v6) == 0xA8, "Struct_140ad7c90_v6 layout");
}

namespace {
// Struct_140ad7c90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7c90_v4 {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad7c90_v4) == 0x48, "Struct_140ad7c90_v4 layout");
}

namespace {
// Struct_140ad7c90_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7c90_v5 {
    unsigned char _pad_0[0x98];
    char* stringData;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7c90_v5) == 0xA0, "Struct_140ad7c90_v5 layout");
}

namespace {
// Struct_140ad7c90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbCharacter at the same offsets
struct Struct_140ad7c90_a1 {
    unsigned char _pad_0[0x28];
    unsigned long long name;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* setup;  // 50
};
static_assert(sizeof(Struct_140ad7c90_a1) == 0x58, "Struct_140ad7c90_a1 layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740

extern "C" unsigned long long* sub_140ad7c90(Struct_140ad7c90_a1* self, unsigned long long* object /* src: GUESS (low) */) {
    unsigned long long* unk28 = &self->name;
    if ((self->name & ~1ULL) != 0) {
        hkStringPtr_ctor_a7740(object, unk28);
        return object;
    }
    Struct_140ad7c90_v4* unk50 = (Struct_140ad7c90_v4*)self->setup;
    if (unk50) {
        Struct_140ad7c90_v5* unk40 = (Struct_140ad7c90_v5*)unk50->characterData;
        if (unk40) {
            Struct_140ad7c90_v6* unk98 = (Struct_140ad7c90_v6*)unk40->stringData;
            if (unk98) {
                hkStringPtr_ctor_a7740(object, &unk98->name);
                return object;
            }
        }
    }
    hkStringPtr_ctor_a76c0((char*)object);
    return object;
}
