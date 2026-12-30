// name: hkMatrixNm::getRow  // src: HAVOK_SDK (declared in hkMatrixNm.h; copies one row, over the padded columns, into an hkVectorN)
// sub_140bf70c0: if counts differ call sub_140c46d10(a3); then copy a1's rows at index a2 into a3's buffer with padded stride.

namespace {
// Struct_140bf70c0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf70c0_a3 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bf70c0_a3) == 0x10, "Struct_140bf70c0_a3 layout");
}

namespace {
// Struct_140bf70c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf70c0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int columnCount;                          // 10  src: GUESS (medium)
    int rowCount;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf70c0_self) == 0x18, "Struct_140bf70c0_self layout");
}
extern "C" void hkVectorN_setSizeAndZeroLast(void* p, int n);  // 140c46d10

extern "C" long long sub_140bf70c0(Struct_140bf70c0_self* matrix /* src: GUESS (medium) */, int column /* src: GUESS (medium) */, Struct_140bf70c0_a3* dest /* src: GUESS (medium) */) {
    Struct_140bf70c0_self* self = matrix;
    if (self->rowCount != dest->count)
        hkVectorN_setSizeAndZeroLast(dest, self->rowCount);
    int i = 0;
    int* dst = (int*)dest->entries;
    unsigned int* src = (unsigned int*)(self->entries) + (long long)column;
    unsigned int result = (self->columnCount + 3) & 0xFFFFFFFC;
    if (self->rowCount > 0) {
        long long stride = 4LL * (int)result;
        do {
            result = *src;
            src = (unsigned int*)((char*)src + stride);
            *dst++ = result;
            ++i;
        } while (i < self->rowCount);
    }
    return result;
}
