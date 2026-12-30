// Sizing__mpBoxSizer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sizing__mpBoxSizer.h
#include "types/Struct_1415f9d60.h"
#include "skd_ints.h"
#include "types/Sizing__mpBoxSizer.h"
#include <stdint.h>
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415fa700_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fa700_entry {
    void* child;                        // 00  src: GUESS (low)
    unsigned int flags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415fa700_entry) == 0x10, "Struct_1415fa700_entry layout");
}
extern "C" float Sizing_GetItemHeight(Struct_1415f9d60* rec);  // 1415fa350
extern "C" float Sizing_GetItemWidth(Struct_1415f9d60* self);  // 1415fa3e0
extern "C" void Sizing_PlaceChildInRect(void* item /* src: GUESS (medium) */, void* rect /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */);  // 1415f9df0
namespace {

struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};

struct SizerItem {
    void* ctrl;                         // +0x00
    uint32_t flags;                     // +0x08
    int32_t weight;                     // +0x0C
    int32_t border;                     // +0x10
    float x1;                           // +0x14
    float y1;                           // +0x18
    float x2;                           // +0x1C
    float y2;                           // +0x20

    __forceinline bool IsHidden() const {
        return ((flags >> 10) & 1) != 0;
    }
    __forceinline bool HasAllBorders() const {
        return (flags & 1) != 0;
    }
    __forceinline bool HasLeftBorder() const {
        return ((flags >> 1) & 1) != 0;
    }
    __forceinline bool HasRightBorder() const {
        return ((flags >> 4) & 1) != 0;
    }
    __forceinline bool HasTopBorder() const {
        return ((flags >> 2) & 1) != 0;
    }
    __forceinline bool HasBottomBorder() const {
        return ((flags >> 3) & 1) != 0;
    }
};

__forceinline float CalcItemWidth(SizerItem* item /* src: GUESS (high) */) {
    float w;  // src: GUESS (high)
    if (item->ctrl) {
        w = (*(float (**)(void*))(*(char**)item->ctrl + 0x58))(item->ctrl);
        if (item->HasAllBorders()) {
            w += (float)item->border * 2.0f;
        } else {
            if (item->HasLeftBorder())
                w += (float)item->border;
            if (item->HasRightBorder())
                w += (float)item->border;
        }
    } else {
        w = item->x2 - item->x1;
    }
    return w;
}

__forceinline float CalcItemHeight(SizerItem* item /* src: GUESS (high) */) {
    float h;  // src: GUESS (high)
    if (item->ctrl) {
        h = (*(float (**)(void*))(*(char**)item->ctrl + 0x60))(item->ctrl);
        if (item->HasAllBorders()) {
            h += (float)item->border * 2.0f;
        } else {
            if (item->HasTopBorder())
                h += (float)item->border;
            if (item->HasBottomBorder())
                h += (float)item->border;
        }
    } else {
        h = item->y2 - item->y1;
    }
    return h;
}

}
typedef long long (*sub_1415fac00_fn)(void*, void*, float, float, int, int, int);
extern "C" char DAT_141b5a398[];

// sub_1415fa5c0  name: Sizing__mpBoxSizer::GetTotalSize  // src: GUESS (confidence: medium) (sums child sizes over a pointer vector, skipping flagged entries, else returns max-min)
// sub_1415fa5c0: sums sub_1415fa350() over flagged-free entries of the [+0x58,+0x60) pointer vector, or returns max-min when flag/state set.
float Sizing__mpBoxSizer::GetTotalSize() {
    SKD_FN(1415fa5c0);
    if (this->fitsItemsInside || this->orientation == 1)
        return this->bottom - this->top;
    char* entries = (char*)this->unk58;  // src: GUESS (medium) element storage of the [+0x58,+0x60) vector
    u64 index = 0;  // src: GUESS (medium) loop index over vector elements
    float sum = 0.0f;  // src: GUESS (medium) accumulated sub_1415fa350 results
    for (; index < (unsigned long long)(((char*)this->unk60 - entries) >> 3); ++index) {
        int* entry = *(int**)(entries + 8 * index);  // src: GUESS (medium) element pointer; flags at +8
        // flag bit 0x400 marks entries to skip
        if ((entry[2] & 0x400) == 0)
            sum = sum + Sizing_GetItemHeight((Struct_1415f9d60*)entry);  // src: GUESS (low)
        entries = (char*)this->unk58;  // vector may be reallocated during the call
    }
    return sum;  // src: GUESS (low)
}

