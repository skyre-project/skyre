// name: BSTArray<BSPlatform::Entitlement>::SetSize  // src: GUESS (confidence: low) (resize/clear a 0x38-stride element array (count at +0x10, capacity at +0x8); returns success)
// sub_1412b11f0: resize/clear a 0x38-stride element array (count at +0x10, capacity at +0x8); returns success.

namespace {
// Struct_1412b11f0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b11f0_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b11f0_data) == 0x20, "Struct_1412b11f0_data layout");
}

namespace {
// Struct_1412b11f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b11f0_self {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412b11f0_self) == 0x18, "Struct_1412b11f0_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_DestroyItems_af040(void* arr, unsigned idx, unsigned n);  // 1412af040
extern "C" void sub_1412af5c0(void* arr, unsigned idx, unsigned n);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412b11f0(Struct_1412b11f0_self* self, unsigned want /* src: GUESS (medium) */) {
    bool r = true;
    unsigned oldCount;
    unsigned oldCapacity;
    if (want == 0) {
        Struct_1412b11f0_data* data = (Struct_1412b11f0_data*)self->entries;
        if (data) {
            unsigned n = self->count;
            if (n) {
                char* p = (char*)&data->unk18;
                unsigned remaining = n;
                do {
                    FreeBlockAndNull((void**)(p + 0x10));
                    FreeBlockAndNull((void**)p);
                    p += 0x38;
                    --remaining;
                } while (remaining);
            }
        }
        goto done;
    }
    oldCount = self->count;
    if (want == oldCount) {
        r = true;
        goto done;
    }
    oldCapacity = self->capacity;
    if (want <= oldCapacity) {
        if (want < oldCount) {
            sub_1412af5c0(self, want, oldCount - want);
            goto done;
        }
        goto grow;
    }
    if (oldCapacity)
        r = BSTArrayHeapAllocator_Reallocate((void**)self, want, oldCount, 0, 0, 0x38);
    else
        r = BSTArrayHeapAllocator_Allocate((void**)self, want, 0x38);
    if (!r)
        return false;
    oldCount = self->count;
grow:
    BSTArray_DestroyItems_af040(self, oldCount, want - oldCount);
done:
    self->count = want;
    return r;
}
