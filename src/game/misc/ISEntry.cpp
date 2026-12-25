// ISEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ISEntry.h
#include "types/ISEntry.h"
#include <stdint.h>

namespace {
// Struct_1415c4060_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c4060_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c4060_unk00) == 0x18, "Struct_1415c4060_unk00 layout");
}

namespace {
// Struct_1415c4060_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c4060_first {
    Struct_1415c4060_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1415c4060_first) == 0x8, "Struct_1415c4060_first layout");
}

typedef long long (*VFn1)(void*);
namespace {
// Struct_1415c4100_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c4100_vt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c4100_vt) == 0x28, "Struct_1415c4100_vt layout");
}
extern "C" char vtbl_141b59880[];
namespace {
struct UIImage {
    void* vftable;
    uint32_t pad08;
    float xMin;
    float yMin;
    float xMax;
    float yMax;
    char pad1C[0x14];
    UIImage* parent;
    char pad38[0x18];
    uint32_t id;
};

struct HitResult {
    UIImage* hit;
    char pad08[0x0C];
    uint32_t id;
};
}

// sub_1415c4060  name: ISEntry::UpdateChildren  // src: GUESS (confidence: low) (calls vfunc+0x10 on members 0x58 and conditionally 0x60 via flag 0x84; purpose unclear)
// Calls vfunc+0x10 on this->[0x58]; if this->[0x84] is set, also tail-calls vfunc+0x10 on this->[0x60].
long long ISEntry::UpdateChildren() {
    SKD_FN(1415c4060);
    Struct_1415c4060_first* first = (Struct_1415c4060_first*)this->unk58;  // src: GUESS (medium) object whose vfunc is called first
    VFn1 firstFn = *(VFn1*)(first->unk00)->unk10;  // src: GUESS (medium) vfunc slot 2
    if (!this->unk84)
        return firstFn(first);  // src: GUESS (low) early-out when flag is clear
    firstFn(first);
    Struct_1415c4060_first* second = (Struct_1415c4060_first*)this->unk60;  // src: GUESS (medium) object whose vfunc is tail-called
    return (*(VFn1*)(second->unk00)->unk10)(second);
}

// sub_1415c4100  name: ISEntry::HitTest  // src: GUESS (confidence: medium) (takes ISEntry self, calls virtual hit-test on unk58 element, fast-paths UI_image3 bounds check)
// sub_1415c4100: UI element hit-test wrapper with speculative devirtualization for UI_image3
bool ISEntry::HitTest(const float* pt, void* out__p) {
    SKD_FN(1415c4100);
    HitResult* out = (HitResult*)out__p;
    UIImage* img = (UIImage*)this->unk58;
    Struct_1415c4100_vt* vt = (Struct_1415c4100_vt*)img->vftable;
    bool (*fn)(UIImage*, const float*, HitResult*) = *(bool (**)(UIImage*, const float*, HitResult*))vt->unk20;
    if (vt == (void*)vtbl_141b59880) {
        UIImage* p = img->parent;
        float x = pt[0];
        float y = pt[1];
        for (; p; p = p->parent) {
            x -= p->xMin;
            y -= p->yMin;
        }
        if (x <= img->xMax && x >= img->xMin && y <= img->yMax && y >= img->yMin) {
            out->hit = img;
            out->id = img->id;
            return true;
        }
        return false;
    }
    return fn(img, pt, out);
}
