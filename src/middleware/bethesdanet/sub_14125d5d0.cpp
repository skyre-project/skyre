// name: BSPlatform::BSUserContent::RemoveCategory  // src: GUESS (confidence: low) (finds a number in the array at +0x1C8 and takes it out)

namespace {
// Struct_14125d5d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125d5d0_a1 {
    unsigned char _pad_0[0x1C8];
    void* unk1C8;  // 1C8
    unsigned char _pad_1D0[0x8];
    unsigned int unk1D8;  // 1D8
    unsigned char _pad_1DC[0x4];
};
static_assert(sizeof(Struct_14125d5d0_a1) == 0x1E0, "Struct_14125d5d0_a1 layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14125d5d0(Struct_14125d5d0_a1* self /* src: GUESS (medium) */, int removeKey /* src: GUESS (medium) */) {
    unsigned int n = self->unk1D8;
    int* cursor = n ? (int*)self->unk1C8 : 0;
    for (;;) {
        int* end = n ? (int*)self->unk1C8 + n : 0;
        if (cursor == end)
            break;
        if (*cursor == removeKey) {
            char* begin = (char*)self->unk1C8;
            int idx = ((char*)cursor - begin) >> 2;
            if (n == 1) {
                if (begin)
                    self->unk1D8 = 0;
            } else {
                BSTArrayBase_MoveItems(&self->unk1D8, begin, idx, idx + 1, (int)n - idx - 1, 4);
                --*(int*)&self->unk1D8;
            }
            return;
        }
        ++cursor;
    }
}