// sub_1415fa660  name: Sizing__mpBoxSizer::ComputeTotalSize  // src: GUESS (confidence: medium) (iterates child array summing per-element sizes, skipping flag 0x400 elements; else returns end-minus)
// Sums sub_1415fa3e0 over array elements whose flag bit 0x400 is clear; else returns f[+0x14]-f[+0x0C].
float Sizing__mpBoxSizer::ComputeTotalSize() {
    SKD_FN(1415fa660);
    if (this->fitsItemsInside != 0 || this->orientation != 1)
        return this->right - this->left;
    char* elems = (char*)this->unk58;  // src: GUESS (medium)
    size_t idx = 0;  // src: GUESS (high)
    float sum = 0.0f;  // src: GUESS (high)
    for (; idx < (size_t)((char*)this->unk60 - elems) >> 3; ++idx) {
        Struct_1415f9d60* elem = (Struct_1415f9d60*)*(void**)(elems + 8 * idx);  // src: GUESS (medium)
        if (((elem->itemFlags >> 10) & 1) == 0)
            sum = sum + Sizing_GetItemWidth(elem);  // src: GUESS (low)
        elems = (char*)this->unk58;
    }
    return sum;  // src: GUESS (low)
}

// sub_1415fa700  name: Sizing__mpBoxSizer::UpdateChildren  // src: GUESS (confidence: low) (dirty flag at +8 gates a loop calling a virtual slot on each child entry)
// sub_1415fa700: if a1->flag(+8) set, for each entry in a1->vec[0x58..0x60) with obj non-null and (entry+8)&0xC00==0, call obj->vfunc[+0x10]
void Sizing__mpBoxSizer::UpdateChildren() {
    SKD_FN(1415fa700);
    // byte at +8 is a flag in the padding area of the layout
    if (this->visible) {
        long long begin = (long long)this->unk58;  // src: GUESS (medium) vector begin
        for (unsigned long long idx = 0; idx < (unsigned long long)(((long long)this->unk60 - begin) >> 3); ++idx) {  // src: GUESS (medium) loop index
            Struct_1415fa700_entry* entry = (Struct_1415fa700_entry*)*(char**)(begin + 8 * idx);  // src: GUESS (medium) entry record pointer
            if (entry->child) {
                // flags at entry+8; skip entries with bits 0xC00 set
                if ((entry->flags & 0xC00u) == 0) {
                    void* obj = entry->child;
                    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
                }
            }
            // the vector may be reallocated by the call, so reload begin every iteration
            begin = (long long)this->unk58;
        }
    }
}

