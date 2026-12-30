// name: QuickSortIndicesByFloatKey  // src: GUESS (confidence: medium) (recursive quicksort on u32 index array; partitions by float key at record +0x30, stride 0x38)
// sub_1411c16e0: recursive quicksort over an index array (a1+8 = u32 indices, a1+0x18 = count); each index selects a
// 0x38-byte record in (*a2)+8 and records are ordered by the float key at +0x30 (descending partition).

namespace {
// Struct_1411c16e0_records_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411c16e0_records_el {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
    unsigned char _pad_34[0x4];         // 34
};
}

namespace {
// Struct_1411c16e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c16e0_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1411c16e0_unk00) == 0x10, "Struct_1411c16e0_unk00 layout");
}

namespace {
// Struct_1411c16e0_recordHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c16e0_recordHolder {
    Struct_1411c16e0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1411c16e0_recordHolder) == 0x8, "Struct_1411c16e0_recordHolder layout");
}

namespace {
// Struct_1411c16e0_sortCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c16e0_sortCtx {
    unsigned char _pad_0[0x8];
    void* indices;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c16e0_sortCtx) == 0x20, "Struct_1411c16e0_sortCtx layout");
}
extern "C" void sub_1411c16e0(Struct_1411c16e0_sortCtx* sortCtx /* src: GUESS (low) */, Struct_1411c16e0_recordHolder* recordHolder /* src: GUESS (low) */,
                              unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    unsigned rangeStart = lo;  // src: GUESS (low)
    do {
        unsigned* indices = (unsigned int*)sortCtx->indices;  // src: GUESS (medium)
        unsigned left = rangeStart;  // src: GUESS (medium)
        unsigned right = hi;  // src: GUESS (medium)
        unsigned* pivotSlot = indices + rangeStart;  // src: GUESS (medium)
        if (rangeStart < hi) {
            for (;;) {
                indices = (unsigned int*)sortCtx->indices;
                char* records = recordHolder->unk00->unk08;  // src: GUESS (medium)
                float pivotKey = ((Struct_1411c16e0_records_el*)records)[*pivotSlot].unk30;  // src: GUESS (medium)
                bool scanDone = false;  // src: GUESS (low)
                while (((Struct_1411c16e0_records_el*)records)[indices[right]].unk30 > pivotKey) {
                    if (left >= --right) {
                        scanDone = true;
                        break;
                    }
                }
                if (scanDone) break;
                unsigned leftVal;  // src: GUESS (low)
                for (;;) {
                    leftVal = indices[left];
                    if (((Struct_1411c16e0_records_el*)records)[leftVal].unk30 > pivotKey) break;
                    if (++left >= right) {
                        scanDone = true;
                        break;
                    }
                }
                if (scanDone) break;
                indices[left] = indices[right];
                indices[right] = leftVal;
            }
        }
        unsigned swapTmp = indices[rangeStart];  // src: GUESS (low)
        indices[rangeStart] = indices[right];
        indices[right] = swapTmp;
        if (right)
            sub_1411c16e0(sortCtx, recordHolder, rangeStart, right - 1);
        if (right >= sortCtx->unk18 - 1)
            break;
        rangeStart = right + 1;
    } while (rangeStart < hi);
}
