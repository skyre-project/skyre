// name: `anonymous namespace'::BoundBuilder::AddPoint  // src: LE_MAP (?AddPoint@BoundBuilder@?A0x2dd33a8a@@QAEXAAVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 4.5 above the next one)
// sub_140522960: iterate array backward, merge overlapping boxes into *a2, erase merged entries

namespace {
// Struct_140522960_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140522960_unk00_el {
    unsigned char bounds[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140522960_boxArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140522960_boxArray {
    void* boxes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140522960_boxArray) == 0x18, "Struct_140522960_boxArray layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140522960(Struct_140522960_boxArray* boxArray /* src: GUESS (low) */, float** mergedBox /* src: GUESS (medium) */) {
    int count = boxArray->count;  // src: GUESS (medium) element count at +0x10
    float* cur;  // src: GUESS (medium) current box, scanned backward
    if (count)
        cur = (float*)&((Struct_140522960_unk00_el*)boxArray->boxes)[(unsigned)(count - 1)];
    else
        cur = 0;
    long long ret;  // src: GUESS (medium) sentinel end-of-array pointer
    while (1) {
        ret = count ? (long long)((char*)boxArray->boxes - 0x10) : 0;
        if (cur == (float*)ret)
            break;
        float* target = *mergedBox;  // src: GUESS (medium) box being grown
        if (cur == target || target[0] > cur[2] || cur[0] > target[2] || cur[3] < target[1] || cur[1] > target[3]) {
            count = boxArray->count;
            cur -= 4;
        } else {
            // overlap: grow target to cover cur, then erase cur
            target[0] = target[0] < cur[0] ? target[0] : cur[0];
            target[1] = cur[1] < target[1] ? cur[1] : target[1];
            target[2] = cur[2] > target[2] ? cur[2] : target[2];
            target[3] = cur[3] > target[3] ? cur[3] : target[3];
            char* data = (char*)boxArray->boxes;  // src: GUESS (medium) element storage
            int oldCount = boxArray->count;  // src: GUESS (medium) count before erase
            long long idx = ((char*)cur - data) >> 4;  // src: GUESS (medium) index of cur
            if (oldCount == 1) {
                count = 1;
                if (data) {
                    boxArray->count = 0;
                    count = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&boxArray->count, data, idx, (int)idx + 1, oldCount - (int)idx - 1, 0x10);
                count = --boxArray->count;
            }
            if (count) {
                char* next = (char*)&((Struct_140522960_unk00_el*)boxArray->boxes)[(unsigned)idx];  // src: GUESS (medium) element after erased one
                cur = (float*)(next - 0x10);
                if (next == (char*)boxArray->boxes - 0x10)
                    cur = (float*)next;
            } else {
                count = 0;
                cur = 0;
            }
        }
    }
    return ret;  // src: GUESS (low)
}
