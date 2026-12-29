// name: BSPlatform::WaitingRequestWithFunction::operator=  // src: GUESS (confidence: low) (assigns the base part and swaps the function part at +0x48)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_1412b2390_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2390_p1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x38];          // 48  src: SHAPE (embedded object: address only)
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
};
static_assert(sizeof(Struct_1412b2390_p1) == 0xC0, "Struct_1412b2390_p1 layout");
}

namespace {
// Struct_1412b2390_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2390_p2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x40];          // 48  src: SHAPE (embedded object: address only)
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
};
static_assert(sizeof(Struct_1412b2390_p2) == 0xC0, "Struct_1412b2390_p2 layout");
}

extern "C" void sub_1412b3770(void* a, void* b);
extern "C" void std_function_Reset_move_b4000(void* a, void* b);  // 1412b4000
extern "C" void OwnedBuffer_assign(void* a, void* b);  // 1412b3700

extern "C" void* sub_1412b2390(void* object /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    Struct_1412b2390_p1* p1 = (Struct_1412b2390_p1*)object;
    Struct_1412b2390_p2* p2 = (Struct_1412b2390_p2*)other;
    if (object != other) {
        sub_1412b3770(object, other);
        if ((char*)&p1->unk48 != (char*)&p2->unk48) {
            void* unk80 = p1->unk80;
            if (unk80) {
                bool b = unk80 != (void*)&p1->unk48;
                (*(void (**)(void*, bool))(*(char**)unk80 + 0x20))(unk80, b);
                p1->unk80 = 0;
            }
            std_function_Reset_move_b4000(&p1->unk48, &p2->unk48);
        }
        if ((char*)&p1->unk88 != (char*)&p2->unk88) {
            void* unk88 = p2->unk88;
            p2->unk88 = 0;
            void* function = p1->unk88;
            p1->unk88 = unk88;
            if (function)
                (*(void (**)(void*, int))(*(char**)function))(function, 1);
        }
        p1->unk90 = p2->unk90;
        p2->unk90 = 0;
        OwnedBuffer_assign(&p1->unk98, &p2->unk98);
        p1->unkA0 = p2->unkA0;
        p2->unkA0 = 0;
        void* t = p2->unkA8;
        p1->unkA8 = t;
        p2->unkA8 = 0;
        t = p2->unkB0;
        p1->unkB0 = t;
        p2->unkB0 = 0;
        t = p2->unkB8;
        p1->unkB8 = t;
        p2->unkB8 = 0;
    }
    return object;
}
