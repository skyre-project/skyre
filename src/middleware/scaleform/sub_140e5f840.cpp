// name: GArrayDataBase<GFxAmpFuncStats>::Resize  // src: GUESS (confidence: low) (sets the size and makes the block larger or smaller)

namespace {
// Struct_140e5f840_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5f840_a {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5f840_a) == 0x18, "Struct_140e5f840_a layout");
}
extern "C" void GArrayDataBase_GFxAmpMovieFunctionStats_FuncStats_Reserve(void* a, void* b, unsigned long long n);  // 140deb080

// sub_140e5f840: container resize-to-n with capacity growth/shrink hint, stores size at +8
extern "C" void sub_140e5f840(Struct_140e5f840_a* self, unsigned long long n) {
    Struct_140e5f840_a* a = self;
    unsigned long long cap = a->capacity;
    if (n >= a->count) {
        if (n >= cap) {
            GArrayDataBase_GFxAmpMovieFunctionStats_FuncStats_Reserve(self, self, n + (n >> 2));
        }
        a->count = n;
        return;
    } else if (n < (cap >> 1)) {
        GArrayDataBase_GFxAmpMovieFunctionStats_FuncStats_Reserve(self, self, n);
        a->count = n;
        return;
    }
    a->count = n;
}
