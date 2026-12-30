// TextIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TextIterator.h
#include "types/TextIterator.h"
#include "types/IntervalRangeArray.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct IntervalRangeArray;
namespace {
// Struct_140e3ac60_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ac60_e2 {
    unsigned char _pad_0[0x38];
    unsigned long long paraStart;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3ac60_e2) == 0x40, "Struct_140e3ac60_e2 layout");
}
namespace {
// Struct_140e3ac60_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ac60_arr {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3ac60_arr) == 0x10, "Struct_140e3ac60_arr layout");
}
namespace {
// Struct_140e3ac60_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ac60_v16 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e3ac60_v16) == 0x10, "Struct_140e3ac60_v16 layout");
}
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" unsigned long long* GRangeDataArray_GetIteratorByNearestIndex(IntervalRangeArray* c, void* out, void* key);  // 140e40730
extern "C" __m128i DAT_141a3f320;
extern "C" void* DAT_143275ae0;
namespace {
struct RefObj {
    int refCount;
};

struct TempSlot {
    RefObj* obj;
    uint64_t f8;
    uint16_t f10;
    char* f18;
    uint64_t out[2];
};
}

// sub_140e3ac60  name: TextIterator::TextIterator  // src: GUESS (confidence: medium) (zero-inits fields, returns this, binary-searches a line/run array for char index charIndex)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e3ac60: constructs a text paragraph/run iterator at character index charIndex
int64_t* TextIterator::Construct_140e3ac60(int64_t styledText /* src: GUESS (medium) */, int charIndex /* src: GUESS (medium) */) {
    SKD_FN(140e3ac60);
    int64_t* iterator = (int64_t*)this;
    iterator[1] = -1;
    iterator[0] = 0;
    iterator[2] = 0;
    iterator[3] = 0;
    reinterpret_cast<uint16_t*>(iterator)[16] = 0;
    iterator[5] = 0;
    iterator[6] = 0;
    iterator[7] = -1;
    iterator[8] = 0;
    iterator[9] = 0;

    s64 index = charIndex;
    if (styledText) {
        ++*reinterpret_cast<int32_t*>(styledText + 8);
    }
    iterator[10] = styledText;
    Struct_140e3ac60_arr* paraArray = (Struct_140e3ac60_arr*)(styledText + 0x18);
    iterator[12] = 0;
    iterator[14] = 0;
    u64 lowIndex = 0;
    reinterpret_cast<uint16_t*>(iterator)[60] = 0;

    int64_t remaining = paraArray->count;
    if (remaining > 0) {
        uint64_t base = paraArray->entries;
        do {
            s64 half = remaining >> 1;
            u64 mid = static_cast<uint64_t>(half) + lowIndex;
            uint64_t elem = *reinterpret_cast<uint64_t*>(base + mid * 8);
            uint64_t start = *reinterpret_cast<uint64_t*>(elem + 0x38);
            if ((static_cast<uint64_t>(index) >= start &&
                 static_cast<uint64_t>(index) < start + *reinterpret_cast<uint64_t*>(elem + 8)) ||
                static_cast<int32_t>(start) - static_cast<int32_t>(index) >= 0) {
                remaining = half;
            } else {
                lowIndex = mid + 1;
                remaining += -1 - half;
            }
        } while (remaining > 0);
    }

    __m128i pairVal;
    s64 uninit_rsi;
    int64_t runOffset;

    if (lowIndex < *reinterpret_cast<uint64_t*>(styledText + 0x20)) {
        uint64_t base = paraArray->entries;
        uint64_t elem = *reinterpret_cast<uint64_t*>(base + lowIndex * 8);
        uint64_t start = *reinterpret_cast<uint64_t*>(elem + 0x38);
        if ((static_cast<uint64_t>(index) >= start &&
             static_cast<uint64_t>(index) < start + *reinterpret_cast<uint64_t*>(elem + 8)) ||
            static_cast<int32_t>(start) == static_cast<int32_t>(index)) {
            int64_t idx = static_cast<int32_t>(lowIndex);
            __m128i tmp;
            tmp.m128i_i64[0] = reinterpret_cast<int64_t>(paraArray);
            tmp.m128i_i64[1] = idx;
            pairVal = tmp;
            Struct_140e3ac60_e2* paragraph = (Struct_140e3ac60_e2*)*reinterpret_cast<uint64_t*>(base + idx * 8);
            runOffset = index - (int64_t)paragraph->paraStart;
            goto store_pair;
        }
    }

    pairVal = _mm_load_si128(&kMask_00FF);
    runOffset = uninit_rsi;

store_pair:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(iterator), pairVal);
    Struct_140e3ac60_v16* runArray = (Struct_140e3ac60_v16*)iterator[0];
    if (runArray) {
        int64_t runIndex = iterator[1];
        if (runIndex >= 0 && runIndex < runArray->count) {
            TempSlot slot;
            slot.obj = nullptr;
            slot.f8 = 0;
            slot.f10 = 0;

            uint64_t runEntry = *reinterpret_cast<uint64_t*>(runArray->entries + runIndex * 8);
            iterator[11] = *reinterpret_cast<int64_t*>(runEntry + 0x38);
            IntervalRangeArray* c = reinterpret_cast<IntervalRangeArray*>(runEntry + 0x20);  // src: GUESS (confidence: medium) (read off the code: c -> IntervalRangeArray)
            slot.f18 = reinterpret_cast<char*>(c);

            GRangeDataArray_GetIteratorByNearestIndex(c, slot.out, reinterpret_cast<void*>(runOffset));

            int64_t idx = slot.out[1];
            if (idx >= 0) {
                Struct_140e3ac60_arr* arr = (Struct_140e3ac60_arr*)slot.out[0];
                uint64_t cnt = arr->count;
                if (static_cast<uint64_t>(idx) < cnt) {
                    uint64_t data = arr->entries;
                    u64 off = static_cast<uint64_t>(idx) * 24;
                    s64 rStart = *reinterpret_cast<int64_t*>(data + off);
                    if (runOffset < rStart || runOffset > rStart - 1 + *reinterpret_cast<int64_t*>(data + off + 8)) {
                        if (static_cast<int64_t>(static_cast<int32_t>(runOffset)) > rStart &&
                            idx < static_cast<int64_t>(cnt)) {
                            slot.out[1] = idx + 1;
                        }
                    }
                }
            }

            RefObj* newObj = slot.obj;
            if (newObj) {
                ++newObj->refCount;
            }
            RefObj* oldObj = reinterpret_cast<RefObj*>(iterator[2]);
            if (oldObj) {
                if (--oldObj->refCount == 0) {
                    GFxTextFormat_dtor(oldObj);
                    void* heap = GMemory_pGlobalHeap;
                    (*reinterpret_cast<void (**)(void*, void*)>(*reinterpret_cast<char**>(heap) + 0x60))(heap, oldObj);
                }
            }

            iterator[2] = reinterpret_cast<int64_t>(newObj);
            iterator[3] = slot.f8;
            reinterpret_cast<uint16_t*>(iterator)[16] = slot.f10;
            iterator[5] = reinterpret_cast<int64_t>(slot.f18);
            iterator[8] = runEntry;
            iterator[9] = runOffset;
            _mm_storeu_si128(
                reinterpret_cast<__m128i*>(&iterator[6]),
                _mm_loadu_si128(reinterpret_cast<const __m128i*>(slot.out)));

            if (newObj) {
                if (--newObj->refCount == 0) {
                    GFxTextFormat_dtor(newObj);
                    void* heap = GMemory_pGlobalHeap;
                    (*reinterpret_cast<void (**)(void*, void*)>(*reinterpret_cast<char**>(heap) + 0x60))(heap, newObj);
                }
            }
        }
    }
    return iterator;
}
