// name: bnet::Mods::SearchParams::SearchParams_Copy  // src: GUESS (confidence: medium) (copy constructor for a composite struct with optional fields and inline-buffer containers)
// sub_141335430: copy constructor for a composite struct with optional fields and inline-buffer containers
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_141335430_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_a1 {
    unsigned int unk00;                 // 00
    unsigned char hasFirstOption;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    unsigned char secondOption[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdOption[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char optionalText[0x118];         // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk158;               // 158
    unsigned char _pad_159[0x7];
    unsigned char unk160[0x68];         // 160  src: SHAPE (embedded object: address only)
    unsigned char secondOptionalText[0xE0];         // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
    unsigned char firstItems[0x68];         // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondItems[0x8];          // 318  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141335430_a1) == 0x320, "Struct_141335430_a1 layout");
}

namespace {
// Struct_141335430_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_a2 {
    unsigned int unk00;                 // 00
    unsigned char hasFirstOption;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    unsigned int unk08;                 // 08
    unsigned char hasSecondOption;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    unsigned long long unk10;           // 10
    unsigned char hasThirdOption;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned char hasFourthOption;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    unsigned long long unk30;           // 30
    unsigned char hasFifthOption;                // 38  src: GUESS (medium)
    unsigned char _pad_39[0xF];
    unsigned long long textLength;           // 48  src: GUESS (medium)
    unsigned char textChars[0x100];         // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasText;               // 150  src: GUESS (medium)
    unsigned char _pad_151[0x7];
    unsigned char unk158;  // 158
    unsigned char _pad_159[0x7];
    unsigned char unk160[0x70];         // 160  src: SHAPE (embedded object: address only)
    unsigned char secondTextLength[0x8];          // 1D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondTextChars[0xC8];         // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasSecondText;               // 2A0  src: GUESS (medium)
    unsigned char _pad_2A1[0x7];
    unsigned char unk2A8;               // 2A8
    unsigned char hasSixthOption;               // 2A9  src: GUESS (medium)
    unsigned char _pad_2AA[0x6];
    unsigned char firstItems[0x68];         // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondItems[0x8];          // 318  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141335430_a2) == 0x320, "Struct_141335430_a2 layout");
}

namespace {
// Struct_141335430_f1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f1 {
    unsigned int unk00;                 // 00
    unsigned char isSet;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_141335430_f1) == 0x8, "Struct_141335430_f1 layout");
}

namespace {
// Struct_141335430_f2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f2 {
    unsigned long long unk00;           // 00
    unsigned char isSet;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141335430_f2) == 0x10, "Struct_141335430_f2 layout");
}

namespace {
// Struct_141335430_f3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f3 {
    unsigned long long unk00;           // 00
    unsigned char isSet;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141335430_f3) == 0x10, "Struct_141335430_f3 layout");
}

namespace {
// Struct_141335430_f4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f4 {
    unsigned long long unk00;           // 00
    unsigned char isSet;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141335430_f4) == 0x10, "Struct_141335430_f4 layout");
}

namespace {
// Struct_141335430_f5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f5 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0xFF];
    unsigned char isSet;  // 110  src: GUESS (medium)
    unsigned char _pad_111[0x7];
};
static_assert(sizeof(Struct_141335430_f5) == 0x118, "Struct_141335430_f5 layout");
}

namespace {
// Struct_141335430_f6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f6 {
    unsigned char _pad_0[0x60];
    unsigned char isSet;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141335430_f6) == 0x61, "Struct_141335430_f6 layout");
}

namespace {
// Struct_141335430_f7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f7 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0xC7];
    unsigned char isSet;  // D8  src: GUESS (medium)
    unsigned char _pad_D9[0x7];
};
static_assert(sizeof(Struct_141335430_f7) == 0xE0, "Struct_141335430_f7 layout");
}

namespace {
// Struct_141335430_f8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_f8 {
    unsigned char unk00;                // 00
    unsigned char isSet;                // 01  src: GUESS (medium)
};
static_assert(sizeof(Struct_141335430_f8) == 0x2, "Struct_141335430_f8 layout");
}

namespace {
// Struct_141335430_s6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335430_s6 {
    unsigned char _pad_0[0x60];
    unsigned char isSet;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141335430_s6) == 0x61, "Struct_141335430_s6 layout");
}

extern "C" void FixedString_Append_59dd0(char* self, const char* text, unsigned long long length);  // 141259dd0
extern "C" void FixedString_Append_5a110(void* a1, const char* from, size_t len);  // 14125a110
extern "C" long long* std_vector_vector_Copy_6cb90(long long* dest, long long* other);  // 14126cb90
extern "C" unsigned long long* FixedString_ctor_34ca0(unsigned long long* self, unsigned long long* other);  // 141334ca0