// sub_1415fa780  name: Sizing__mpBoxSizer::RecalcSizes  // src: GUESS (confidence: medium) (Orientation branch at unk78 splits weighted space among items and places each via sub_1415f9df0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415fa780: box sizer layout pass (horizontal / vertical item bounds calculation)
void Sizing__mpBoxSizer::RecalcSizes() {
    SKD_FN(1415fa780);
    size_t i = 0;  // src: GUESS (medium)
    size_t j = 0;  // src: GUESS (medium)
    float totalWeight = 0.0f;  // src: GUESS (medium)
    float pos = 0.0f;  // src: GUESS (medium)

    if (this->orientation == 1) {
        float availWidth = this->right - this->left;  // src: GUESS (medium)
        SizerItem** begin = (SizerItem**)this->unk58;  // src: GUESS (medium)
        SizerItem** end = (SizerItem**)this->unk60;  // src: GUESS (medium)
        size_t count = end - begin;  // src: GUESS (medium)
        if (count) {
            do {
                SizerItem* item = begin[j];  // src: GUESS (medium)
                if (!item->IsHidden()) {
                    if (item->weight) {
                        totalWeight += (float)item->weight;
                    } else {
                        availWidth -= Sizing_GetItemWidth((Struct_1415f9d60*)item);
                    }
                }
                ++j;
                begin = (SizerItem**)this->unk58;
                end = (SizerItem**)this->unk60;
            } while (j < (size_t)(end - begin));
        }

        float unitWidth = availWidth / totalWeight;  // src: GUESS (medium)
        if (end - begin) {
            do {
                SizerItem* item = begin[i];  // src: GUESS (medium)
                if (!item->IsHidden()) {
                    int32_t weight = item->weight;  // src: GUESS (medium)
                    float fullHeight = this->bottom - this->top;  // src: GUESS (medium)
                    float itemWidth;  // src: GUESS (medium)
                    float advance;  // src: GUESS (medium)
                    if (weight) {
                        itemWidth = (float)weight * unitWidth;
                        advance = itemWidth;
                    } else {
                        itemWidth = CalcItemWidth(item);
                        begin = (SizerItem**)this->unk58;
                        advance = CalcItemWidth(begin[i]);
                        begin = (SizerItem**)this->unk58;
                    }
                    RectF rect;  // src: GUESS (medium)
                    bool flag = *(bool*)&this->fitsItemsInside;  // src: GUESS (medium)
                    SizerItem* target = begin[i];  // src: GUESS (medium)
                    rect.x1 = pos;
                    rect.y1 = 0.0f;
                    rect.x2 = pos + itemWidth;
                    rect.y2 = fullHeight;
                    Sizing_PlaceChildInRect(target, &rect, flag);
                    pos += advance;
                }
                begin = (SizerItem**)this->unk58;
                ++i;
            } while (i < (size_t)((SizerItem**)this->unk60 - begin));
        }
    } else {
        float availHeight = this->bottom - this->top;  // src: GUESS (medium)
        SizerItem** begin = (SizerItem**)this->unk58;  // src: GUESS (medium)
        SizerItem** end = (SizerItem**)this->unk60;  // src: GUESS (medium)
        size_t count = end - begin;  // src: GUESS (medium)
        if (count) {
            do {
                SizerItem* item = begin[j];  // src: GUESS (medium)
                if (!item->IsHidden()) {
                    if (item->weight) {
                        totalWeight += (float)item->weight;
                    } else {
                        availHeight -= Sizing_GetItemHeight((Struct_1415f9d60*)item);
                    }
                }
                ++j;
                begin = (SizerItem**)this->unk58;
                end = (SizerItem**)this->unk60;
            } while (j < (size_t)(end - begin));
        }

        float unitHeight = availHeight / totalWeight;  // src: GUESS (medium)
        if (end - begin) {
            do {
                SizerItem* item = begin[i];  // src: GUESS (medium)
                if (!item->IsHidden()) {
                    int32_t weight = item->weight;  // src: GUESS (medium)
                    float itemHeight;  // src: GUESS (medium)
                    float advanceHeight;  // src: GUESS (medium)
                    float fullWidth;  // src: GUESS (medium)
                    if (weight) {
                        fullWidth = this->right - this->left;
                        itemHeight = (float)weight * unitHeight;
                        advanceHeight = itemHeight;
                    } else {
                        itemHeight = CalcItemHeight(item);
                        begin = (SizerItem**)this->unk58;
                        SizerItem* item2 = begin[i];  // src: GUESS (medium)
                        fullWidth = this->right - this->left;
                        advanceHeight = CalcItemHeight(item2);
                        begin = (SizerItem**)this->unk58;
                    }
                    RectF rect;  // src: GUESS (medium)
                    bool flag = *(bool*)&this->fitsItemsInside;  // src: GUESS (medium)
                    SizerItem* target = begin[i];  // src: GUESS (medium)
                    rect.x1 = 0.0f;
                    rect.y1 = pos;
                    rect.x2 = fullWidth;
                    rect.y2 = pos + itemHeight;
                    Sizing_PlaceChildInRect(target, &rect, flag);
                    pos += advanceHeight;
                }
                begin = (SizerItem**)this->unk58;
                ++i;
            } while (i < (size_t)((SizerItem**)this->unk60 - begin));
        }
    }
}

