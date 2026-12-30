// name: BSPlatform::BSUserContent::RemoveNumber210  // src: GUESS (confidence: medium) (remove first occurrence of val from int array at self+0x210 (count at self+0x220))
// sub_14125de30: remove first occurrence of val from int array at self+0x210 (count at self+0x220)

namespace {
// Struct_14125de30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125de30_self {
    unsigned char _pad_0[0x210];
    char* entries;  // 210  src: GUESS (medium)
    unsigned char _pad_218[0x8];
    int count;  // 220  src: GUESS (low)
    unsigned char _pad_224[0x4];
};
static_assert(sizeof(Struct_14125de30_self) == 0x228, "Struct_14125de30_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14125de30(Struct_14125de30_self* self, int val) {
    if (val) {
        int count = self->count;
        int* p = count ? (int*)self->entries : 0;
        for (;;) {
            int* end = count ? (int*)(self->entries + (long long)count * 4) : 0;
            if (p == end)
                break;
            if (*p == val) {
                char* base = self->entries;
                long long idx = ((char*)p - base) >> 2;
                if (count == 1) {
                    if (base)
                        self->count = 0;
                } else {
                    BSTArrayBase_MoveItems(&self->count, base, idx, (int)idx + 1, count - (int)idx - 1, 4);
                    --self->count;
                }
                return;
            }
            ++p;
        }
    }
}
