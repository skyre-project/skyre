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
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e3ac60_e2) == 0x40, "Struct_140e3ac60_e2 layout");
}
namespace {
// Struct_140e3ac60_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ac60_arr {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e3ac60_arr) == 0x10, "Struct_140e3ac60_arr layout");
}
namespace {
// Struct_140e3ac60_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ac60_v16 {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e3ac60_v16) == 0x10, "Struct_140e3ac60_v16 layout");
}
extern "C" void GFxTextFormat_dtor(void* self);
extern "C" unsigned long long* sub_140e40730(IntervalRangeArray* c, void* out, void* key);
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

// sub_140e3ac60  name: TextIterator::TextIterator  // src: GUESS (confidence: medium) (zero-inits fields, returns this, binary-searches a line/run array for char index a3)
// sub_140e3ac60: constructs a text paragraph/run iterator at character index a3
int64_t* TextIterator::Construct_140e3ac60(int64_t a2, int a3) {
    SKD_FN(140e3ac60);
    int64_t* a1 = (int64_t*)this;
    a1[1] = -1;
    a1[0] = 0;
    a1[2] = 0;
    a1[3] = 0;
    reinterpret_cast<uint16_t*>(a1)[16] = 0;
    a1[5] = 0;
    a1[6] = 0;
    a1[7] = -1;
    a1[8] = 0;
    a1[9] = 0;

    s64 v5 = a3;
    if (a2) {
        ++*reinterpret_cast<int32_t*>(a2 + 8);
    }
    a1[10] = a2;
    Struct_140e3ac60_arr* v6 = (Struct_140e3ac60_arr*)(a2 + 0x18);
    a1[12] = 0;
    a1[14] = 0;
    u64 v7 = 0;
    reinterpret_cast<uint16_t*>(a1)[60] = 0;

    int64_t v8 = v6->unk08;
    if (v8 > 0) {
        uint64_t base = v6->unk00;
        do {
            s64 half = v8 >> 1;
            u64 mid = static_cast<uint64_t>(half) + v7;
            uint64_t elem = *reinterpret_cast<uint64_t*>(base + mid * 8);
            uint64_t start = *reinterpret_cast<uint64_t*>(elem + 0x38);
            if ((static_cast<uint64_t>(v5) >= start &&
                 static_cast<uint64_t>(v5) < start + *reinterpret_cast<uint64_t*>(elem + 8)) ||
                static_cast<int32_t>(start) - static_cast<int32_t>(v5) >= 0) {
                v8 = half;
            } else {
                v7 = mid + 1;
                v8 += -1 - half;
            }
        } while (v8 > 0);
    }

    __m128i pairVal;
    s64 uninit_rsi;
    int64_t v15;

    if (v7 < *reinterpret_cast<uint64_t*>(a2 + 0x20)) {
        uint64_t base = v6->unk00;
        uint64_t elem = *reinterpret_cast<uint64_t*>(base + v7 * 8);
        uint64_t start = *reinterpret_cast<uint64_t*>(elem + 0x38);
        if ((static_cast<uint64_t>(v5) >= start &&
             static_cast<uint64_t>(v5) < start + *reinterpret_cast<uint64_t*>(elem + 8)) ||
            static_cast<int32_t>(start) == static_cast<int32_t>(v5)) {
            int64_t idx = static_cast<int32_t>(v7);
            __m128i tmp;
            tmp.m128i_i64[0] = reinterpret_cast<int64_t>(v6);
            tmp.m128i_i64[1] = idx;
            pairVal = tmp;
            Struct_140e3ac60_e2* e2 = (Struct_140e3ac60_e2*)*reinterpret_cast<uint64_t*>(base + idx * 8);
            v15 = v5 - (int64_t)e2->unk38;
            goto store_pair;
        }
    }

    pairVal = _mm_load_si128(&kMask_00FF);
    v15 = uninit_rsi;

store_pair:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(a1), pairVal);
    Struct_140e3ac60_v16* v16 = (Struct_140e3ac60_v16*)a1[0];
    if (v16) {
        int64_t v17 = a1[1];
        if (v17 >= 0 && v17 < v16->unk08) {
            TempSlot slot;
            slot.obj = nullptr;
            slot.f8 = 0;
            slot.f10 = 0;

            uint64_t v18 = *reinterpret_cast<uint64_t*>(v16->unk00 + v17 * 8);
            a1[11] = *reinterpret_cast<int64_t*>(v18 + 0x38);
            IntervalRangeArray* c = reinterpret_cast<IntervalRangeArray*>(v18 + 0x20);  // src: GUESS (confidence: medium) (read off the code: c -> IntervalRangeArray)
            slot.f18 = reinterpret_cast<char*>(c);

            sub_140e40730(c, slot.out, reinterpret_cast<void*>(v15));

            int64_t idx = slot.out[1];
            if (idx >= 0) {
                Struct_140e3ac60_arr* arr = (Struct_140e3ac60_arr*)slot.out[0];
                uint64_t cnt = arr->unk08;
                if (static_cast<uint64_t>(idx) < cnt) {
                    uint64_t data = arr->unk00;
                    u64 off = static_cast<uint64_t>(idx) * 24;
                    s64 rStart = *reinterpret_cast<int64_t*>(data + off);
                    if (v15 < rStart || v15 > rStart - 1 + *reinterpret_cast<int64_t*>(data + off + 8)) {
                        if (static_cast<int64_t>(static_cast<int32_t>(v15)) > rStart &&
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
            RefObj* oldObj = reinterpret_cast<RefObj*>(a1[2]);
            if (oldObj) {
                if (--oldObj->refCount == 0) {
                    GFxTextFormat_dtor(oldObj);
                    void* heap = GMemory_pGlobalHeap;
                    (*reinterpret_cast<void (**)(void*, void*)>(*reinterpret_cast<char**>(heap) + 0x60))(heap, oldObj);
                }
            }

            a1[2] = reinterpret_cast<int64_t>(newObj);
            a1[3] = slot.f8;
            reinterpret_cast<uint16_t*>(a1)[16] = slot.f10;
            a1[5] = reinterpret_cast<int64_t>(slot.f18);
            a1[8] = v18;
            a1[9] = v15;
            _mm_storeu_si128(
                reinterpret_cast<__m128i*>(&a1[6]),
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
    return a1;
}
