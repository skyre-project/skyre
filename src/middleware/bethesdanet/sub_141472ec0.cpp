// name: bnet::Catalog::FulfillmentItem::FulfillmentItem_Copy  // src: GUESS (confidence: medium) (Copy constructor of 0x238-byte BNet/FixedString-bearing struct)
// Copy constructor of 0x238-byte BNet/FixedString-bearing struct
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_141472ec0_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_b1 {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_141472ec0_b1) == 0x21, "Struct_141472ec0_b1 layout");
}

namespace {
// Struct_141472ec0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_c1 {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_141472ec0_c1) == 0x21, "Struct_141472ec0_c1 layout");
}

namespace {
// Struct_141472ec0_e1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_e1 {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_141472ec0_e1) == 0x21, "Struct_141472ec0_e1 layout");
}

namespace {
// Struct_141472ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472ec0_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x58];          // 08  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned char unk68[0x70];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x110];         // D8  src: SHAPE (embedded object: address only)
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
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk20;           // 20
    unsigned char unk28[0x38];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned char unk68[0x10];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned long long unk80;           // 80
    unsigned char unk88[0x58];          // 88  src: SHAPE (embedded object: address only)
    unsigned long long unkE0;           // E0
    unsigned char unkE8[0x100];         // E8  src: SHAPE (embedded object: address only)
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
    unsigned long long unk08;           // 08
    char unk10;                         // 10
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

    Struct_141472ec0_b1* b1 = (Struct_141472ec0_b1*)&dest->unk08;
    ((uint64_t*)b1)[0] = 0;
    ((uint64_t*)b1)[1] = 0;
    ((uint64_t*)b1)[2] = 0;
    ((uint64_t*)b1)[3] = 0;
    b1->unk20 = 0;
    ((uint64_t*)b1)[1] = ((uint64_t*)b1)[0];
    const char* s1 = *(const char* const*)((const char*)source + 8);
    if (*(const char* const*)&source->unk18 == s1) {
        s1 = (const char*)&source->unk28;
    }
    FixedString_Append_8f7c0((unsigned long long*)b1, s1, source->unk20);

    dest->unk60 = source->unk60;

    Struct_141472ec0_c1* c1 = (Struct_141472ec0_c1*)&dest->unk68;
    ((uint64_t*)c1)[0] = 0;
    ((uint64_t*)c1)[1] = 0;
    ((uint64_t*)c1)[2] = 0;
    ((uint64_t*)c1)[3] = 0;
    c1->unk20 = 0;
    ((uint64_t*)c1)[1] = ((uint64_t*)c1)[0];
    const char* s2 = *(const char* const*)((const char*)source + 0x68);
    if (*(const char* const*)&source->unk78 == s2) {
        s2 = (const char*)&source->unk88;
    }
    FixedString_Append_71060((long long*)c1, s2, source->unk80);

    Struct_141472ec0_d1* d1 = (Struct_141472ec0_d1*)&dest->unkD8;
    d1->unk08 = 0;
    d1->unk10 = 0;
    FixedString_Append_faf40((char*)d1, (const char*)&source->unkE8, source->unkE0);

    Struct_141472ec0_e1* e1 = (Struct_141472ec0_e1*)&dest->unk1E8;
    ((uint64_t*)e1)[0] = 0;
    ((uint64_t*)e1)[1] = 0;
    ((uint64_t*)e1)[2] = 0;
    ((uint64_t*)e1)[3] = 0;
    e1->unk20 = 0;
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
