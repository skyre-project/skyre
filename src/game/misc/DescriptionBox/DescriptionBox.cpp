// DescriptionBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DescriptionBox.h
#include "polymorphic_object.h"
#include "types/Struct_1415e8cb0.h"
#include "types/UI_image.h"
#include "types/TagField.h"
#include "types/MemoryManager.h"
#include "types/DescriptionBox.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e8ed0_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_begin {
    unsigned char _pad_0[0x8];
    float top;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8ed0_begin) == 0xC, "Struct_1415e8ed0_begin layout");
}

namespace {
// Struct_1415e8db0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8db0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e8db0_unk00) == 0x18, "Struct_1415e8db0_unk00 layout");
}

namespace {
// Struct_1415e8ed0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8ed0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e8ed0_unk00) == 0x48, "Struct_1415e8ed0_unk00 layout");
}

namespace {
// Struct_1415e8ed0_c68_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8ed0_c68_2 {
    unsigned char _pad_0[0xC];
    unsigned char topLeft[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8ed0_c68_2) == 0x10, "Struct_1415e8ed0_c68_2 layout");
}

namespace {
// Struct_1415e8ed0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8ed0_unk00_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e8ed0_unk00_2) == 0x48, "Struct_1415e8ed0_unk00_2 layout");
}

namespace {
// Struct_1415e8ed0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8ed0_unk68 {
    unsigned char _pad_0[0xA0];
    float red;                        // A0  src: GUESS (low)
    float green;                        // A4  src: GUESS (low)
    float blue;                        // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e8ed0_unk68) == 0xAC, "Struct_1415e8ed0_unk68 layout");
}

namespace {
// Struct_1415e8ed0_unk00_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8ed0_unk00_3 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e8ed0_unk00_3) == 0x48, "Struct_1415e8ed0_unk00_3 layout");
}

namespace {
// Struct_1415e8ed0_c90_70_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e8ed0_c90_70_2 {
    unsigned char _pad_0[0x14];
    unsigned char bottomRight[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8ed0_c90_70_2) == 0x18, "Struct_1415e8ed0_c90_70_2 layout");
}

namespace {
// Struct_1415eb390_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eb390_unk68 {
    unsigned char _pad_0[0x59];
    unsigned char isSliced;  // 59  src: GUESS (low)
};
static_assert(sizeof(Struct_1415eb390_unk68) == 0x5A, "Struct_1415eb390_unk68 layout");
}

namespace {
struct Struct_1415eb390_sub70;
}
namespace {
// Struct_1415eb390_b80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eb390_b80 {
    unsigned char _pad_0[0x8];
    unsigned char isVisible;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x67];
    Struct_1415eb390_sub70* content;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eb390_b80) == 0x78, "Struct_1415eb390_b80 layout");
}

namespace {
// Struct_1415eb390_sub70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eb390_sub70 {
    unsigned char _pad_0[0xC];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eb390_sub70) == 0x1C, "Struct_1415eb390_sub70 layout");
}

namespace {
// Struct_1415e8db0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8db0_container {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    long long begin;                    // 58  src: GUESS (medium)
    long long end;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8db0_container) == 0x68, "Struct_1415e8db0_container layout");
}

namespace {
// Struct_1415e8ed0_c58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c58 {
    Struct_1415e8ed0_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bot;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x3C];
    Struct_1415e8ed0_begin* linesBegin;      // 58  src: GUESS (medium)
    char* linesEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8ed0_c58) == 0x68, "Struct_1415e8ed0_c58 layout");
}

namespace {
// Struct_1415e8ed0_c60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c60 {
    Struct_1415e8ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e8ed0_c60) == 0x20, "Struct_1415e8ed0_c60 layout");
}

namespace {
// Struct_1415e8ed0_c68: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c68 {
    Struct_1415e8ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e8ed0_c68) == 0x20, "Struct_1415e8ed0_c68 layout");
}

namespace {
// Struct_1415e8ed0_c70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c70 {
    Struct_1415e8ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e8ed0_c70) == 0x20, "Struct_1415e8ed0_c70 layout");
}

namespace {
// Struct_1415e8ed0_c78: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c78 {
    Struct_1415e8ed0_unk00_3* vtbl;    // 00  src: GUESS (medium)
    bool isVisible;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e8ed0_c78) == 0x20, "Struct_1415e8ed0_c78 layout");
}

namespace {
struct Struct_1415e8ed0_c80_70;
}
namespace {
// Struct_1415e8ed0_c80: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c80 {
    Struct_1415e8ed0_unk00_3* vtbl;    // 00  src: GUESS (medium)
    bool isVisible;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x67];
    Struct_1415e8ed0_c80_70* content;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8ed0_c80) == 0x78, "Struct_1415e8ed0_c80 layout");
}

namespace {
struct Struct_1415e8ed0_c90_70;
}
namespace {
// Struct_1415e8ed0_c90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8ed0_c90 {
    Struct_1415e8ed0_unk00_3* vtbl;    // 00  src: GUESS (medium)
    bool isVisible;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x67];
    Struct_1415e8ed0_c90_70* content;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8ed0_c90) == 0x78, "Struct_1415e8ed0_c90 layout");
}

