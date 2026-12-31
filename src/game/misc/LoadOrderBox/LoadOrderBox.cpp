// LoadOrderBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderBox.h
#include "types/Struct_141601c00.h"
#include "types/LoadOrderBox.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141601ca0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601ca0_vftable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141601ca0_vftable) == 0x18, "Struct_141601ca0_vftable layout");
}

namespace {
// Struct_141601df0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601df0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141601df0_unk00) == 0x48, "Struct_141601df0_unk00 layout");
}

namespace {
// Struct_141601df0_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141601df0_b1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long childrenBegin;                    // 38  src: GUESS (medium)
    long long childrenEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601df0_b1) == 0x48, "Struct_141601df0_b1 layout");
}

namespace {
// Struct_141601df0_b2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141601df0_b2 {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long childrenBegin;                    // 38  src: GUESS (medium)
    long long childrenEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601df0_b2) == 0x48, "Struct_141601df0_b2 layout");
}

namespace {
struct Struct_141601df0_img1;
}
namespace {
// Struct_141601df0_btn1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141601df0_btn1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x3C];
    float padY;                        // 58  src: GUESS (low)
    float padX;                        // 5C  src: GUESS (low)
    unsigned char _pad_60[0x8];
    char* label;                        // 68  src: GUESS (medium)
    Struct_141601df0_img1* content;       // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601df0_btn1) == 0x78, "Struct_141601df0_btn1 layout");
}

namespace {
struct Struct_141601df0_img2;
}
namespace {
// Struct_141601df0_btn2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141601df0_btn2 {
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x3C];
    float padY;                        // 58  src: GUESS (low)
    float padX;                        // 5C  src: GUESS (low)
    unsigned char _pad_60[0x8];
    char* label;                        // 68  src: GUESS (medium)
    Struct_141601df0_img2* content;       // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601df0_btn2) == 0x78, "Struct_141601df0_btn2 layout");
}

// Opaque_141603e80_loadOrder__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141603e80_loadOrder__p;

// Opaque_141603e80_unkArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141603e80_unkArg3;

namespace {
// Struct_141601df0_img2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141601df0_img2 {
    Struct_141601df0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned char bottomRight[0x4];           // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601df0_img2) == 0x18, "Struct_141601df0_img2 layout");
}

namespace {
// Struct_141601df0_img1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141601df0_img1 {
    Struct_141601df0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141601df0_img1) == 0x20, "Struct_141601df0_img1 layout");
}
extern "C" char vtbl_141b59cc8[];
namespace {
struct Obj {
    Struct_141601ca0_vftable* vftable;
};

struct Button3 {
    Struct_141601ca0_vftable* vftable;
    uint8_t active;
    uint8_t pad09[0x38 - 0x09];
    Obj** begin;
    Obj** end;
};
}
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" void UI_Button3_CenterImageAt(void* p, float x, float y);  // 1415f1b00
extern "C" char vtbl_141b59880[];
extern "C" __m128 DAT_141b5c0f0;
extern "C" __m128 DAT_141b5c290;
extern "C" void UI_element_ctor_e7a50(void*, void*, int, void*);  // 1415e7a50
extern "C" void UI_element_dtor(void*);  // 1415e7980
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_37220(void*);  // 140137220
extern "C" void LoadOrderBox_Initialize(void*);  // 1416021f0
extern "C" char vtbl_141b5a720[];
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }
struct V4 {
    unsigned a, b, c, d;
};
namespace {
struct Base {
    char d[0x64];
    Base(void* a2, int sz, void* l) { UI_element_ctor_e7a50(this, a2, sz, l); }
    ~Base() { UI_element_dtor(this); }
};
// pack(4): Fields follows Base's 0x64 bytes directly (retail: the ctor stores the vtable at +0x0 and a..d at
// +0x64/+0x6c/+0x74/+0x7c, and Cnt starts at +0x80); with default packing Fields rounded up to +0x68.
#pragma pack(push, 4)
struct Fields {
    long long a;
    long long b;
    long long c;
    unsigned d;
    Fields() {
        *(void**)((char*)this - 0x64) = vtbl_141b5a720;
        a = 0;
        b = 0;
        c = 0;
        d = 0;
    }
};
#pragma pack(pop)
struct S1 {
    char d[0x10];
    S1() { BSTArrayHeapAllocator_ctor(this); }
    ~S1() { BSTArrayHeapAllocator_dtor(this); }
};
struct S2 {
    char d[8];
    S2() { BSTArrayBase_ctor(this); }
};
struct Cnt {
    S1 a;
    S2 b;
    ~Cnt() { BSTArray_dtor_37220(this); }
};
struct Box : Base {
    Fields f;
    Cnt c;
    Box(void* a2, V4* l) : Base(a2, 0x190, l) { LoadOrderBox_Initialize(this); }
};
static_assert(__builtin_offsetof(Box, f) == 0x64 && __builtin_offsetof(Box, c) == 0x80, "Box layout");
}

