// name: BSPlatform::WaitingRequestWithFunction::operator=  // src: GUESS (confidence: low) (assigns the base part and swaps the function part at +0x48)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_1412b2390_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2390_p1 {
    unsigned char _pad_0[0x48];
    unsigned char callback[0x38];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callbackImpl;                        // 80  src: GUESS (medium)
    void* function;                        // 88  src: GUESS (low)
    void* unk90;                        // 90
    unsigned char ownedBuffer[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    unsigned char callback[0x40];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* ownedObject;                        // 88  src: GUESS (low)
    void* unk90;                        // 90
    unsigned char ownedBuffer[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412b2390(void* object /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    Struct_1412b2390_p1* destBlock = (Struct_1412b2390_p1*)object;
    Struct_1412b2390_p2* srcBlock = (Struct_1412b2390_p2*)other;
    if (object != other) {
        sub_1412b3770(object, other);
        if ((char*)&destBlock->callback != (char*)&srcBlock->callback) {
            void* unk80 = destBlock->callbackImpl;
            if (unk80) {
                bool b = unk80 != (void*)&destBlock->callback;
                (*(void (**)(void*, bool))(*(char**)unk80 + 0x20))(unk80, b);
                destBlock->callbackImpl = 0;
            }
            std_function_Reset_move_b4000(&destBlock->callback, &srcBlock->callback);
        }
        if ((char*)&destBlock->function != (char*)&srcBlock->ownedObject) {
            void* unk88 = srcBlock->ownedObject;
            srcBlock->ownedObject = 0;
            void* function = destBlock->function;
            destBlock->function = unk88;
            if (function)
                (*(void (**)(void*, int))(*(char**)function))(function, 1);
        }
        destBlock->unk90 = srcBlock->unk90;
        srcBlock->unk90 = 0;
        OwnedBuffer_assign(&destBlock->ownedBuffer, &srcBlock->ownedBuffer);
        destBlock->unkA0 = srcBlock->unkA0;
        srcBlock->unkA0 = 0;
        void* t = srcBlock->unkA8;
        destBlock->unkA8 = t;
        srcBlock->unkA8 = 0;
        t = srcBlock->unkB0;
        destBlock->unkB0 = t;
        srcBlock->unkB0 = 0;
        t = srcBlock->unkB8;
        destBlock->unkB8 = t;
        srcBlock->unkB8 = 0;
    }
    return object;
}
