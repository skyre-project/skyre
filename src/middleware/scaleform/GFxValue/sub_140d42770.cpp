// name: GFxInputEventsQueue::AddMouseEvent  // src: GUESS (confidence: medium) (adds a mouse move, button or wheel event to the ring of 100 input events)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d42770: conditional bit clear + 100-entry ring-buffer record push (20-byte records at a1+0).

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140d42770_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42770_a3 {
    float x;                        // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42770_a3) == 0x8, "Struct_140d42770_a3 layout");
}

namespace {
// Struct_140d42770_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42770_rec {
    unsigned int eventType;                 // 00  src: GUESS (low)
    unsigned int x;                 // 04  src: GUESS (medium)
    unsigned int y;                 // 08  src: GUESS (medium)
    unsigned short unk0C;               // 0C
    char extraFlag;                         // 0E  src: GUESS (low)
    char unk0F;                         // 0F
    char buttonBit;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140d42770_rec) == 0x14, "Struct_140d42770_rec layout");
}

namespace {
// Struct_140d42770_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d42770_a1 {
    unsigned char _pad_0[0x7D0];
    unsigned long long queueHead;          // 7D0  src: GUESS (medium)
    unsigned long long queueCount;          // 7D8  src: GUESS (medium)
    unsigned char _pad_7E0[0x20];
    unsigned int buttonsMask;  // 800  src: GUESS (medium)
    unsigned char _pad_804[0x4];
};
static_assert(sizeof(Struct_140d42770_a1) == 0x808, "Struct_140d42770_a1 layout");
}
extern "C" unsigned sub_140d42770(Struct_140d42770_a1* self /* src: GUESS (medium) */, char buttonBit /* src: GUESS (low) */, Struct_140d42770_a3* mousePosition /* src: GUESS (medium) */, char extraFlag /* src: GUESS (low) */) {
    if (mousePosition->x != 1.1754944e-38f)
        self->buttonsMask &= ~(1 << buttonBit);
    unsigned long long unk7D8 = self->queueCount;
    if (unk7D8 == 0x64) {
        ++self->queueHead;
        unk7D8 = 0x63;
        if (self->queueHead == 0x64)
            self->queueHead = 0;
    }
    unsigned long long unk7D0 = self->queueHead;
    self->queueCount = unk7D8 + 1;
    unsigned long long queueEnd = unk7D8 + unk7D0;
    unsigned long long slotIndex = queueEnd - 0x64;
    if (queueEnd < 0x64)
        slotIndex = queueEnd;
    Struct_140d42770_rec* rec = (Struct_140d42770_rec*)(&((unsigned int*)self)[5 * slotIndex]);
    rec->eventType = 0;
    rec->buttonBit = buttonBit;
    rec->x = *(unsigned*)mousePosition;
    unsigned r = mousePosition->y;
    rec->unk0C = 0;
    rec->y = r;
    rec->extraFlag = extraFlag;
    rec->unk0F = 0x20;
    return r;
}
