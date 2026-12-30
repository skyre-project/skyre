// name: bnet::FixedVector<0x968>::clear  // src: GUESS (confidence: high) (Clears a 0x968-stride element array (begin/end at +0/+8, count at +0x18, inline data at +0x20), calling bnet::Messages::MessagePart::~MessagePart per element)
// Clears a 0x968-stride element array (begin/end at +0/+8, count at +0x18, inline data at +0x20), calling sub_14137d4a0 per element.

namespace {
// Struct_14137e9c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137e9c0_a1 {
    char* heapBegin;                        // 00  src: GUESS (medium)
    char* heapEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long inlineCount;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137e9c0_a1) == 0x28, "Struct_14137e9c0_a1 layout");
}
extern "C" void bnet_Messages_MessagePart_dtor(void** item);  // 14137d4a0

extern "C" void sub_14137e9c0(Struct_14137e9c0_a1* self /* src: GUESS (medium) */) {
    char* begin = self->heapBegin;
    char* end = self->heapEnd;
    if (begin == end) {
        unsigned long long i = 0;
        if (self->inlineCount != 0) {
            char* p = (char*)&self->inlineItems;
            do {
                bnet_Messages_MessagePart_dtor((void**)p);
                ++i;
                p += 0x968;
            } while (i < self->inlineCount);
        }
    } else {
        char* p = begin;
        do {
            if (p)
                bnet_Messages_MessagePart_dtor((void**)p);
            p += 0x968;
        } while (p != end);
        self->heapEnd = self->heapBegin;
    }
    self->inlineCount = 0;
}
