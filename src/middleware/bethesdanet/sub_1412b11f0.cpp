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
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412b11f0_self) == 0x18, "Struct_1412b11f0_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_DestroyItems_af040(void* arr, unsigned idx, unsigned n);  // 1412af040
extern "C" void sub_1412af5c0(void* arr, unsigned idx, unsigned n);

extern "C" bool sub_1412b11f0(Struct_1412b11f0_self* self, unsigned want /* src: GUESS (medium) */) {
    bool r = true;
    unsigned v8;
    unsigned v9;
    if (want == 0) {
        Struct_1412b11f0_data* data = (Struct_1412b11f0_data*)self->unk00;
        if (data) {
            unsigned n = self->unk10;
            if (n) {
                char* p = (char*)&data->unk18;
                unsigned v7 = n;
                do {
                    FreeBlockAndNull((void**)(p + 0x10));
                    FreeBlockAndNull((void**)p);
                    p += 0x38;
                    --v7;
                } while (v7);
            }
        }
        goto done;
    }
    v8 = self->unk10;
    if (want == v8) {
        r = true;
        goto done;
    }
    v9 = self->unk08;
    if (want <= v9) {
        if (want < v8) {
            sub_1412af5c0(self, want, v8 - want);
            goto done;
        }
        goto grow;
    }
    if (v9)
        r = BSTArrayHeapAllocator_Reallocate((void**)self, want, v8, 0, 0, 0x38);
    else
        r = BSTArrayHeapAllocator_Allocate((void**)self, want, 0x38);
    if (!r)
        return false;
    v8 = self->unk10;
grow:
    BSTArray_DestroyItems_af040(self, v8, want - v8);
done:
    self->unk10 = want;
    return r;
}