extern "C" void std_vector_assign_6f950(void* self, const void* other);  // 14126f950
extern "C" void* std_vector_vector_Copy_35190(void* dest, const void* source);  // 141335190
extern "C" void std_vector_8byte_operator_assign(void* self, const void* other);  // 1413375d0

namespace {

struct Guard {
    ~Guard();
};

}  // namespace

extern "C" void* sub_141335430(Struct_141335430_a1* dest /* src: GUESS (medium) */, const Struct_141335430_a2* other /* src: GUESS (medium) */) {
    dest->hasFirstOption = other->hasFirstOption;
    if (other->hasFirstOption) {
        dest->unk00 = other->unk00;
    }

    Struct_141335430_f1* f1 = (Struct_141335430_f1*)&dest->secondOption;
    f1->isSet = other->hasSecondOption;
    if (other->hasSecondOption) {
        f1->unk00 = other->unk08;
    }

    Struct_141335430_f2* f2 = (Struct_141335430_f2*)&dest->thirdOption;
    f2->isSet = other->hasThirdOption;
    if (other->hasThirdOption) {
        f2->unk00 = other->unk10;
    }

    Struct_141335430_f3* f3 = (Struct_141335430_f3*)&dest->unk20;
    f3->isSet = other->hasFourthOption;
    if (other->hasFourthOption) {
        f3->unk00 = other->unk20;
    }

    Struct_141335430_f4* f4 = (Struct_141335430_f4*)&dest->unk30;
    f4->isSet = other->hasFifthOption;
    if (other->hasFifthOption) {
        f4->unk00 = other->unk30;
    }

    Struct_141335430_f5* f5 = (Struct_141335430_f5*)&dest->optionalText;
    f5->isSet = other->hasText;
    if (other->hasText) {
        f5->length = 0;
        f5->chars = 0;
        FixedString_Append_59dd0((char*)f5, (const char*)&other->textChars, other->textLength);
    }

    dest->unk158 = other->unk158;

    Struct_141335430_f6* f6 = (Struct_141335430_f6*)&dest->unk160;
    const Struct_141335430_s6* s6 = (Struct_141335430_s6*)(&other->unk160);
    f6->isSet = s6->isSet;
    if (s6->isSet) {
        FixedString_ctor_34ca0((unsigned long long*)f6, (unsigned long long*)s6);
    }

    Struct_141335430_f7* f7 = (Struct_141335430_f7*)&dest->secondOptionalText;
    f7->isSet = other->hasSecondText;
    if (other->hasSecondText) {
        f7->length = 0;
        f7->chars = 0;
        FixedString_Append_5a110(f7, (const char*)&other->secondTextChars, *(const size_t*)&other->secondTextLength);
    }

    Struct_141335430_f8* f8 = (Struct_141335430_f8*)&dest->unk2A8;
    f8->isSet = other->hasSixthOption;
    if (other->hasSixthOption) {
        f8->unk00 = other->unk2A8;
    }

    uint64_t* c1 = (uint64_t*)&dest->firstItems;
    const uint64_t* sc1 = (const uint64_t*)&other->firstItems;
    std_vector_vector_Copy_6cb90((long long*)c1, (long long*)sc1);
    c1[3] = 0;
    if (c1[0] != c1[1]) {
        c1[1] = c1[0];
    }
    c1[3] = 0;
    std_vector_assign_6f950(c1, sc1);
    if (sc1[0] == sc1[1]) {
        uint64_t i = 0;
        if (sc1[3] > 0) {
            uint64_t* dst = c1 + 4;
            ptrdiff_t diff = (const char*)sc1 - (char*)c1;
            do {
                *dst = *(const uint64_t*)((char*)dst + diff);
                ++i;
                ++dst;
            } while (i < sc1[3]);
        }
    }
    c1[3] = sc1[3];

    uint64_t* c2 = (uint64_t*)&dest->secondItems;
    const uint64_t* sc2 = (const uint64_t*)&other->secondItems;
    std_vector_vector_Copy_35190(c2, sc2);
    c2[3] = 0;
    if (c2[0] != c2[1]) {
        c2[1] = c2[0];
    }
    c2[3] = 0;
    std_vector_8byte_operator_assign(c2, sc2);
    if (sc2[0] == sc2[1]) {
        uint64_t i = 0;
        if (sc2[3] > 0) {
            uint64_t* dst = c2 + 4;
            ptrdiff_t diff = (const char*)sc2 - (char*)c2;
            do {
                *dst = *(const uint64_t*)((char*)dst + diff);
                ++i;
                ++dst;
            } while (i < sc2[3]);
        }
    }
    c2[3] = sc2[3];

    return dest;
}