// sub_1415fac00  name: Sizing::mpBoxSizer::SetSize_ZeroMargins  // src: GUESS (confidence: low) (RTTI: vtable slot 14 of Sizing::mpBoxSizer; forwards width and height with zero for the other arguments)
// Vtable slot 0x80 thunk: forwards (self, a2, float v in xmm2 or xmm3, zeros) to the virtual.
long long Sizing__mpBoxSizer::sub_1415fac00(void* arg /* src: GUESS (low) */, int value /* src: GUESS (medium) */) {
    SKD_FN(1415fac00);
    float x = value;  // src: GUESS (low) -- converted once; passed in xmm2 or xmm3 depending on orientation
    sub_1415fac00_fn virtualFn = (sub_1415fac00_fn)(*(const Sizing__mpBoxSizer_vtbl**)this)->vf10;  // src: GUESS (low) -- slot 0x80 / 8 = 0x10
    if (this->orientation == 1)
        return virtualFn(this, arg, x, 0.0f, 0, 0, 0);  // src: GUESS (low)
    return virtualFn(this, arg, 0.0f, x, 0, 0, 0);  // src: GUESS (low)
}

// sub_1415fac50  name: Sizing__mpBoxSizer::SetAxisExtent  // src: GUESS (confidence: low) (converts int to float, dispatches virtual slot 0x70 with x/y chosen by flag at +0x78)
// sub_1415fac50: vfunc slot 0x70 call, int->float in xmm1/xmm2 chosen by this+0x78==1, zero stack args.
long long Sizing__mpBoxSizer::SetAxisExtent(int v) {
    SKD_FN(1415fac50);
    typedef long long (*F)(char*, float, float, int, int, int);
    float scaled = v;  // src: GUESS (medium) converted int argument, passed in one float slot
    F vcall = (F)(*(const Sizing__mpBoxSizer_vtbl**)this)->vfE;  // src: GUESS (medium) virtual slot 0x0E (offset 0x70)
    if (this->orientation == 1)
        return vcall((char*)this, 0.0f, scaled, 0, 0, 0);  // src: GUESS (low)
    return vcall((char*)this, scaled, 0.0f, 0, 0, 0);  // src: GUESS (low)
}

// sub_1415faca0  name: Sizing::Sizing  // src: GUESS (confidence: medium) (returns self after base init, zeroes trailing state, stores vtable and SSO capacity 0xF)
Sizing__mpBoxSizer* Sizing__mpBoxSizer::Sizing(void* parent /* src: GUESS (medium) */, unsigned initState /* src: GUESS (low) */, unsigned baseArg3 /* src: GUESS (low) */, const void* rectIn /* src: GUESS (medium) */) {
    SKD_FN(1415faca0);
    __m128i rect = *(const __m128i*)rectIn;  // src: GUESS (medium) copy of the 16-byte rect argument
    this->Construct(parent, baseArg3, (const float*)&rect);
    // reset the trailing state block before setting the vtable and capacity
    this->unk58 = nullptr;
    this->unk60 = nullptr;
    this->unk68 = nullptr;
    *(char**)this = Sizing_mpBoxSizer_vftable;
    this->unk50 = 0xF;
    this->orientation = initState;
    return this;
}
