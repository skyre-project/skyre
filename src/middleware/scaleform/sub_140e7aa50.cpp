// name: GArrayDataBase<GFxLineStyle>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size, destroys the styles over it and makes the block larger or smaller)
// Vector-like resize: destroys trailing 0x20-byte elements when shrinking, reallocates via sub_140e07180 on grow or deep shrink, then stores the new size.

namespace {
// Struct_140e7aa50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7aa50_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7aa50_a1) == 0x18, "Struct_140e7aa50_a1 layout");
}
extern "C" void GArrayDataBase_GFxLineStyle_Reserve_07180(void* self, __int64 heapAddr, unsigned __int64 n);  // 140e07180

extern "C" void sub_140e7aa50(Struct_140e7aa50_a1* self, __int64 pheapAddr /* src: GUESS (medium) */, unsigned __int64 newSize /* src: GUESS (medium) */) {
    unsigned __int64 size = self->size;
    if (newSize >= size) {
        if (newSize >= self->capacity) {
            GArrayDataBase_GFxLineStyle_Reserve_07180(self, pheapAddr, newSize + (newSize >> 2));
        }
    } else {
        char* p = (char*)self->entries + 0x20 * size - 0x20;
        unsigned __int64 n = size - newSize;
        if (n) {
            do {
                (*(void (**)(void*, int))(*(char**)p))(p, 0);
                p -= 0x20;
                --n;
            } while (n);
        }
        if (newSize < (self->capacity) >> 1) {
            GArrayDataBase_GFxLineStyle_Reserve_07180(self, pheapAddr, newSize);
        }
    }
    self->size = newSize;
}
