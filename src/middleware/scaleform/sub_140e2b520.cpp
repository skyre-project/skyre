// name: GArrayDataBase<GFxFillStyle>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size, destroys the styles over it and makes the block larger or smaller)
// sub_140e2b520: vector<0x38-byte elem>::resize-like (dtor tail elements, reserve on grow/shrink), sets size.

namespace {
// Struct_140e2b520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2b520_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (low)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2b520_self) == 0x18, "Struct_140e2b520_self layout");
}
extern "C" void GArrayDataBase_GFxFillStyle_Reserve_070e0(void* self, long long pheapAddr, unsigned long long n);  // 140e070e0
extern "C" void GFxFillStyle_dtor(void* elem);  // 140e03a50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e2b520(Struct_140e2b520_self* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long n) {
    unsigned long long oldCount = self->count;
    if (n >= oldCount) {
        if (n < self->capacity) {
            self->count = n;
        } else {
            GArrayDataBase_GFxFillStyle_Reserve_070e0(self, pheapAddr, n + (n >> 2));
            self->count = n;
        }
    } else {
        char* p = (char*)self->entries + 0x38 * oldCount - 0x38;
        unsigned long long cnt = oldCount - n;
        if (oldCount != n) {
            do {
                GFxFillStyle_dtor(p);
                p -= 0x38;
                --cnt;
            } while (cnt);
        }
        if (n < (self->capacity) >> 1)
            GArrayDataBase_GFxFillStyle_Reserve_070e0(self, pheapAddr, n);
        self->count = n;
    }
}
