// name: ComputeSpanPlacementOffsets  // src: GUESS (confidence: low) (appends float offsets to a scrap array via ReserveSlot; span/shape radius placement logic, class unc)
// sub_1408116f0: computes valid placement offset(s) along a span and appends them to a BSScrapArray<float>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408116f0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408116f0_shape {
    unsigned char _pad_0[0x8];
    float radius;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408116f0_shape) == 0x10, "Struct_1408116f0_shape layout");
}

namespace {
// Struct_1408116f0_span: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408116f0_span {
    unsigned char _pad_0[0x1];
    unsigned char isStartOpen;                // 01  src: GUESS (low)
    unsigned char isEndOpen;                // 02  src: GUESS (low)
    unsigned char _pad_3[0x51];
    float length;                        // 54  src: GUESS (medium)
    void* items;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408116f0_span) == 0x70, "Struct_1408116f0_span layout");
}

struct IAllocatorFunctor;

extern "C" unsigned char sub_140813bd0(void* a, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" float DAT_1420a24a0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_1417ed6a8;
extern "C" char vtbl_1417efb40[];

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { _ReadWriteBarrier(); }
};

namespace {
struct SpanItem {
    uint64_t unk0;
    float start;
    float end;
};

struct ScrapFloatArray {
    void* unk0;
    float* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
}  // namespace

extern "C" bool sub_1408116f0(Struct_1408116f0_span* span /* src: GUESS (low) */, Struct_1408116f0_shape* shape /* src: GUESS (low) */, ScrapFloatArray* out /* src: GUESS (medium) */) {
    float radius = shape->radius;
    float spanLen = span->length;
    float req = (radius + radius) * fCombatCoverReservationWidthMult;
    float maxLen = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(req), _mm_set_ss(spanLen)));  // src: GUESS (medium)
    float margin = maxLen * kFloat_0p5_copy3;  // src: GUESS (medium)

    if (sub_140813bd0(shape, span)) {
        if (span->isStartOpen) {
            unsigned count = span->count;
            SpanItem* items = (SpanItem*)span->items;
            if (!count || (items[0].unk0 == 0 && (items[0].end - items[0].start) >= maxLen)) {
                unsigned idx;
                {
                    IAllocatorFunctor fn(out);
                    idx = BSTArrayBase_AddUninitialized(&out->size, &fn, out->cap, 4);
                }
                if (idx != 0xFFFFFFFFu) {
                    out->data[idx] = margin;
                }
            }
        }
        if (span->isEndOpen) {
            unsigned count = span->count;
            SpanItem* items;
            if (!count || ((items = (SpanItem*)span->items + (count - 1)), items->unk0 == 0 && (items->end - items->start) >= maxLen)) {
                float placement = span->length - margin;  // src: GUESS (medium)
                unsigned idx;
                {
                    IAllocatorFunctor fn(out);
                    idx = BSTArrayBase_AddUninitialized(&out->size, &fn, out->cap, 4);
                }
                out->data[idx] = placement;  // retail +0x12b jumps past the `cmp eax,-1` (to +0x285): no failure check here
            }
        }
    } else {
        float spanPos = span->length;  // src: GUESS (medium)
        float placement = spanPos * kFloat_0p5_copy3;  // src: GUESS (medium)
        if (spanPos >= (maxLen + maxLen) && spanPos < (maxLen * kFloat_3_copy2)) {
            if (span->isStartOpen) {
                placement = spanPos - margin;
            } else {
                placement = margin;
            }
        }
        unsigned count = span->count;
        if (!count) {
            unsigned idx;
            {
                IAllocatorFunctor fn(out);
                idx = BSTArrayBase_AddUninitialized(&out->size, &fn, out->cap, 4);
            }
            if (idx != 0xFFFFFFFFu) {
                out->data[idx] = placement;
            }
        } else {
            SpanItem* best = nullptr;
            float bestDist = kFloat_Max;
            unsigned i = 0;
            SpanItem* base = (SpanItem*)span->items;
            for (; i < count; ++i) {
                SpanItem* cur = base + i;
                if (cur->unk0 == 0) {
                    float end = cur->end;
                    float start = cur->start;
                    if ((end - start) >= maxLen) {
                        float dist = 0.0f;
                        if (placement > end) {
                            dist = placement - end;
                        } else if (placement < start) {
                            dist = start - placement;
                        }
                        if (dist < bestDist) {
                            best = cur;
                            bestDist = dist;
                            if (dist == 0.0f) {
                                break;
                            }
                        }
                    }
                }
            }
            if (best) {
                float end = best->end;
                if ((placement - margin) >= end) {
                    placement = end - margin;
                } else {
                    float start = best->start;
                    if ((placement + margin) <= start) {
                        placement = start + margin;
                    }
                }
                unsigned idx;
                {
                    IAllocatorFunctor fn(out);
                    idx = BSTArrayBase_AddUninitialized(&out->size, &fn, out->cap, 4);
                }
                if (idx != 0xFFFFFFFFu) {
                    out->data[idx] = placement;
                }
            }
        }
    }
    return out->size != 0;
}
