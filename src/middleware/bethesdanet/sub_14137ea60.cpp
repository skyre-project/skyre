// name: bnet::FixedVector<0x970>::clear  // src: GUESS (confidence: high) (iterate elements (stride 0x970), call bnet::Messages::MessagePart::~MessagePart on each, reset count/begin)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137ea60: iterate elements (stride 0x970), call sub_14137d4a0 on each, reset count/begin.

namespace {
// Struct_14137ea60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ea60_self {
    char* heapBegin;                        // 00  src: GUESS (medium)
    char* heapEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long inlineCount;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137ea60_self) == 0x28, "Struct_14137ea60_self layout");
}
extern "C" void bnet_Messages_MessagePart_dtor(void* p);  // 14137d4a0

extern "C" long long sub_14137ea60(Struct_14137ea60_self* self) {
    char* unk00 = self->heapBegin;
    char* unk08 = self->heapEnd;
    long long result;
    if (unk00 == unk08) {
        unsigned long long index = 0;
        if (self->inlineCount == 0) {
            self->inlineCount = 0;
            return result;
        }
        char* unk20 = (char*)&self->inlineItems;
        do {
            bnet_Messages_MessagePart_dtor(unk20);
            ++index;
            unk20 += 0x970;
        } while (index < self->inlineCount);
    } else {
        do {
            if (unk00)
                bnet_Messages_MessagePart_dtor(unk00);
            unk00 += 0x970;
        } while (unk00 != unk08);
        self->heapEnd = self->heapBegin;
    }
    self->inlineCount = 0;
    return result;
}
