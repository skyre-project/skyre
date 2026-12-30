// name: GASArrayObject::InsertEmpty  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613; declared void GASArrayObject::InsertEmpty(int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6c840: shift array tail by a3 slots from index a2 and zero-fill the gap (count at +0x78, data at +0x70)

namespace {
// Struct_140d6c840_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6c840_a1 {
    unsigned char _pad_0[0x70];
    void* elements;                        // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d6c840_a1) == 0x80, "Struct_140d6c840_a1 layout");
}
extern "C" void GArrayData_Resize_6d620(long long* self, unsigned long long newSize);  // 140d6d620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140d6c840(Struct_140d6c840_a1* self, int start, int count) {
    int cnt = self->count;
    long long savedCount = count;
    long long savedStart = start;
    unsigned long long result = 0;
    GArrayData_Resize_6d620((long long*)&self->elements, (unsigned long long)(long long)(cnt + count));
    long long remaining = savedCount;
    if (cnt) {
        long long lastIndex = self->count - 1;
        long long i = (long long)(int)(start + count);
        for (; lastIndex >= i; lastIndex--) {
            char* d = (char*)self->elements;
            ((unsigned long long*)d)[lastIndex] = *(unsigned long long*)(d + 8 * lastIndex - 8 * savedCount);
        }
    }
    if ((int)savedCount > 0) {
        long long idx = savedStart;
        do {
            char* d = (char*)self->elements;
            ((unsigned long long*)d)[idx] = 0;
            idx++;
            --remaining;
        } while (remaining);
    }
    return result;
}