namespace {
// Struct_1415eb390_c60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eb390_c60 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415eb390_c60) == 0x20, "Struct_1415eb390_c60 layout");
}

namespace {
// Struct_1415eb390_p68_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eb390_p68_a {
    unsigned char _pad_0[0x6C];
    unsigned int leftBorder;  // 6C  src: GUESS (low)
    unsigned char _pad_70[0x4];
    unsigned int topBorder;  // 74  src: GUESS (low)
    unsigned char _pad_78[0x4];
    unsigned int rightBorder;  // 7C  src: GUESS (low)
    unsigned char _pad_80[0x4];
    unsigned int bottomBorder;  // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_1415eb390_p68_a) == 0x88, "Struct_1415eb390_p68_a layout");
}

namespace {
// Struct_1415eb390_p68_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eb390_p68_b {
    unsigned char _pad_0[0x70];
    unsigned int leftBorderRatio;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
    unsigned int topBorderRatio;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    unsigned int rightBorderRatio;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
    unsigned int bottomBorderRatio;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_1415eb390_p68_b) == 0x8C, "Struct_1415eb390_p68_b layout");
}
struct Opaque_1415e9e80_owned;

// Opaque_1415eb390_rect__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415eb390_rect__p;

namespace {
// Struct_1415eb390_tex10_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eb390_tex10_a {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eb390_tex10_a) == 0x10, "Struct_1415eb390_tex10_a layout");
}

namespace {
// Struct_1415eb390_btn80_img: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eb390_btn80_img {
    Struct_1415e8ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    void* texture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eb390_btn80_img) == 0xB8, "Struct_1415eb390_btn80_img layout");
}

namespace {
// Struct_1415e8ed0_c90_70: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e8ed0_c90_70 {
    Struct_1415e8ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415e8ed0_c90_70) == 0x18, "Struct_1415e8ed0_c90_70 layout");
}

namespace {
// Struct_1415e8ed0_c80_70: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e8ed0_c80_70 {
    Struct_1415e8ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e8ed0_c80_70) == 0x20, "Struct_1415e8ed0_c80_70 layout");
}

