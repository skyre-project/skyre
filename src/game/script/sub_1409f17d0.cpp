// name: ScriptHeap::SiftUp  // src: GUESS (confidence: medium) (sift-up loop comparing uint keys at +8 along parent indices, errno fallback on null slots)
// sub_1409f17d0: heap sift-up over a pointer array keyed by uint at +8; errno fallback on null slots.

namespace {
// Struct_1409f17d0_heap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f17d0_heap {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1409f17d0_heap) == 0x8, "Struct_1409f17d0_heap layout");
}

namespace {
struct Struct_1409f17d0_item;
}

namespace {
// Struct_1409f17d0_finalSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f17d0_finalSlot {
    Struct_1409f17d0_item* unk00;  // 00
};
static_assert(sizeof(Struct_1409f17d0_finalSlot) == 0x8, "Struct_1409f17d0_finalSlot layout");
}

namespace {
// Struct_1409f17d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f17d0_item {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409f17d0_item) == 0x10, "Struct_1409f17d0_item layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" unsigned int sub_1409f17d0(Struct_1409f17d0_heap* heap /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */) {
    unsigned int holeIndex = startIndex;  // src: GUESS (medium)
    if (!startIndex)
        return 0;
    Struct_1409f17d0_finalSlot* startSlot = &((Struct_1409f17d0_finalSlot*)heap->unk00)[startIndex];  // src: GUESS (medium)
    Struct_1409f17d0_item* savedItem;  // src: GUESS (medium)
    Struct_1409f17d0_item* item;  // src: GUESS (medium)
    if (startSlot) {
        savedItem = startSlot->unk00;
        item = startSlot->unk00;
    } else {
        item = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        savedItem = 0;
    }
    unsigned int origIndex = holeIndex;  // src: GUESS (medium)
    if (holeIndex) {
        for (;;) {
            unsigned int parentIndex = (holeIndex - 1) >> 1;  // src: GUESS (medium)
            Struct_1409f17d0_item* parent = (Struct_1409f17d0_item*)((void**)heap->unk00)[parentIndex];  // src: GUESS (medium)
            Struct_1409f17d0_heap* parentSlot = &((Struct_1409f17d0_heap*)heap->unk00)[parentIndex];  // src: GUESS (medium)
            // stop once the parent's key is not greater than the item's key
            if (parent && item && parent->unk08 <= item->unk08)
                goto done;
            Struct_1409f17d0_heap* holeSlot = &((Struct_1409f17d0_heap*)heap->unk00)[holeIndex];  // src: GUESS (medium)
            if (!holeSlot)
                goto errpath;
            if (!parentSlot) {
                holeSlot->unk00 = 0;
                goto errpath;
            }
            holeSlot->unk00 = parentSlot->unk00;
        after15:
            holeIndex = parentIndex;
            if (!parentIndex)
                goto done;
            continue;
        errpath:
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            goto after15;
        }
    done:
        if (holeIndex != origIndex) {
            Struct_1409f17d0_finalSlot* finalSlot = &((Struct_1409f17d0_finalSlot*)heap->unk00)[holeIndex];  // src: GUESS (medium)
            if (finalSlot) {
                finalSlot->unk00 = savedItem;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
        return holeIndex;  // src: GUESS (low)
    }
    return holeIndex;  // src: GUESS (low)
}
