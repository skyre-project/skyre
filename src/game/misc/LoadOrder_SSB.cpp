// LoadOrder_SSB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrder_SSB.h
#include "types/UI_Text3.h"
#include "types/LoadOrder_SSB.h"
#include <windows.h>
#include "types/UI_image.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415f2bd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f2bd0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f2bd0_unk00) == 0x48, "Struct_1415f2bd0_unk00 layout");
}

namespace {
// Struct_1415f2a10_frameWidget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f2a10_frameWidget {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    float progress;                        // 14  src: GUESS (low)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415f2a10_frameWidget) == 0x20, "Struct_1415f2a10_frameWidget layout");
}

// Opaque_1415f3740_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f3740_parent;

namespace {
// Struct_1415f2bd0_rect: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f2bd0_rect {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    int unk10;                          // 10
    float unk14;                        // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415f2bd0_rect) == 0x20, "Struct_1415f2bd0_rect layout");
}
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" char DAT_141b59880[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5bef0;
extern "C" float DAT_141b5bf28;
extern "C" float DAT_141b5bf2c;
namespace {
struct Args {
    union {
        long long ll;
        struct {
            unsigned lo;
            unsigned hi;
        };
    };
    float f;
    float g;
};
}
extern "C" void StorageSpaceBar_FormatUsage(void*);  // 1415f30d0
// LoadOrder_SSB ctor: base init via sub_1415f4200, then set vftable and return this.
struct Bar;
extern "C" Bar* StorageSpaceBar_ctor(Bar* self, void* parent);  // 1415f4200
extern "C" char DAT_141b59e38[];

// sub_1415f2a10  name: LoadOrder_SSB::UpdateLoadingAnimation  // src: GUESS (confidence: medium) (advances phase at +0xB8, updates bar/frame/icon/label widgets, then tail-calls a virtual)
// sub_1415f2a10: advance phase at +0xB8, update three UI_image3 widgets, tail-dispatch vfunc +0x70
long long LoadOrder_SSB::UpdateLoadingAnimation(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1415f2a10);
    // accumulate elapsed time into the animation phase
    float phase = deltaTime + this->unkB8;  // src: GUESS (medium)
    this->unkB8 = phase;
    float clamped = (crt_sinf(phase) + kFloat_1_copy10) * kFloat_0p5_copy3;  // src: GUESS (medium)
    UI_image* barWidget = this->pendingBar;  // src: GUESS (low)
    Args args;  // src: GUESS (medium)
    args.lo = 0;
    args.hi = 0x42a00000u;
    args.g = kFloat_140;
    // clamp bar fill to [0, DAT_141b5be28]
    clamped = clamped > 0.0f ? clamped : 0.0f;
    clamped = clamped < kFloat_1_copy10 ? clamped : kFloat_1_copy10;
    barWidget->alpha = clamped;
    float progress = this->barWidth;  // src: GUESS (medium)
    args.f = progress;
    float progressOffset = progress - kFloat_4;  // src: GUESS (low)
    Struct_1415f2a10_frameWidget* frameWidget = (Struct_1415f2a10_frameWidget*)this->backgroundImage;  // src: GUESS (low)
    // default-vtable widgets are patched directly; others get a virtual update call
    if ((char*)frameWidget->vtbl == UI_image3_vftable) {
        frameWidget->progress = progress;
        frameWidget->left = 0;
        frameWidget->top = 0x42a00000u;
        frameWidget->bottom = 0x430c0000u;
    } else {
        (*(void (**)(void*, void*))(frameWidget->vtbl + 0x40))(frameWidget, &args);
    }
    UI_image* iconWidget = this->usedBar;  // src: GUESS (low)
    args.f = progressOffset;
    *(float*)&args.hi = kFloat_84;
    args.g = kFloat_136;
    args.lo = 0x40800000u;
    if ((char*)*(char**)iconWidget == UI_image3_vftable) {
        iconWidget->right = progressOffset;
        *(unsigned int*)&iconWidget->left = 0x40800000u;
        *(unsigned int*)&iconWidget->top = 0x42a80000u;
        *(unsigned int*)&iconWidget->bottom = 0x43080000u;
    } else {
        iconWidget->vf8(&args);
    }
    UI_Text3* labelWidget = this->usedLabel;  // src: GUESS (low)
    args.f = progress;
    args.ll = 0;
    *(unsigned*)&args.g = 0x42a00000u;
    labelWidget->vf8(&args);
    // tail-dispatch to the base-class virtual at slot vfE (+0x70)
    return this->vfE();
}

// sub_1415f2b90  name: LoadOrder_SSB::Shutdown  // src: GUESS (confidence: low) (calls the same virtual slot+0x10 on four member sub-objects in sequence, returns the last result)
// sub_1415f2b90: calls vslot+0x10 on the four sub-objects at this+0x58/0x60/0x68/0x70; the last call's result is returned.
long long LoadOrder_SSB::Shutdown() {
    SKD_FN(1415f2b90);
    void* sub58 = this->backgroundImage;  // src: GUESS (medium)
    (*(void (**)(void*))(*(char**)sub58 + 0x10))(sub58);
    UI_image* sub60 = this->usedBar;  // src: GUESS (medium)
    sub60->vf2();
    UI_image* sub68 = this->pendingBar;  // src: GUESS (medium)
    sub68->vf2();
    UI_Text3* sub70 = this->usedLabel;  // src: GUESS (medium)
    return sub70->vf2();
}

