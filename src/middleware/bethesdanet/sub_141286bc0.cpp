// name: BSPlatform::ModDetails::ReleaseNote::ReleaseNote  // src: GUESS (confidence: low) (Copies a 0x1xx-byte aggregate (two strings + 0x168-stride record vector) from a2 into a1 and returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0x1xx-byte aggregate (two strings + 0x168-stride record vector) from a2 into a1 and returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141286bc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286bc0_v9 {
    unsigned char _pad_0[0x108];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141286bc0_v9) == 0x110, "Struct_141286bc0_v9 layout");
}

namespace {
// Struct_141286bc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286bc0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    char* unk40;                        // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_141286bc0_a1) == 0x50, "Struct_141286bc0_a1 layout");
}

namespace {
// Struct_141286bc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286bc0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x50];          // 38  src: SHAPE (embedded object: address only)
    char* unk88;                        // 88
    unsigned char _pad_90[0x8];
    char* unk98;  // 98
    unsigned char _pad_A0[0x8];
    unsigned char unkA8[0xA0];          // A8  src: SHAPE (embedded object: address only)
    char* unk148;                       // 148
    char* unk150;                       // 150
    unsigned char _pad_158[0x8];
    unsigned long long unk160;          // 160
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141286bc0_a2) == 0x170, "Struct_141286bc0_a2 layout");
}

struct BSStr;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void sub_141288360(void* self, void* pos, void* arg);
extern "C" void std_vector_Emplace_reallocate_87f40(void* self, void* pos, void* arg);  // 141287f40
extern "C" void std_vector_Reallocate_89e40(void* self, unsigned long long n);  // 141289e40
extern "C" void std_vector_Xlen_8a770(void);  // 14128a770
extern "C" int sub_1412b4a80(unsigned int v);
extern "C" int sub_1412b4ab0(unsigned int v);

namespace {
struct Rec {
    long long key;
    void* sp;
    int sn;
    int pad;
    int a;
    int b;
    unsigned char c;
    unsigned char d;
    long long e;
    ~Rec() { FreeBlockAndNull(&sp); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141286bc0(Struct_141286bc0_a1* self, Struct_141286bc0_a2* object /* src: GUESS (low) */) {
    self->unk00 = object->unk10;
    self->unk08 = object->unk00;
    self->unk10 = object->unk08;
    char* unk18 = object->unk18;
    if (object->unk28 == unk18)
        unk18 = (char*)&object->unk38;
    self->unk18 = 0;
    self->unk20 = 0;
    BSString_Set_0d710((BSStr*)&self->unk18, unk18, 0);
    char* unk88 = object->unk88;
    if (object->unk98 == unk88)
        unk88 = (char*)&object->unkA8;
    self->unk28 = 0;
    self->unk30 = 0;
    BSString_Set_0d710((BSStr*)&self->unk28, unk88, 0);
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    unsigned long long unk160 = object->unk160;
    Struct_141286bc0_v9* unk148 = (Struct_141286bc0_v9*)object->unk148;
    if ((char*)unk148 == object->unk150)
        unk148 = (Struct_141286bc0_v9*)&object->unk168;
    if (unk160) {
        if (unk160 > 0x555555555555555ULL)
            std_vector_Xlen_8a770();
        std_vector_Reallocate_89e40(&self->unk38, unk160);
    }
    char* chars = (char*)unk148 + 0x168 * unk160;
    if ((char*)unk148 != chars) {
        char* unk108 = (char*)&unk148->unk108;
        do {
            Rec r;
            r.key = *(long long*)(unk108 - 0x90);
            char* textSource;
            if (*(int*)(unk108 - 0x38) == 2) {
                textSource = unk108;
                if (*(char**)(unk108 - 0x10) != *(char**)(unk108 - 0x20))
                    textSource = *(char**)(unk108 - 0x20);
            } else {
                textSource = *(char**)(unk108 - 0x108);
                if (*(char**)(unk108 - 0xf8) == textSource)
                    textSource = unk108 - 0xe8;
            }
            r.sp = 0;
            r.sn = 0;
            BSString_Set_0d710((BSStr*)&r.sp, textSource, 0);
            r.a = sub_1412b4a80(*(unsigned*)(unk108 - 0x38));
            r.b = sub_1412b4ab0(*(unsigned*)(unk108 - 0x98));
            r.c = *(unsigned char*)(unk108 - 0x28);
            r.d = *(unsigned char*)(unk108 - 0x27);
            r.e = *(long long*)(unk108 - 0x30);
            char* unk40 = self->unk40;
            if ((char*)self->unk48 == unk40) {
                std_vector_Emplace_reallocate_87f40(&self->unk38, unk40, &r);
            } else {
                sub_141288360(&self->unk38, unk40, &r);
                self->unk40 += 0x30;
            }
            unk108 += 0x168;
        } while (unk108 - 0x108 != chars);
    }
    return (char*)self;
}
