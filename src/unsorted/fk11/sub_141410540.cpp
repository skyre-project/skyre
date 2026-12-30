// name: bnet::Messages::MessagePart::MessagePart  // src: GUESS (confidence: medium) (empties the four strings of the 0x968 or 0x970 record that ~MessagePart destroys)
// sub_141410540: constructor initializing four inline buffer sub-objects (+0x0, +0x820, +0x860, +0x900)
#include <stdint.h>

namespace {
// Struct_141410540_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141410540_p_2 {
    unsigned char firstBuffer[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141410540_p_2) == 0x8, "Struct_141410540_p_2 layout");
}

namespace {
// Struct_141410540_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141410540_p {
    unsigned char _pad_0[0x820];
    unsigned char secondBuffer[0x40];         // 820  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdBuffer[0xA0];         // 860  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk900[0x8];          // 900  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141410540_p) == 0x908, "Struct_141410540_p layout");
}

// Opaque_141410540_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141410540_p;

namespace {
struct SubBuf {
    void* p0;
    void* p8;
    void* p10;
    void* p18;
    uint8_t b20;

    __forceinline void init() {
        p0 = 0;
        p8 = 0;
        p10 = 0;
        p18 = 0;
        b20 = 0;
        p8 = *(void* volatile*)&p0;
    }
};
}  // namespace

extern "C" void* sub_141410540(Opaque_141410540_p* self) {
    Struct_141410540_p* p = (Struct_141410540_p*)self;
    ((SubBuf*)((Struct_141410540_p_2*)p)->firstBuffer)->init();
    ((SubBuf*)&p->secondBuffer)->init();
    ((SubBuf*)&p->thirdBuffer)->init();
    ((SubBuf*)&p->unk900)->init();
    return self;
}
