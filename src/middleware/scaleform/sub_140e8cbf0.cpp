// name: G_UpperBoundSliced<GArrayUnsafeLH_POD<GTessellator::MonoChainType*>>  // src: GUESS (confidence: medium) (binary search over a range of pointers with a comparison function)
// sub_140e8cbf0: binary search over sorted void* array (count at +8); returns insertion index

namespace {
// Struct_140e8cbf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8cbf0_self {
    void* items;                        // 00  src: GUESS (medium)
    long long itemCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8cbf0_self) == 0x10, "Struct_140e8cbf0_self layout");
}
extern "C" long long sub_140e8cbf0(Struct_140e8cbf0_self* self, void** key, unsigned char (*cmp)(void*, void*)) {
    long long n = self->itemCount;
    long long i = 0;
    while (n > 0) {
        long long h = (n >> 1) + i;
        if (cmp(*key, (((void**)self->items))[h])) {
            n >>= 1;
        } else {
            i = h + 1;
            n += -1 - (n >> 1);
        }
    }
    return i;
}
