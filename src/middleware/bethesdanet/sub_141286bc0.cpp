// name: BSPlatform::ModDetails::ReleaseNote::ReleaseNote  // src: GUESS (confidence: low) (Copies a 0x1xx-byte aggregate (two strings + 0x168-stride record vector) from a2 into a1 and returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0x1xx-byte aggregate (two strings + 0x168-stride record vector) from a2 into a1 and returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141286bc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286bc0_v9 {
    unsigned char _pad_0[0x108];
    unsigned char altTextBuffer[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141286bc0_v9) == 0x110, "Struct_141286bc0_v9 layout");
}

namespace {
// Struct_141286bc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286bc0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* firstText;                        // 18  src: GUESS (medium)
    unsigned int firstTextLength;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* secondText;                        // 28  src: GUESS (medium)
    unsigned int secondTextLength;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    void* itemsBegin;                        // 38  src: GUESS (medium)
    char* itemsEnd;                        // 40  src: GUESS (medium)
    void* itemsLimit;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141286bc0_a1) == 0x50, "Struct_141286bc0_a1 layout");
}

namespace {
// Struct_141286bc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141286bc0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    char* firstTextBegin;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* firstTextLimit;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char firstTextBuffer[0x50];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* secondTextBegin;                        // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    char* secondTextLimit;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x8];
    unsigned char secondTextBuffer[0xA0];          // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* itemsBegin;                       // 148  src: GUESS (medium)
    char* itemsLimit;                       // 150  src: GUESS (medium)
    unsigned char _pad_158[0x8];
    unsigned long long itemCount;          // 160  src: GUESS (medium)
    unsigned char itemsBuffer[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    char* unk18 = object->firstTextBegin;
    if (object->firstTextLimit == unk18)
        unk18 = (char*)&object->firstTextBuffer;
    self->firstText = 0;
    self->firstTextLength = 0;
    BSString_Set_0d710((BSStr*)&self->firstText, unk18, 0);
    char* unk88 = object->secondTextBegin;
    if (object->secondTextLimit == unk88)
        unk88 = (char*)&object->secondTextBuffer;
    self->secondText = 0;
    self->secondTextLength = 0;
    BSString_Set_0d710((BSStr*)&self->secondText, unk88, 0);
    self->itemsBegin = 0;
    self->itemsEnd = 0;
    self->itemsLimit = 0;
    unsigned long long unk160 = object->itemCount;
    Struct_141286bc0_v9* unk148 = (Struct_141286bc0_v9*)object->itemsBegin;
    if ((char*)unk148 == object->itemsLimit)
        unk148 = (Struct_141286bc0_v9*)&object->itemsBuffer;
    if (unk160) {
        if (unk160 > 0x555555555555555ULL)
            std_vector_Xlen_8a770();
        std_vector_Reallocate_89e40(&self->itemsBegin, unk160);
    }
    char* chars = (char*)unk148 + 0x168 * unk160;
    if ((char*)unk148 != chars) {
        char* unk108 = (char*)&unk148->altTextBuffer;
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
            char* unk40 = self->itemsEnd;
            if ((char*)self->itemsLimit == unk40) {
                std_vector_Emplace_reallocate_87f40(&self->itemsBegin, unk40, &r);
            } else {
                sub_141288360(&self->itemsBegin, unk40, &r);
                self->itemsEnd += 0x30;
            }
            unk108 += 0x168;
        } while (unk108 - 0x108 != chars);
    }
    return (char*)self;
}