// sub_141601c00  name: LoadOrderBox::FindChildContaining  // src: GUESS (confidence: low) (bounds check then child-array dispatch)
// Range-checks a2 against bounds at a1+0xC..0x18, then virtual-dispatches over child array at a1+0x80; on hit stores index to a3+0xC.
char LoadOrderBox::FindChildContaining(float* point /* src: GUESS (high) */, Struct_141601c00* out /* src: GUESS (low) */) {
    SKD_FN(141601c00);
    if (point[0] > this->right)
        return 0;
    if (point[0] < this->left)
        return 0;
    float pointY = point[1];  // src: GUESS (medium)
    if (pointY > this->bottom)
        return 0;
    if (pointY < this->top)
        return 0;
    unsigned int index = 0;  // src: GUESS (medium)
    if (this->entries.size == 0)
        return 0;
    for (;;) {
        // try each child in turn; the first one whose hit test accepts the point wins
        char* child = *(char**)((char*)(*(void**)&this->entries) + 8 * (size_t)index);  // src: GUESS (medium)
        if ((*(unsigned char (**)(void*, float*, void*))(*(char**)child + 0x20))(child, point, out))
            break;
        index = index + 1;
        if (index >= this->entries.size)
            return 0;
    }
    out->unk0C = index;
    return 1;
}

// sub_141601ca0  name: LoadOrderBox::Update  // src: GUESS (confidence: low) (iterates child array and two Button3 members, calling vfunc +0x10 on each)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141601ca0: dispatches vfunc +0x10 across child array and UI_Button3 members
uint64_t LoadOrderBox::Update() {
    SKD_FN(141601ca0);
    size_t index = 0;  // src: GUESS (low) (loop counter for the second button's item loop)
    // loop over child array (count at unk90, elements at unk80)
    for (uint32_t i = 0; i < this->entries.size; ++i) {  // src: GUESS (medium)
        Obj* child = ((Obj**)(*(void**)&this->entries))[i];  // src: GUESS (medium)
        (*(void (**)(Obj*))(child->vftable)->unk10)(child);
    }

    Button3* firstButton = (Button3*)this->scrollDownButton;  // src: GUESS (medium)
    void (*fn1)(Button3*) = *(void (**)(Button3*))(firstButton->vftable)->unk10;  // src: GUESS (medium)
    if ((char*)firstButton->vftable == vtbl_141b59cc8) {
        if (firstButton->active) {
            for (u64 j = 0; j < (uint64_t)(firstButton->end - firstButton->begin); ++j) {  // src: GUESS (medium)
                Obj* item = firstButton->begin[j];  // src: GUESS (medium)
                (*(void (**)(Obj*))(item->vftable)->unk10)(item);
            }
        }
    } else {
        fn1(firstButton);
    }

    Button3* secondButton = (Button3*)this->scrollUpButton;  // src: GUESS (medium)
    uint64_t (*fn2)(Button3*) = *(uint64_t (**)(Button3*))(secondButton->vftable)->unk10;  // src: GUESS (medium)
    if ((char*)secondButton->vftable != vtbl_141b59cc8) {
        return fn2(secondButton);
    }

    uint64_t result = (uint64_t)secondButton->vftable;  // src: GUESS (low)
    if (secondButton->active) {
        result = secondButton->end - secondButton->begin;
        if (result) {
            do {
                Obj* item = secondButton->begin[index];
                (*(void (**)(Obj*))(item->vftable)->unk10)(item);
                ++index;
                result = secondButton->end - secondButton->begin;
            } while (index < result);
        }
    }
    return result;
}

