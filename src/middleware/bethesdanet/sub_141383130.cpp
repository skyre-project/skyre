// name: bnet::OperationQueues::Pop  // src: GUESS (confidence: medium) (masked scan of 0xC8-stride table via bnet::OperationQueue::Pop; returns first valid {ptr,fn} pair into out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141383130: masked scan of 0xC8-stride table via sub_1413831f0; returns first valid {ptr,fn} pair into out.

namespace {
// Struct_141383130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383130_a1 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141383130_a1) == 0x198, "Struct_141383130_a1 layout");
}
namespace {
struct Slot {
    void* p;
    void (*fn)(void*);
    ~Slot() {}
};
}

extern "C" void bnet_OperationQueue_Pop(char* self, void* out);  // 1413831f0

extern "C" void** sub_141383130(Struct_141383130_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, unsigned char queueMask /* src: GUESS (medium) */) {
    char* cursor = (char*)self;
    unsigned int queueIndex = 0xFFFFFFFFu;
    char* unk190 = (char*)&self->unk190;
    Slot s;
    while (cursor != unk190) {
        if ((unsigned char)(1 << ++queueIndex) & queueMask) {
            bnet_OperationQueue_Pop(cursor, &s);
            if (s.p) {
                out[0] = s.p;
                out[1] = (void*)s.fn;
                return out;
            }
            if (s.fn)
                s.fn(0);
            s.p = 0;
        }
        cursor += 0xC8;
    }
    out[0] = 0;
    out[1] = 0;
    return out;
}
