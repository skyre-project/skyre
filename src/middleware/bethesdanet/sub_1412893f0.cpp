// name: BSPlatform::CatalogItem::~CatalogItem  // src: GUESS (confidence: medium) (frees the texts and three vectors of the 0x150 item; the vectors of items and bundles destroy with it)
// sub_1412893f0: tears down sub-objects and four SSO string buffers (release if heap, reset to empty).

namespace {
// Struct_1412893f0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412893f0_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    char* firstChars;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char firstLength[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstCapacity[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* secondChars;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned char secondLength[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondCapacity[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* thirdChars;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    unsigned char thirdLength[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdCapacity[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    char* unk88;                        // 88
    unsigned char _pad_90[0x8];
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x28];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x20];         // 110  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412893f0_b) == 0x138, "Struct_1412893f0_b layout");
}
extern "C" void std_vector_Tidy_8a250(void* p);  // 14128a250
extern "C" void std_vector_Tidy_89fb0(void* p);  // 141289fb0
extern "C" void std_vector_dtor_8a130(void* p);  // 14128a130
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void __declspec(noreturn) _invalid_parameter_noinfo_noreturn();

namespace {
typedef unsigned long long ull;

__forceinline void RelBuf(char* ptr, ull cap) {
    if (cap >= 0x10) {
        char* p = ptr;
        if (cap + 1 >= 0x1000) {
            if ((ull)(p - *(char**)(p - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = *(char**)(p - 8);
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
}
}

extern "C" void sub_1412893f0(Struct_1412893f0_b* b) {
    std_vector_Tidy_8a250(&b->unk130);
    std_vector_Tidy_89fb0(&b->unk110);
    std_vector_dtor_8a130(&b->unkF8);
    FreeBlockAndNull((void**)&b->unkD0);
    FreeBlockAndNull((void**)&b->unkC0);
    FreeBlockAndNull((void**)&b->unkB0);

    RelBuf(b->unk88, *(ull*)&b->unkA0);
    *(ull*)&b->unkA0 = 0xf;
    *(ull*)&b->unk98 = 0;
    *(char*)&b->unk88 = 0;

    FreeBlockAndNull((void**)&b->unk78);

    RelBuf(b->thirdChars, *(ull*)&b->thirdCapacity);
    *(ull*)&b->thirdLength = 0;
    *(ull*)&b->thirdCapacity = 0xf;
    *(char*)&b->thirdChars = 0;

    RelBuf(b->secondChars, *(ull*)&b->secondCapacity);
    *(ull*)&b->secondLength = 0;
    *(ull*)&b->secondCapacity = 0xf;
    *(char*)&b->secondChars = 0;

    RelBuf(b->firstChars, *(ull*)&b->firstCapacity);
    *(ull*)&b->firstLength = 0;
    *(ull*)&b->firstCapacity = 0xf;
    *(char*)&b->firstChars = 0;

    FreeBlockAndNull((void**)&b->unk08);
}
