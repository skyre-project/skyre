// name: FixedString::FixedString_Move_1413f97b0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// sub_1413f97b0: move-construct a {begin,end,cap,size,flag,inline-buf} object from a2
// (pointer steal, or copy out of the inline buffer), then reset the source; returns a1.

namespace {
// Struct_1413f97b0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f97b0_d {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f97b0_d) == 0x28, "Struct_1413f97b0_d layout");
}

namespace {
// Struct_1413f97b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f97b0_s {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f97b0_s) == 0x28, "Struct_1413f97b0_s layout");
}
extern "C" void FixedString_Append_fc280(void* self, const char* text, unsigned long long length);  // 1413fc280

namespace {
struct MoveFin {
    char* s;
    MoveFin(char* p) : s(p) {}
    ~MoveFin() {
        *(long long*)(s + 0x18) = 0;
        *(unsigned char*)(s + 0x20) = 0;
        *(void**)(s + 0x8) = *(void**)s;
    }
};
}

extern "C" void* sub_1413f97b0(void* self, void* other /* src: GUESS (medium) */) {
    Struct_1413f97b0_d* d = (Struct_1413f97b0_d*)self;
    Struct_1413f97b0_s* s = (Struct_1413f97b0_s*)other;
    d->heapBegin = 0;
    d->heapEnd = 0;
    d->heapCapacity = 0;
    d->length = 0;
    d->inlineChars = 0;
    d->heapEnd = d->heapBegin;
    MoveFin g(((char*)s));
    if (s->heapCapacity != s->heapBegin) {
        if (self != other) {
            d->heapBegin = s->heapBegin;
            d->heapEnd = s->heapEnd;
            d->heapCapacity = s->heapCapacity;
            s->heapBegin = 0;
            s->heapEnd = 0;
            s->heapCapacity = 0;
        }
        d->length = s->length;
    } else {
        FixedString_Append_fc280(self, (char*)&s->inlineChars, s->length);
    }
    return self;
}
