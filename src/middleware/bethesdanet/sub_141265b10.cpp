// name: std::_Insertion_sort<std::shared_ptr>_141265b10  // src: GUESS (confidence: high) (insertion sort of std::shared_ptr range by 64-bit key at +0x18)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141265b10: insertion sort of std::shared_ptr range by 64-bit key at +0x18
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141265b10_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141265b10_v19 {
    unsigned char _pad_0[0x18];
    long long insertedKey;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141265b10_v19) == 0x20, "Struct_141265b10_v19 layout");
}

namespace {
// Struct_141265b10_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141265b10_v21 {
    unsigned char _pad_0[0x18];
    long long sortKey;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141265b10_v21) == 0x20, "Struct_141265b10_v21 layout");
}

namespace {
// Struct_141265b10_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141265b10_v5 {
    unsigned char _pad_0[0x18];
    long long sortKey;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141265b10_v5) == 0x20, "Struct_141265b10_v5 layout");
}

namespace {
// Struct_141265b10_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141265b10_v9 {
    unsigned char _pad_0[0x18];
    long long firstKey;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141265b10_v9) == 0x20, "Struct_141265b10_v9 layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

__forceinline void ReleaseRef(RefBlock* b) {
    if (b) {
        if (_InterlockedExchangeAdd(&b->uses, -1) == 1) {
            b->vtbl[0](b);
            if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                b->vtbl[1](b);
            }
        }
    }
}
}  // namespace

extern "C" int64_t* sub_141265b10(int64_t* rangeStart /* src: GUESS (medium) */, int64_t* rangeEnd /* src: GUESS (medium) */) {
    int64_t* result = rangeEnd;
    int64_t* copy = rangeStart;
    if (rangeStart != rangeEnd) {
        for (int64_t* i = rangeStart + 2; i != rangeEnd; i += 2) {
            Struct_141265b10_v5* insertedValue = (Struct_141265b10_v5*)i[0];
            int64_t* curI = i;
            RefBlock* refBlock = (RefBlock*)i[1];
            i[0] = 0;
            i[1] = 0;
            RefBlock* firstBlock = (RefBlock*)copy[1];
            if (firstBlock) {
                _InterlockedIncrement(&firstBlock->uses);
                firstBlock = (RefBlock*)copy[1];
            }
            Struct_141265b10_v9* firstValue = (Struct_141265b10_v9*)copy[0];
            int64_t saved = (int64_t)firstValue;
            if (refBlock) {
                _InterlockedIncrement(&refBlock->uses);
                firstValue = (Struct_141265b10_v9*)saved;
            }
            int64_t unk18 = insertedValue->sortKey;
            int64_t firstKey = firstValue->firstKey;
            ReleaseRef(refBlock);
            ReleaseRef(firstBlock);
            if (unk18 < firstKey) {
                int64_t* cursor = i + 2;
                if (i != copy) {
                    int64_t* dstCursor = i - 1;
                    do {
                        int64_t movedBlock = *dstCursor;
                        cursor -= 2;
                        int64_t movedValue = *(dstCursor - 1);
                        *(dstCursor - 1) = 0;
                        *dstCursor = 0;
                        cursor[0] = movedValue;
                        RefBlock* replacedBlock = (RefBlock*)cursor[1];
                        cursor[1] = movedBlock;
                        ReleaseRef(replacedBlock);
                        dstCursor -= 2;
                    } while (dstCursor + 1 != copy);
                }
                copy[0] = (int64_t)insertedValue;
                RefBlock* oldFirstBlock = (RefBlock*)copy[1];
                copy[1] = (int64_t)refBlock;
                ReleaseRef(oldFirstBlock);
            } else {
                int64_t* cursor = i;
                Struct_141265b10_v19* comparedValue = (Struct_141265b10_v19*)insertedValue;
                for (;;) {
                    RefBlock* previousBlock = (RefBlock*)*(cursor - 1);
                    cursor -= 2;
                    if (previousBlock) {
                        _InterlockedIncrement(&previousBlock->uses);
                        previousBlock = (RefBlock*)cursor[1];
                    }
                    Struct_141265b10_v21* previousValue = (Struct_141265b10_v21*)cursor[0];
                    int64_t savedPrevious = (int64_t)previousValue;
                    if (refBlock) {
                        _InterlockedIncrement(&refBlock->uses);
                        previousValue = (Struct_141265b10_v21*)savedPrevious;
                    }
                    int64_t insertedKey = comparedValue->insertedKey;
                    int64_t previousKey = previousValue->sortKey;
                    ReleaseRef(refBlock);
                    ReleaseRef(previousBlock);
                    if (insertedKey >= previousKey)
                        break;
                    int64_t previousBlockPart = cursor[1];
                    int64_t previousObject = cursor[0];
                    cursor[0] = 0;
                    cursor[1] = 0;
                    curI[0] = previousObject;
                    RefBlock* overwrittenBlock = (RefBlock*)curI[1];
                    curI[1] = previousBlockPart;
                    ReleaseRef(overwrittenBlock);
                    curI = cursor;
                }
                curI[0] = (int64_t)comparedValue;
                RefBlock* oldFirstBlock = (RefBlock*)curI[1];
                copy = rangeStart;
                curI[1] = (int64_t)refBlock;
                ReleaseRef(oldFirstBlock);
            }
            result = rangeEnd;
        }
    }
    return result;
}
