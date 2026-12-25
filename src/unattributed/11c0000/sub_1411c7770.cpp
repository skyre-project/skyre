// name: BSScrapArray::SetSize  // src: GUESS (confidence: medium) (resizes scrap array in place, zero-fills new 0x38-byte slots, delegates growth to BSScrapArray::Init)
// Resize a 0x38-byte-element scrap array to newCount elements, zero-filling new slots; returns success.

namespace {
// Struct_1411c7770_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411c7770_slot {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
};
static_assert(sizeof(Struct_1411c7770_slot) == 0x38, "Struct_1411c7770_slot layout");
}
namespace {
struct ScrapArr {
    char _0[8];
    char* data;
    unsigned cap;
    unsigned _pad;
    unsigned size;
};

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void sub_1411c6990(ScrapArr* a, unsigned from, unsigned count);

}  // namespace
extern "C" bool sub_1411c7770(ScrapArr* self /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned char ret = 1;  // result flag shared by the shrink/grow paths (src: GUESS (low))
    if (newCount == 0)
        goto L14;
    {
        unsigned oldSize = self->size;  // src: GUESS (high)
        if (newCount == oldSize) {
            self->size = newCount;
            return true;
        }
        unsigned cap = self->cap;  // src: GUESS (medium)
        if (newCount <= cap) {
            if (newCount >= oldSize) {
                unsigned fill = newCount - oldSize;  // src: GUESS (medium)
                if (fill) {
                    // zero-fill the newly exposed slots
                    Struct_1411c7770_slot* slot = &((Struct_1411c7770_slot*)self->data)[(size_t)oldSize];  // src: GUESS (medium)
                    do {
                        slot->unk10 = 0;
                        slot->unk18 = 0;
                        slot->unk20 = 0;
                        slot->unk28 = 0;
                        ++slot;
                        --fill;
                    } while (fill);
                }
            }
            goto L14;
        }
        bool ok;  // src: GUESS (medium)
        if (cap)
            ok = BSScrapArrayAllocator_Reallocate(self, newCount, oldSize, 0, 0, 0x38);
        else
            ok = BSScrapArrayAllocator_Allocate(self, newCount, 0x38);
        ret = ok;
        if (ok) {
            sub_1411c6990(self, self->size, newCount - self->size);
            self->size = newCount;
            return true;
        }
        return false;
    }
L14:
    self->size = newCount;
    return ret != 0;
}