namespace {
// Struct_1415eb390_c68: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eb390_c68 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415eb390_c68) == 0x20, "Struct_1415eb390_c68 layout");
}
extern "C" char DAT_141b5adc8[];
extern "C" void sub_14160e5f0(void*, unsigned long long);
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" void UIElement_ArrangeRowLayout(void* p);  // 14160ade0
extern "C" void UI_Button3_CenterImageAt(void* p, float a2, float a3);  // 1415f1b00
extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b59a38[];
extern "C" char vtbl_141b59cc8[];
extern "C" char vtbl_141b5adc8[];
extern "C" float DAT_141b5bdb0;
extern "C" __m128 DAT_141b5c0e0;
extern "C" __m128 DAT_141b5c230;
namespace {

struct Rect4 {
    float x0;
    float y0;
    float x1;
    float y1;
};

__forceinline float Clamp01(float v) {
    __m128 z = _mm_setzero_ps();
    __m128 o = _mm_set_ss(1.0f);
    __m128 x = _mm_set_ss(v);
    x = _mm_max_ss(x, z);
    x = _mm_min_ss(x, o);
    return _mm_cvtss_f32(x);
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// virtual slot 0 is the scalar deleting destructor (arg 1 = free memory)
__forceinline void relobj(void* obj /* src: GUESS (medium) */) {
    ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}
extern "C" char DAT_141b59ab0[];
extern "C" void** std_vector_void_Reallocate_insert_2cb60(long long* vec, void* pos, long long* val);  // 14012cb60
extern "C" void* UI_element_ctor_2ddc0(char* self, const char* src);  // 14012ddc0
namespace {
struct Rect16 {
    float x, y, w, h;
};
struct V4 {
    float x, y, z, w;
};
struct Fn {
    void* vtbl;
    void* fn;
    void* obj;
    void* pad[4];
    void* self;
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void UI_element_dtor(void* self);  // 1415e7980
extern "C" void ScrollBar_StepForward(void* self);  // 1415ea7d0
extern "C" void I_detailsPage_StepToPrevIndex(DescriptionBox* self);  // 1415ea900
extern "C" void UIContainer_SetContent(long long* self, long long content);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(char* self, Fn* src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210
extern "C" char* UI_Button3_ctor(char* self, void* a2, void* a3, const Rect16* r);  // 1415f2370
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void* sub_14160fc70(char* self, void* a2, void* a3, void* a4, V4* a5);
extern "C" char DAT_141b58020[];
extern "C" char vtbl_141b59ab0[];
extern "C" char vtbl_141b59b28[];
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5c0a8;
extern "C" __m128 DAT_141b5c180;
extern "C" __m128 DAT_141b5c1f0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
namespace {
struct BaseUI {
    __forceinline BaseUI(void* parent, unsigned arg3, __m128 rect) {
        __m128 tmp = rect;
        UI_element_ctor_e7a50(this, parent, arg3, (const float*)&tmp);
    }
    __forceinline ~BaseUI() {
        UI_element_dtor(this);
    }
};

static __forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct UIImage3 {
    char pad[0xb8];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline UIImage3(void* parent) {
        UI_image_ctor((char*)this, parent);
        *(void**)this = vtbl_141b59880;
    }
};

struct TagFieldObj {
    char pad[0x78];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline TagFieldObj(void* parent) {
        __m128 tmp = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&tmp);
        *(void**)this = vtbl_141b59a38;
        *(uint64_t*)((char*)this + 0x58) = 0;
        *(uint64_t*)((char*)this + 0x60) = 0;
        *(uint64_t*)((char*)this + 0x68) = 0;
        *(uint32_t*)((char*)this + 0x0c) = 0x45002000;
        *(uint32_t*)((char*)this + 0x10) = 0x437a0000;
        *(uint32_t*)((char*)this + 0x14) = 0x456a6000;
        *(uint32_t*)((char*)this + 0x18) = 0x43af0000;
    }
};

struct Obj98 {
    char pad[0x98];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj98(void* parent, float x, float y, float z, float w) {
        V4 v = {x, y, z, w};
        sub_14160fc70((char*)this, parent, nullptr, nullptr, &v);
    }
};

struct UIButton3 {
    char pad[0xa8];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline UIButton3(void* parent) {
        __m128 zero = _mm_setzero_ps();
        UI_Button3_ctor((char*)this, parent, nullptr, (const Rect16*)&zero);
    }
};

static __forceinline char* find_tex(uint32_t id) {
    char* cur = (char*)g_pListNode_2;
    if (cur) {
        while (*(uint32_t*)cur != id) {
            cur = *(char**)(cur + 0x30);
            if (!cur)
                return nullptr;
        }
        return *(char**)(cur + 0x28);
    }
    return nullptr;
}
}

// sub_1415e8cb0  name: DescriptionBox::HitTest  // src: GUESS (confidence: medium) (tests two child sub-objects via vtable hit slots, then does AABB bounds check and fills an out-recor)
// sub_1415e8cb0: two virtual hit tests on +0x80/+0x90 sub-objects, then AABB fallback writing out-record at a3
char DescriptionBox::HitTest(float* pos /* src: GUESS (medium) */, Struct_1415e8cb0* outRecord /* src: GUESS (low) */) {
    SKD_FN(1415e8cb0);
    float delta[2];  // src: GUESS (medium)
    delta[0] = pos[0] - this->left;
    delta[1] = pos[1] - this->top;
    char* sub80 = (char*)this->downButton;  // src: GUESS (medium)
    if ((*(unsigned char (**)(void*, float*))(*(char**)sub80 + 0x20))(sub80, delta)) {
        this->isDownHovered = 1;
        return 1;
    }
    char* sub90 = (char*)this->upButton;  // src: GUESS (medium)
    this->isDownHovered = 0;
    if ((*(unsigned char (**)(void*, float*, void*))(*(char**)sub90 + 0x20))(sub90, delta, outRecord)) {
        this->isUpHovered = 1;
        return 1;
    }
    this->isUpHovered = 0;
    // AABB fallback: reject outside the box bounds
    if (pos[0] > this->right)
        return 0;
    if (pos[0] < this->left)
        return 0;
    float y = pos[1];  // src: GUESS (high)
    if (y > this->bottom || y < this->top)
        return 0;
    outRecord->unk14 = 0xC;
    outRecord->unk00 = this;
    return 1;
}

// sub_1415e8db0  name: DescriptionBox::Reset  // src: GUESS (confidence: low) (calls vtable slot +0x10 on each sub-object, then loops over a 0x58-stride array to clear it)
// sub_1415e8db0: virtual-dispatch sequence over sub-objects, with UI_MarkdownText array loop
long long DescriptionBox::Reset() {
    SKD_FN(1415e8db0);
    // slot +0x10 is vtbl->vf2; each sub-object is released through it
    void* obj = this->backgroundImage;  // src: GUESS (low)
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    obj = this->tagField;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    // unk58 is a container-like sub-object; its vtable is checked against DAT_141b5adc8
    Struct_1415e8db0_container* container = (Struct_1415e8db0_container*)this->markdownText;  // src: GUESS (medium)
    if (container->unk00 == UI_MarkdownText_vftable) {
        // element count = (end - begin) / 0x58
        unsigned long long count = (container->end - container->begin) / 0x58;  // src: GUESS (medium)
        if (count) {
            u64 index = 0;  // src: GUESS (medium)
            unsigned long long byteOffset = 0;  // src: GUESS (medium)
            do {
                sub_14160e5f0((char*)container->begin + byteOffset, count);
                ++index;
                byteOffset += 0x58;
                count = (container->end - container->begin) / 0x58;
            } while (index < count);
        }
    } else {
        (*(void (**)(void*))((Struct_1415e8db0_unk00*)container->unk00)->unk10)(container);
    }
    obj = this->bottomShade;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    obj = this->topShade;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    obj = this->borderImage;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    obj = this->downButton;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    obj = this->upButton;
    return (*(long long (**)(void*))(*(char**)obj + 0x10))(obj);
}

// sub_1415e8ed0  name: DescriptionBox::Update  // src: GUESS (confidence: medium) (takes frame dt, updates child panels with dt, and recomputes layout rects from self dimensions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415e8ed0: UI panel update and layout routine
void DescriptionBox::Update(float dt) {
    SKD_FN(1415e8ed0);
    Rect4 rect;

    AnimatedFloat_Update((char*)&this->scrollOffset, dt);
    AnimatedFloat_Update((char*)&this->brightness, dt);

    float w = this->right - this->left;
    float h = this->bottom - this->top;

    Struct_1415e8ed0_c60* textPanel = (Struct_1415e8ed0_c60*)this->backgroundImage;
    rect.x0 = 10.0f;
    rect.y0 = 10.0f;
    float w_m10 = w - 10.0f;
    float h_m10 = h - 10.0f;
    rect.x1 = w_m10;
    rect.y1 = h_m10;
    // fast path when the child uses the stock vtable; otherwise dispatch virtually
    if (textPanel->vtbl == (void*)vtbl_141b59880) {
        textPanel->right = w_m10;
        textPanel->bottom = h_m10;
        textPanel->left = 10.0f;
        textPanel->top = 10.0f;
    } else {
        (*(void (**)(void*, Rect4*))(textPanel->vtbl)->unk40)(textPanel, &rect);
    }

    Struct_1415e8ed0_c68* backPanel = (Struct_1415e8ed0_c68*)this->borderImage;
    rect.x1 = w;
    rect.y1 = h;
    rect.x0 = 0.0f;
    rect.y0 = 0.0f;
    if (backPanel->vtbl == (void*)vtbl_141b59880) {
        backPanel->right = w;
        backPanel->bottom = h;
        *(uint64_t*)((Struct_1415e8ed0_c68_2*)backPanel)->topLeft = 0;
    } else {
        (*(void (**)(void*, Rect4*))(backPanel->vtbl)->unk40)(backPanel, &rect);
    }

    Struct_1415e8ed0_c58* listBox = (Struct_1415e8ed0_c58*)this->markdownText;
    float sum = 0.0f;
    float top = 60.0f - this->scrollOffset;
    float bot = (this->contentHeight + 60.0f) - this->scrollOffset;
    float right = (this->right - this->left) - 55.0f;

    Struct_1415e8ed0_begin* begin = listBox->linesBegin;
    char* end = listBox->linesEnd;
    intptr_t count = (end - (char*)begin) / 0x58;
    if (count != 0) {
        float* p = &begin->top;
        do {
            float d = p[2] - p[0];
            p += 0x16;
            sum += d + 40.0f;
            --count;
        } while (count != 0);
    }

    this->contentHeight = sum;

    TagField* cA0 = (TagField*)this->tagField;
    rect.x0 = 45.0f;
    rect.y0 = top;
    rect.x1 = right;
    rect.y1 = bot;
    if (*(void**)cA0 == (void*)vtbl_141b59a38) {
        cA0->top = top;
        cA0->right = right;
        cA0->bottom = bot;
        cA0->left = 45.0f;
    } else {
        cA0->vf8(&rect);
    }

    cA0 = (TagField*)this->tagField;
    cA0->bottom = cA0->top + 300.0f;
    cA0 = (TagField*)this->tagField;
    cA0->right = (right + cA0->left) - 45.0f;
    UIElement_ArrangeRowLayout(this->tagField);

    cA0 = (TagField*)this->tagField;
    listBox = (Struct_1415e8ed0_c58*)this->markdownText;
    float dy = cA0->bottom - cA0->top;
    top += dy;
    bot += dy;
    rect.x0 = 45.0f;
    rect.y0 = top;
    rect.x1 = right;
    rect.y1 = bot;
    if (listBox->vtbl == (void*)vtbl_141b5adc8) {
        listBox->top = top;
        listBox->right = right;
        listBox->bot = bot;
        listBox->left = 45.0f;
        (*(void (**)(void*, float))(listBox->vtbl)->unk18)(listBox, kFloat_1em6_copy2);
    } else {
        (*(void (**)(void*, Rect4*))(listBox->vtbl)->unk40)(listBox, &rect);
    }

    listBox = (Struct_1415e8ed0_c58*)this->markdownText;
    (*(void (**)(void*, float))(listBox->vtbl)->unk18)(listBox, dt);

    float w_m5 = w_m10 + 5.0f;
    ((Struct_1415e8ed0_unk68*)this->borderImage)->red = Clamp01(this->brightness);
    ((Struct_1415e8ed0_unk68*)this->borderImage)->blue = Clamp01(this->brightness);
    ((Struct_1415e8ed0_unk68*)this->borderImage)->green = Clamp01(this->brightness);

    rect.x0 = 5.0f;
    rect.y0 = h_m10 - 480.0f;
    rect.x1 = w_m5;
    rect.y1 = h_m10;
    Struct_1415e8ed0_c70* topFrame = (Struct_1415e8ed0_c70*)this->bottomShade;
    if (topFrame->vtbl == (void*)vtbl_141b59880) {
        topFrame->top = rect.y0;
        topFrame->right = w_m5;
        topFrame->bottom = h_m10;
        topFrame->left = 5.0f;
    } else {
        (*(void (**)(void*, Rect4*))(topFrame->vtbl)->unk40)(topFrame, &rect);
    }

    Struct_1415e8ed0_c78* bottomFrame = (Struct_1415e8ed0_c78*)this->topShade;
    rect.x0 = 5.0f;
    rect.y0 = 490.0f;
    rect.x1 = w_m5;
    rect.y1 = 10.0f;
    if (bottomFrame->vtbl == (void*)vtbl_141b59880) {
        bottomFrame->right = w_m5;
        bottomFrame->left = 5.0f;
        bottomFrame->top = 490.0f;
        bottomFrame->bottom = 10.0f;
    } else {
        (*(void (**)(void*, Rect4*))(bottomFrame->vtbl)->unk40)(bottomFrame, &rect);
    }

    Struct_1415e8ed0_c80* leftButton = (Struct_1415e8ed0_c80*)this->downButton;
    _mm_storeu_ps(&rect.x0, kVec4_0_5_140_55);
    Struct_1415e8ed0_c80_70* c80_70 = leftButton->content;
    if (c80_70->vtbl == (void*)vtbl_141b59880) {
        c80_70->left = 0;
        c80_70->top = 0x40A00000;
        c80_70->right = 0x430C0000;
        c80_70->bottom = 0x425C0000;
    } else {
        (*(void (**)(void*, Rect4*))(c80_70->vtbl)->unk40)(c80_70, &rect);
    }

    float cx = (this->right - this->left) * 0.5f;
    float cy = this->bottom - this->top;
    leftButton = (Struct_1415e8ed0_c80*)this->downButton;
    rect.x0 = cx - 90.0f;
    rect.x1 = cx + 90.0f;
    rect.y0 = cy - 45.0f;
    rect.y1 = cy + 45.0f;
    (*(void (**)(void*, Rect4*))(leftButton->vtbl)->unk40)(leftButton, &rect);

    if (this->isDownHovered != 0) {
        UI_Button3_CenterImageAt(this->downButton, 70.0f, 40.0f);
    }

    Struct_1415e8ed0_c90* rightButton = (Struct_1415e8ed0_c90*)this->upButton;
    _mm_storeu_ps(&rect.x0, kVec4_0_50_140_0);
    Struct_1415e8ed0_c90_70* c90_70 = rightButton->content;
    if (c90_70->vtbl == (void*)vtbl_141b59880) {
        c90_70->left = 0;
        c90_70->top = 0x42480000;
        *(uint64_t*)((Struct_1415e8ed0_c90_70_2*)c90_70)->bottomRight = 0x430C0000ULL;
    } else {
        (*(void (**)(void*, Rect4*))(c90_70->vtbl)->unk40)(c90_70, &rect);
    }

    float halfWidth = (this->right - this->left) * 0.5f;
    rightButton = (Struct_1415e8ed0_c90*)this->upButton;
    rect.y1 = 70.0f;
    rect.x1 = halfWidth + 90.0f;
    rect.x0 = (halfWidth - 70.0f) - 20.0f;
    rect.y0 = -20.0f;
    (*(void (**)(void*, Rect4*))(rightButton->vtbl)->unk40)(rightButton, &rect);

    if (this->isUpHovered != 0) {
        UI_Button3_CenterImageAt(this->upButton, 70.0f, 15.0f);
    }

    rightButton = (Struct_1415e8ed0_c90*)this->upButton;
    bool vis90 = this->scrollIndex != 0;
    if (rightButton->vtbl == (void*)vtbl_141b59cc8) {
        rightButton->isVisible = vis90;
    } else {
        (*(void (**)(void*, bool))(rightButton->vtbl)->unk28)(rightButton, vis90);
    }

    leftButton = (Struct_1415e8ed0_c80*)this->downButton;
    bool vis80 = this->canScrollDown;
    if (leftButton->vtbl == (void*)vtbl_141b59cc8) {
        leftButton->isVisible = vis80;
    } else {
        (*(void (**)(void*, bool))(leftButton->vtbl)->unk28)(leftButton, vis80);
    }

    bottomFrame = (Struct_1415e8ed0_c78*)this->topShade;
    bool vis78 = this->scrollIndex != 0;
    if (bottomFrame->vtbl == (void*)vtbl_141b59880) {
        bottomFrame->isVisible = vis78;
    } else {
        (*(void (**)(void*, bool))(bottomFrame->vtbl)->unk28)(bottomFrame, vis78);
    }
}

// sub_1415e9e80  name: DescriptionBox::Shutdown  // src: GUESS (confidence: low) (releases seven owned subobjects via virtual scalar-delete, then frees and nulls the 0xF0 block)
// sub_1415e9e80: release 7 virtual-owned subobjects (scalar-delete via slot 0), then free the 0xF0 block (size 0x34) and null it.
void DescriptionBox::Shutdown() {
    SKD_FN(1415e9e80);
    Opaque_1415e9e80_owned* owned;  // src: GUESS (medium) (each slot is released in turn)
    owned = (Opaque_1415e9e80_owned*)(this->markdownText);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->backgroundImage);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->borderImage);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->bottomShade);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->topShade);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->downButton);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->upButton);
    if (owned) relobj(owned);
    owned = (Opaque_1415e9e80_owned*)(this->unkF0);
    if (owned) {
        // free the 0xF0 block with its known size, then clear the slot
        operator_delete_sized(owned, 0x34);
        this->unkF0 = 0;
    }
}

