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

extern "C" void sub_14125d5d0(Struct_14125d5d0_a1* a1, int a2) {
    unsigned int n = a1->unk1D8;
    int* v4 = n ? (int*)a1->unk1C8 : 0;
    for (;;) {
        int* end = n ? (int*)a1->unk1C8 + n : 0;
        if (v4 == end)
            break;
        if (*v4 == a2) {
            char* begin = (char*)a1->unk1C8;
            int idx = ((char*)v4 - begin) >> 2;
            if (n == 1) {
                if (begin)
                    a1->unk1D8 = 0;
            } else {
                BSTArrayBase_MoveItems(&a1->unk1D8, begin, idx, idx + 1, (int)n - idx - 1, 4);
                --*(int*)&a1->unk1D8;
            }
            return;
        }
        ++v4;
    }
}
