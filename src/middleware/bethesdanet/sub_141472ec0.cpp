// name: bnet::Catalog::FulfillmentItem::FulfillmentItem_Copy  // src: GUESS (confidence: medium) (Copy constructor of 0x238-byte BNet/FixedString-bearing struct)
// Copy constructor of 0x238-byte BNet/FixedString-bearing struct
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_141472ec0_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_b1 {
    unsigned char _pad_0[0x20];
    char inlineChars;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141472ec0_b1) == 0x21, "Struct_141472ec0_b1 layout");
}

namespace {
// Struct_141472ec0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_c1 {
    unsigned char _pad_0[0x20];
    char inlineChars;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141472ec0_c1) == 0x21, "Struct_141472ec0_c1 layout");
}

namespace {
// Struct_141472ec0_e1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_e1 {
    unsigned char _pad_0[0x20];
    char inlineChars;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141472ec0_e1) == 0x21, "Struct_141472ec0_e1 layout");
}

namespace {
// Struct_141472ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_a1 {
    unsigned long long unk00;           // 00
    unsigned char firstText[0x58];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned char secondText[0x70];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdText[0x110];         // D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1E8[0x48];         // 1E8  src: SHAPE (embedded object: address only)
    unsigned char unk230;               // 230
    unsigned char unk231;               // 231
    unsigned char _pad_232[0x6];
};
static_assert(sizeof(Struct_141472ec0_a1) == 0x238, "Struct_141472ec0_a1 layout");
}

namespace {
// Struct_141472ec0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_a2 {
    unsigned long long unk00;           // 00
    unsigned char firstBegin[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstCapacity[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long firstLength;           // 20  src: GUESS (medium)
    unsigned char firstChars[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned char secondBegin[0x10];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondCapacity[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long secondLength;           // 80  src: GUESS (medium)
    unsigned char secondChars[0x58];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long thirdLength;           // E0  src: GUESS (medium)
    unsigned char thirdChars[0x100];         // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1E8[0x10];         // 1E8  src: SHAPE (embedded object: address only)
    unsigned char unk1F8[0x8];          // 1F8  src: SHAPE (embedded object: address only)
    unsigned long long unk200;          // 200
    unsigned char unk208[0x28];         // 208  src: SHAPE (embedded object: address only)
    unsigned char unk230;               // 230
    unsigned char unk231;               // 231
    unsigned char _pad_232[0x6];
};
static_assert(sizeof(Struct_141472ec0_a2) == 0x238, "Struct_141472ec0_a2 layout");
}

namespace {
// Struct_141472ec0_d1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_d1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (low)
    char chars;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141472ec0_d1) == 0x18, "Struct_141472ec0_d1 layout");
}

struct Buf;

extern "C" void FixedString_Append_8f7c0(unsigned long long* self, const char* src, unsigned long long n);  // 14128f7c0
extern "C" void FixedString_Append_71060(long long* self, const char* src, unsigned long long n);  // 141271060
extern "C" void FixedString_Append_faf40(char* self, const char* text, unsigned long long length);  // 1412faf40
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" void dtor_141472ec0(void* p);

namespace {

struct Guard {
    void* p;
    __forceinline Guard(void* x) : p(x) {}
    __forceinline ~Guard() {
        if (p) dtor_141472ec0(p);
    }
};

}  // namespace

extern "C" void* sub_141472ec0(Struct_141472ec0_a1* dest /* src: GUESS (medium) */, const Struct_141472ec0_a2* source /* src: GUESS (medium) */) {
    Guard g(nullptr);

    dest->unk00 = source->unk00;

    Struct_141472ec0_b1* b1 = (Struct_141472ec0_b1*)&dest->firstText;
    ((uint64_t*)b1)[0] = 0;
    ((uint64_t*)b1)[1] = 0;
    ((uint64_t*)b1)[2] = 0;
    ((uint64_t*)b1)[3] = 0;
    b1->inlineChars = 0;
    ((uint64_t*)b1)[1] = ((uint64_t*)b1)[0];
    const char* s1 = *(const char* const*)((const char*)source + 8);
    if (*(const char* const*)&source->firstCapacity == s1) {
        s1 = (const char*)&source->firstChars;
    }
    FixedString_Append_8f7c0((unsigned long long*)b1, s1, source->firstLength);

    dest->unk60 = source->unk60;

    Struct_141472ec0_c1* c1 = (Struct_141472ec0_c1*)&dest->secondText;
    ((uint64_t*)c1)[0] = 0;
    ((uint64_t*)c1)[1] = 0;
    ((uint64_t*)c1)[2] = 0;
    ((uint64_t*)c1)[3] = 0;
    c1->inlineChars = 0;
    ((uint64_t*)c1)[1] = ((uint64_t*)c1)[0];
    const char* s2 = *(const char* const*)((const char*)source + 0x68);
    if (*(const char* const*)&source->secondCapacity == s2) {
        s2 = (const char*)&source->secondChars;
    }
    FixedString_Append_71060((long long*)c1, s2, source->secondLength);

    Struct_141472ec0_d1* d1 = (Struct_141472ec0_d1*)&dest->thirdText;
    d1->length = 0;
    d1->chars = 0;
    FixedString_Append_faf40((char*)d1, (const char*)&source->thirdChars, source->thirdLength);

    Struct_141472ec0_e1* e1 = (Struct_141472ec0_e1*)&dest->unk1E8;
    ((uint64_t*)e1)[0] = 0;
    ((uint64_t*)e1)[1] = 0;
    ((uint64_t*)e1)[2] = 0;
    ((uint64_t*)e1)[3] = 0;
    e1->inlineChars = 0;
    ((uint64_t*)e1)[1] = ((uint64_t*)e1)[0];
    const char* s3 = *(const char* const*)((const char*)source + 0x1E8);
    if (*(const char* const*)&source->unk1F8 == s3) {
        s3 = (const char*)&source->unk208;
    }
    FixedString_39_Append((Buf*)e1, s3, source->unk200);

    dest->unk230 = source->unk230;
    dest->unk231 = source->unk231;

    return dest;
}