// sub_1415e9f50  name: DescriptionBox::DescriptionBox  // src: GUESS (confidence: high) (copy-ctor comment)
// locals: src: GUESS (confidence: high) (named from their use)
DescriptionBox* DescriptionBox::Construct_1415e9f50(const DescriptionBox* other /* src: GUESS (medium) */) {
    SKD_FN(1415e9f50);
    unsigned long long i = 0;  // src: GUESS (medium) loop index over other's list
    UI_element_ctor_2ddc0((char*)this, (const char*)other);
    (*(void**)this) = DescriptionBox_vftable;
    *(uint64_t*)&this->scrollOffset = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    *(uint64_t*)&this->scrollTo = 0;
    *(uint64_t*)&this->scrollDuration = 0;
    this->unkC0 = 0;
    *(uint64_t*)&this->brightness = 0;
    *(uint64_t*)&this->brightnessTo = 0;
    *(uint64_t*)&this->unkE0 = 0;
    this->unkE8 = 0;
    if (this != other) {
        this->unkF0 = 0;
        {
            char* p = (char*)this->markdownText;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->backgroundImage;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->borderImage;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->bottomShade;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->topShade;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->downButton;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->upButton;  // src: GUESS (medium) owned sub-object
            if (p) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        {
            char* p = (char*)this->unkF0;  // src: GUESS (medium) owned sub-object
            if (p) {
                operator_delete_sized(p, 0x34);
                this->unkF0 = 0;
            }
        }
        this->unk50 = other->unk50;
        this->button3 = other->button3;
        this->enabled = other->enabled;
        float sourceBottom = other->bottom;  // src: GUESS (low) copied float
        float sourceRight = other->right;  // src: GUESS (low) copied float
        float sourceTop = other->top;  // src: GUESS (low) copied float
        *(unsigned int*)&this->left = *(unsigned int*)((const char*)other + 0xC);
        this->top = sourceTop;
        this->right = sourceRight;
        this->bottom = sourceBottom;
        this->visible = other->visible;
        if (((*(long long*)((const char*)other + 0x40) - *(long long*)((const char*)other + 0x38)) >> 3) != 0) {
            do {
                s64* srcElem = (s64*)(*(long long*)((const char*)other + 0x38) + i * 8);  // src: GUESS (medium) element of other's list
                char* dst = (char*)this->childrenEnd;  // src: GUESS (low) write cursor into this's list
                if ((char*)(*(void**)&this->childrenCapacityEnd) == dst) {
                    std_vector_void_Reallocate_insert_2cb60((long long*)&this->childrenBegin, dst, srcElem);
                } else {
                    *(long long*)dst = *srcElem;
                    *(long long*)&this->childrenEnd += 8;
                }
                ++i;
            } while (i < (unsigned long long)((*(long long*)((const char*)other + 0x40) - *(long long*)((const char*)other + 0x38)) >> 3));
        }
    }
    return this;
}

// sub_1415eb390  name: DescriptionBox::DescriptionBox  // src: GUESS (confidence: high) (constructs base UI, sets vtable, allocates UIImage3/TagField/UIButton3 children into self offsets)
// locals: src: GUESS (confidence: medium) (named from their use)
// DescriptionBox constructor: initializes UI_image3, TagField, and UI_Button3 sub-elements.
void* DescriptionBox::Construct_1415eb390(void* parent /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, Opaque_1415eb390_rect__p* rect__p) {
    SKD_FN(1415eb390);
    const __m128* rect /* src: GUESS (medium) */ = (const __m128*)rect__p;
    __assume(this != nullptr);
    BaseUI* base = new ((char*)this) BaseUI(parent, arg3, *rect);  // src: GUESS (medium)
    *(void**)this = vtbl_141b59ab0;

    *(uint32_t*)&this->scrollOffset = 0;
    this->brightness = 0.6f;
    this->brightnessFrom = 0.0f;
    this->brightnessTo = 0x3f19999a;
    *(uint64_t*)&this->brightnessCurve = 3;
    *(uint64_t*)&this->brightnessElapsed = 0;

    float savedA8 = this->scrollOffset;  // src: GUESS (low)
    *(uint32_t*)&this->scrollOffset = 0;
    this->scrollFrom = savedA8;
    this->scrollTo = 0;
    *(uint64_t*)&this->scrollCurve = 3;
    *(uint64_t*)&this->scrollElapsed = 0;
    *(uint64_t*)&this->scrollStep = 0x437a0000;

    float bottomEdge = this->bottom;  // src: GUESS (low)
    float rightEdge = this->right;  // src: GUESS (low)
    float topEdge = this->top;  // src: GUESS (low)
    float f0c = this->left;  // src: GUESS (low)
    float calc = ((rightEdge - f0c) - kFloat_100) + f0c;  // src: GUESS (low)

    this->backgroundImage = new UIImage3((char*)this);
    this->tagField = new TagFieldObj((char*)this);
    this->markdownText = new Obj98((char*)this, f0c, topEdge, calc, bottomEdge);
    this->topShade = new UIImage3((char*)this);
    this->bottomShade = new UIImage3((char*)this);
    this->borderImage = new UIImage3((char*)this);
    this->upButton = new UIButton3((char*)this);
    this->downButton = new UIButton3((char*)this);

    Struct_1415eb390_tex10_a* tex9 = (Struct_1415eb390_tex10_a*)find_tex(9);  // src: GUESS (medium)
    UI_image* img68 = (UI_image*)this->borderImage;
    *(char**)&img68->picture = (char*)tex9;
    float defSz = kFloat_50;  // src: GUESS (low)
    float w = defSz;  // src: GUESS (low)
    float h = defSz;  // src: GUESS (low)
    if (tex9) {
        h = tex9->height;
        w = tex9->width;
    }
    {
        V4 r = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        img68->vf8(&r);
    }
    ((Struct_1415eb390_unk68*)this->borderImage)->isSliced = 1;
    Struct_1415eb390_p68_a* p68_a = (Struct_1415eb390_p68_a*)this->borderImage;
    p68_a->leftBorder = 0x42c80000;
    p68_a->topBorder = 0x42c80000;
    p68_a->rightBorder = 0x42c80000;
    p68_a->bottomBorder = 0x42c80000;
    _ReadWriteBarrier();
    Struct_1415eb390_p68_b* p68_b = (Struct_1415eb390_p68_b*)this->borderImage;
    p68_b->leftBorderRatio = 0x3eb33333;
    p68_b->topBorderRatio = 0x3eb33333;
    p68_b->rightBorderRatio = 0x3eb33333;
    p68_b->bottomBorderRatio = 0x3eb33333;

    Struct_1415eb390_tex10_a* tex10_a = (Struct_1415eb390_tex10_a*)find_tex(10);  // src: GUESS (medium)
    UI_image* img70 = (UI_image*)this->bottomShade;
    *(char**)&img70->picture = (char*)tex10_a;
    w = defSz;
    h = defSz;
    if (tex10_a) {
        h = tex10_a->height;
        w = tex10_a->width;
    }
    {
        V4 r = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        img70->vf8(&r);
    }

    Struct_1415eb390_tex10_a* tex10_b = (Struct_1415eb390_tex10_a*)find_tex(10);  // src: GUESS (medium)
    UI_image* img78 = (UI_image*)this->topShade;
    *(char**)&img78->picture = (char*)tex10_b;
    w = defSz;
    h = defSz;
    if (tex10_b) {
        h = tex10_b->height;
        w = tex10_b->width;
    }
    {
        V4 r = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        img78->vf8(&r);
    }

    Struct_1415eb390_tex10_a* tex8 = (Struct_1415eb390_tex10_a*)find_tex(8);  // src: GUESS (medium)
    UI_image* img60 = (UI_image*)this->backgroundImage;
    *(char**)&img60->picture = (char*)tex8;
    w = defSz;
    h = defSz;
    if (tex8) {
        h = tex8->height;
        w = tex8->width;
    }
    {
        V4 r = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        img60->vf8(&r);
    }

    {
        float rx = this->left - kFloat_Neg10;  // src: GUESS (low)
        float rz = this->right - kFloat_10;  // src: GUESS (low)
        float ry = this->top - kFloat_Neg10;  // src: GUESS (low)
        float rw = this->bottom - kFloat_10;  // src: GUESS (low)
        V4 r = {rx, ry, rz, rw};  // src: GUESS (low)
        Struct_1415eb390_c60* topImage = (Struct_1415eb390_c60*)this->backgroundImage;  // src: GUESS (medium)
        if (topImage->unk00 == vtbl_141b59880) {
            topImage->left = rx;
            topImage->top = ry;
            topImage->right = rz;
            topImage->bottom = rw;
        } else {
            (*(void (**)(void*, V4*))((Struct_1415e8ed0_unk00*)topImage->unk00)->unk40)(topImage, &r);
        }
    }

    {
        float rx = this->left;  // src: GUESS (low)
        float ry = this->top;  // src: GUESS (low)
        float rz = this->right;  // src: GUESS (low)
        float rw = this->bottom;  // src: GUESS (low)
        V4 r = {rx, ry, rz, rw};  // src: GUESS (low)
        Struct_1415eb390_c68* backgroundImage = (Struct_1415eb390_c68*)this->borderImage;  // src: GUESS (medium)
        if (backgroundImage->unk00 == vtbl_141b59880) {
            backgroundImage->left = rx;
            backgroundImage->top = ry;
            backgroundImage->right = rz;
            backgroundImage->bottom = rw;
        } else {
            (*(void (**)(void*, V4*))((Struct_1415e8ed0_unk00*)backgroundImage->unk00)->unk40)(backgroundImage, &r);
        }
    }

    UI_Button3_SetText((char*)this->downButton, str_Empty_19);
    Struct_1415eb390_btn80_img* btn80_img = (Struct_1415eb390_btn80_img*)new UIImage3(nullptr);  // src: GUESS (medium)
    Struct_1415eb390_tex10_a* tex28_a = (Struct_1415eb390_tex10_a*)find_tex(0x1c);  // src: GUESS (medium)
    btn80_img->texture = tex28_a;
    w = defSz;
    h = defSz;
    if (tex28_a) {
        h = tex28_a->height;
        w = tex28_a->width;
    }
    {
        V4 r = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        (*(void (**)(void*, V4*))(btn80_img->vtbl)->unk40)(btn80_img, &r);
    }
    UIContainer_SetContent((long long*)this->downButton, (long long)btn80_img);
    {
        char* firstButton = (char*)this->downButton;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)firstButton + 0x30))(firstButton, true);
    }
    {
        Struct_1415eb390_b80* firstButton = (Struct_1415eb390_b80*)this->downButton;  // src: GUESS (medium)
        __m128 r = kVec4_0_0_140_50;  // src: GUESS (low)
        Struct_1415eb390_sub70* sub70 = firstButton->content;  // src: GUESS (medium)
        if (*(void**)sub70 == vtbl_141b59880) {
            *(uint64_t*)&sub70->left = 0;
            sub70->right = 0x430c0000;
            sub70->bottom = 0x42480000;
        } else {
            (*(void (**)(void*, __m128*))(*(char**)sub70 + 0x40))(sub70, &r);
        }
    }
    {
        Fn fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_141b59b28;
        fn.fn = (void*)&ScrollBar_StepForward;
        fn.obj = this;
        fn.self = &fn;
        UI_Button3_AddCallback((char*)this->downButton, &fn);
    }
    {
        Struct_1415eb390_b80* firstButton = (Struct_1415eb390_b80*)this->downButton;  // src: GUESS (medium)
        if (*(void**)firstButton == vtbl_141b59cc8) {
            firstButton->isVisible = 1;
        } else {
            (*(void (**)(void*, unsigned int))(*(char**)firstButton + 0x28))(firstButton, true);
        }
    }

    UI_Button3_SetText((char*)this->upButton, str_Empty_19);
    Struct_1415eb390_btn80_img* btn90_img = (Struct_1415eb390_btn80_img*)new UIImage3(nullptr);  // src: GUESS (medium)
    Struct_1415eb390_tex10_a* tex28_b = (Struct_1415eb390_tex10_a*)find_tex(0x1c);  // src: GUESS (medium)
    btn90_img->texture = tex28_b;
    w = defSz;
    h = defSz;
    if (tex28_b) {
        h = tex28_b->height;
        w = tex28_b->width;
    }
    {
        V4 r = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        (*(void (**)(void*, V4*))(btn90_img->vtbl)->unk40)(btn90_img, &r);
    }
    UIContainer_SetContent((long long*)this->upButton, (long long)btn90_img);
    {
        char* secondButton = (char*)this->upButton;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)secondButton + 0x30))(secondButton, true);
    }
    {
        Struct_1415eb390_b80* secondButton = (Struct_1415eb390_b80*)this->upButton;  // src: GUESS (medium)
        __m128 r = kVec4_0_50_140_0;  // src: GUESS (low)
        Struct_1415eb390_sub70* sub70 = secondButton->content;  // src: GUESS (medium)
        if (*(void**)sub70 == vtbl_141b59880) {
            sub70->left = 0;
            sub70->top = 0x42480000;
            *(uint64_t*)&sub70->right = 0x430c0000;
        } else {
            (*(void (**)(void*, __m128*))(*(char**)sub70 + 0x40))(sub70, &r);
        }
    }
    {
        Fn fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_141b59b28;
        fn.fn = (void*)&I_detailsPage_StepToPrevIndex;
        fn.obj = this;
        fn.self = &fn;
        UI_Button3_AddCallback((char*)this->upButton, &fn);
    }
    {
        Struct_1415eb390_b80* secondButton = (Struct_1415eb390_b80*)this->upButton;  // src: GUESS (medium)
        if (*(void**)secondButton == vtbl_141b59cc8) {
            secondButton->isVisible = 0;
        } else {
            (*(void (**)(void*, unsigned int))(*(char**)secondButton + 0x28))(secondButton, false);
        }
    }

    this->unkF0 = nullptr;
    return base;
}