// sub_141601df0  name: LoadOrderBox::Update  // src: GUESS (confidence: medium) (takes dt, lays out and per-frame updates child elements and two buttons, owned by LoadOrderBox)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141601df0: updates UI panel elements, buttons, and child controls with time delta
void LoadOrderBox::Update_141601df0(float dt /* src: GUESS (medium) */) {
    SKD_FN(141601df0);
    AnimatedFloat_Update((char*)&this->scrollOffset, dt);

    // refresh each child element's layout, then its per-frame update
    for (unsigned int i = 0; i < this->entries.size; ++i) {
        char* elem = ((char**)(*(void**)&this->entries))[i];  // src: GUESS (medium)
        float x = (this->right - this->left) * 0.5f;  // src: GUESS (low)
        float y = ((float)(unsigned int)i + 0.5f) * this->entryHeight + this->scrollOffset;  // src: GUESS (low)
        (*(void (**)(void*, float, float))(*(char**)elem + 0x38))(elem, x, y);

        char* elem2 = ((char**)(*(void**)&this->entries))[i];  // src: GUESS (medium)
        (*(void (**)(void*, float))(*(char**)elem2 + 0x18))(elem2, dt);
    }

    float rect[4];
    float innerRect[4];

    Struct_141601df0_btn1* btn1 = (Struct_141601df0_btn1*)this->scrollDownButton;  // src: GUESS (medium)
    *(__m128*)innerRect = kVec4_0_0_160_70;
    Struct_141601df0_img1* img1 = btn1->content;  // src: GUESS (low)
    if ((char*)img1->vtbl == vtbl_141b59880) {
        (*(uint64_t*)&img1->topLeft) = 0;
        img1->right = 0x43200000;
        img1->bottom = 0x428C0000;
    } else {
        (*(void (**)(void*, float*))(img1->vtbl)->unk40)(img1, innerRect);
    }

    float centerLeft = (this->right - this->left) * 0.5f;  // src: GUESS (low)
    float panelHeight = this->bottom - this->top;  // src: GUESS (low)
    btn1 = (Struct_141601df0_btn1*)this->scrollDownButton;
    float y0_1 = panelHeight - 15.0f;  // src: GUESS (low)
    float y1_1 = panelHeight + 75.0f;  // src: GUESS (low)
    float x1_1 = centerLeft + 90.0f;  // src: GUESS (low)
    float x0_1 = centerLeft - 90.0f;  // src: GUESS (low)
    rect[1] = y0_1;
    rect[3] = y1_1;
    rect[2] = x1_1;
    rect[0] = x0_1;

    void (*setRect1)(void*, float*) = *(void (**)(void*, float*))(btn1->unk00 + 0x40);  // src: GUESS (low)
    if (btn1->unk00 == vtbl_141b59cc8) {
        btn1->right = x1_1;
        btn1->left = x0_1;
        btn1->top = y0_1;
        btn1->bottom = y1_1;
        float padY = btn1->padY;  // src: GUESS (low)
        float padX = btn1->padX;  // src: GUESS (low)
        char* child = btn1->label;  // src: GUESS (low)
        float dy = (rect[3] - rect[1]) - padY;  // src: GUESS (low)
        float dx = rect[2] - rect[0];  // src: GUESS (low)
        if (child) {
            innerRect[0] = padX;
            innerRect[1] = padY;
            innerRect[2] = dx;
            innerRect[3] = dy;
            (*(void (**)(void*, float*))(*(char**)child + 0x40))(child, innerRect);
        }
    } else {
        setRect1(btn1, rect);
    }

    if (this->isScrollDownHovered) {
        UI_Button3_CenterImageAt(this->scrollDownButton, 80.0f, 45.0f);
    }

    Struct_141601df0_btn2* btn2 = (Struct_141601df0_btn2*)this->scrollUpButton;  // src: GUESS (medium)
    *(__m128*)innerRect = kVec4_0_70_160_0;
    Struct_141601df0_img2* img2 = btn2->content;  // src: GUESS (low)
    if ((char*)img2->vtbl == vtbl_141b59880) {
        img2->left = 0;
        img2->top = 0x428C0000;
        *(uint64_t*)&img2->bottomRight = 0x43200000;
    } else {
        (*(void (**)(void*, float*))(img2->vtbl)->unk40)(img2, innerRect);
    }

    float centerRight = (this->right - this->left) * 0.5f;  // src: GUESS (low)
    btn2 = (Struct_141601df0_btn2*)this->scrollUpButton;
    rect[1] = -45.0f;
    rect[3] = 45.0f;
    float x1_2 = centerRight + 90.0f;  // src: GUESS (low)
    float x0_2 = centerRight - 90.0f;  // src: GUESS (low)
    rect[2] = x1_2;
    rect[0] = x0_2;

    void (*setRect2)(void*, float*) = *(void (**)(void*, float*))(btn2->unk00 + 0x40);  // src: GUESS (low)
    if (btn2->unk00 == vtbl_141b59cc8) {
        btn2->left = x0_2;
        btn2->right = x1_2;
        btn2->top = 0xC2340000;
        btn2->bottom = 0x42340000;
        float padY = btn2->padY;  // src: GUESS (low)
        float padX = btn2->padX;  // src: GUESS (low)
        char* child = btn2->label;  // src: GUESS (low)
        float dy = (rect[3] - rect[1]) - padY;  // src: GUESS (low)
        float dx = rect[2] - rect[0];  // src: GUESS (low)
        if (child) {
            innerRect[0] = padX;
            innerRect[1] = padY;
            innerRect[2] = dx;
            innerRect[3] = dy;
            (*(void (**)(void*, float*))(*(char**)child + 0x40))(child, innerRect);
        }
    } else {
        setRect2(btn2, rect);
    }

    if (this->isScrollUpHovered) {
        UI_Button3_CenterImageAt(this->scrollUpButton, 80.0f, 25.0f);
    }

    // per-child update loops; the vtable check selects a direct child walk
    Struct_141601df0_b1* primaryGroup = (Struct_141601df0_b1*)this->scrollDownButton;  // src: GUESS (medium)
    void (*upd1)(void*, float) = *(void (**)(void*, float))(primaryGroup->unk00 + 0x18);  // src: GUESS (low)
    if (primaryGroup->unk00 == vtbl_141b59cc8) {
        uint64_t count = ((int64_t)primaryGroup->childrenEnd - (int64_t)primaryGroup->childrenBegin) >> 3;  // src: GUESS (low)
        for (uint64_t j = 0; j < count;)  // src: GUESS (low)
        {
            char* sub = ((char**)primaryGroup->childrenBegin)[j];  // src: GUESS (low)
            (*(void (**)(void*, float))(*(char**)sub + 0x18))(sub, dt);
            ++j;
            count = ((int64_t)primaryGroup->childrenEnd - (int64_t)primaryGroup->childrenBegin) >> 3;
        }
    } else {
        upd1(primaryGroup, dt);
    }

    Struct_141601df0_b2* secondaryGroup = (Struct_141601df0_b2*)this->scrollUpButton;  // src: GUESS (medium)
    void (*upd2)(void*, float) = *(void (**)(void*, float))(secondaryGroup->unk00 + 0x18);  // src: GUESS (low)
    if (secondaryGroup->unk00 == vtbl_141b59cc8) {
        uint64_t count = ((int64_t)secondaryGroup->childrenEnd - (int64_t)secondaryGroup->childrenBegin) >> 3;  // src: GUESS (low)
        for (uint64_t k = 0; k < count;)  // src: GUESS (low)
        {
            char* sub = ((char**)secondaryGroup->childrenBegin)[k];  // src: GUESS (low)
            (*(void (**)(void*, float))(*(char**)sub + 0x18))(sub, dt);
            ++k;
            count = ((int64_t)secondaryGroup->childrenEnd - (int64_t)secondaryGroup->childrenBegin) >> 3;
        }
    } else {
        upd2(secondaryGroup, dt);
    }
}

// sub_141603e80  name: LoadOrderBox::LoadOrderBox  // src: GUESS (confidence: high) (placement-new constructs Box in-place at self, takes a V4 load order, so it is the ctor)
// sub_141603e80 -- LoadOrderBox ctor
void* LoadOrderBox::Construct(void* unkArg2 /* src: GUESS (low) */, Opaque_141603e80_unkArg3* unkArg3 /* src: GUESS (low) */, Opaque_141603e80_loadOrder__p* loadOrder__p) {
    SKD_FN(141603e80);
    V4* loadOrder /* src: GUESS (low) */ = (V4*)loadOrder__p;
    V4 sourceCopy = *loadOrder;  // snapshot taken before the in-place construction (src: GUESS (low))
    __assume(this != 0);
    return new (Tag(), (void*)this) Box(unkArg2, &sourceCopy);  // src: GUESS (low)
}