// sub_1415f2bd0  name: ProgressBar::UpdateLayout  // src: GUESS (confidence: low) (computes split fill/remaining spans from total and part, writes two child rects via vtable-checked d)
// locals: src: GUESS (confidence: low) (named from their use)
// Layout update of a UI element's rect: computes float bounds from int64 fields and writes them via vtable-checked dispatch.
void** LoadOrder_SSB::UpdateLayout() {
    SKD_FN(1415f2bd0);
    s64 totalRaw = this->unk80;  // src: GUESS (medium)
    double total = totalRaw;  // src: GUESS (medium)
    if (totalRaw < 0) total = total + 1.844674407370955e19;
    s64 partRaw = this->selectedSize;  // src: GUESS (medium)
    double scale = this->barWidth;  // src: GUESS (medium)
    double invTotal = 1.0 / total;  // src: GUESS (medium)
    double part = partRaw;  // src: GUESS (medium)
    if (partRaw < 0) part = part + 1.844674407370955e19;
    s64 remRaw = this->freeSpace;  // src: GUESS (medium)
    double spanA = part * invTotal * scale;  // src: GUESS (low)
    double rem = remRaw;  // src: GUESS (medium)
    if (remRaw < 0) rem = rem + 1.844674407370955e19;
    double ratio = (total - rem) * invTotal;  // src: GUESS (medium)
    ratio = ratio < 1.0 ? ratio : 1.0;
    double offset = ratio * scale;  // src: GUESS (medium)
    if (this->unkA8) {
        double extra = spanA * this->unkA0;  // src: GUESS (low)
        offset = offset + extra;
        spanA = spanA - extra;
    }
    UI_image* rect = this->usedBar;  // src: GUESS (medium)
    float offsetF = offset;  // src: GUESS (low)
    float left = rect->left;  // src: GUESS (medium)
    int top = *(int*)&rect->top;  // src: GUESS (medium)
    float edgeA = offsetF + left;  // src: GUESS (low)
    int bottom = *(int*)&rect->bottom;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {leftEdge +0x0, topEdge +0x4, rightEdge +0x8, bottomEdge +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v26[0x0 + 0x10];  // src: GUESS (low)
    using slf_v26_t0 = float;  // src: GUESS (low)
    slf_v26_t0& leftEdge = *reinterpret_cast<slf_v26_t0*>(slf_v26 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v26_t0) <= 0x4, "splitlocal_fix: leftEdge overruns its retail slot");
    using slf_v26_t1 = int;  // src: GUESS (low)
    slf_v26_t1& topEdge = *reinterpret_cast<slf_v26_t1*>(slf_v26 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v26_t1) <= 0x4, "splitlocal_fix: topEdge overruns its retail slot");
    using slf_v26_t2 = float;  // src: GUESS (low)
    slf_v26_t2& rightEdge = *reinterpret_cast<slf_v26_t2*>(slf_v26 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v26_t2) <= 0x4, "splitlocal_fix: rightEdge overruns its retail slot");
    using slf_v26_t3 = int;  // src: GUESS (low)
    slf_v26_t3& bottomEdge = *reinterpret_cast<slf_v26_t3*>(slf_v26 + 0x0 + 0xc);  // src: GUESS (low)
    static_assert(sizeof(slf_v26_t3) <= 0x4, "splitlocal_fix: bottomEdge overruns its retail slot");
    leftEdge = left;
    topEdge = top;
    bottomEdge = bottom;
    rightEdge = edgeA;
    if ((*(void**)rect) == (void*)UI_image3_vftable) {
        rect->left = left;
        *(int*)&rect->top = top;
        rect->right = edgeA;
        *(int*)&rect->bottom = bottom;
    } else {
        rect->vf8(&leftEdge);
    }
    StorageSpaceBar_FormatUsage(this);
    UI_image* rect2 = this->usedBar;  // src: GUESS (medium)
    int top2 = (*(int*)&rect2->top);  // src: GUESS (medium)
    int bottom2 = (*(int*)&rect2->bottom);  // src: GUESS (medium)
    if (this->hasEnoughSpace) {
        this->pendingBar->red = 0.21f;
        this->pendingBar->green = 0.21f;
        this->pendingBar->blue = 0.21f;
    } else {
        spanA = this->barWidth - (double)(float)(edgeA - left) - 10.0;
        this->pendingBar->red = 0.56f;
        this->pendingBar->green = 0.06f;
        this->pendingBar->blue = 0.06f;
    }
    UI_image* other = this->pendingBar;  // src: GUESS (medium)
    leftEdge = edgeA;
    topEdge = top2;
    bottomEdge = bottom2;
    float edgeB = (double)edgeA + spanA;  // src: GUESS (low)
    rightEdge = edgeB;
    Struct_1415f2bd0_unk00* ret = (Struct_1415f2bd0_unk00*)*(void***)other;  // src: GUESS (medium)
    if ((void**)ret != (void**)UI_image3_vftable) {
        return (void**)(*(void* (**)(void*, float*))ret->unk40)(other, &leftEdge);
    }
    other->left = edgeA;
    *(int*)&other->top = top2;
    other->right = edgeB;
    *(int*)&other->bottom = bottom2;
    return (void**)ret;  // src: GUESS (low)
}

// sub_1415f3740  name: LoadOrderStorageSpaceBar::LoadOrderStorageSpaceBar  // src: GUESS (confidence: medium) (calls StorageSpaceBar base ctor, then writes its own vtable and returns this)
// LoadOrder_SSB ctor: base init via sub_1415f4200, then set vftable and return this.
LoadOrder_SSB* LoadOrder_SSB::LoadOrderStorageSpaceBar(Opaque_1415f3740_parent* parent /* src: GUESS (medium) */) {
    SKD_FN(1415f3740);
    void** self = (void**)this;  // rdx untouched: parent passes through
    StorageSpaceBar_ctor((Bar*)self, parent);
    *self = LoadOrder_SSB_vftable;
    return (LoadOrder_SSB*)self;
}
