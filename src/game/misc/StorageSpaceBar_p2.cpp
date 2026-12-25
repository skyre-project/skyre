// StorageSpaceBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StorageSpaceBar.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with StorageSpaceBar.cpp.
#include "types/StorageSpaceBar.h"
#include "types/UI_page.h"
#include <new>
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
namespace {
struct Rect {
    float x, y, w, h;
};
struct Str {  // MSVC std::string layout
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    __forceinline Str(const char* s /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */);
    Str(const Str& o) { *this = o; }
    __forceinline ~Str();
};
}
extern "C" void UI_element_ctor_e7a50(void*, void*, void*, Rect);  // UI widget base ctor
extern "C" void UI_element_dtor(void*);  // UI widget base dtor
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // BSTArrayHeapAllocator ctor
extern "C" void ReleaseEntryArray_0bf00(void*);  // BSTArrayHeapAllocator dtor
extern "C" void BSTArrayBase_ctor(void*);  // BSTArrayBase ctor
extern "C" void SharedPtrControlBlock_Decref(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void UI_image_ctor(void*, void*);  // UI_image base ctor
extern "C" void* UI_Text3_ctor(void*, void*, Str, void*, Rect);  // text widget ctor
extern "C" void std_string_assign_0d1b0(void*, const char*, unsigned long long);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" extern char DAT_141b59eb8[];  // StorageSpaceBar::vftable
extern "C" extern char DAT_141b59880[];  // UI_image3::vftable
extern "C" extern char DAT_141b58020[];  // ""
namespace {
__forceinline Str::Str(const char* s, unsigned long long n) {
    size = 0;
    cap = 15;
    buf[0] = 0;
    std_string_assign_0d1b0(this, s, n);
}
__forceinline Str::~Str() {
    if (cap >= 16) operator_delete_sized(*(void**)buf, cap + 1);
}
__forceinline Rect unitRect() {
    Rect r = {0.0f, 0.0f, 1.0f, 1.0f};
    return r;
}  // src: GUESS (low)
struct Widget {
    void* vtbl;
    char body[0x50];
    __forceinline Widget(void* parent /* src: GUESS (high) */) {
        Rect r = {0.0f, 0.0f, 1.0f, 1.0f};  // src: GUESS (low)
        UI_element_ctor_e7a50(this, parent, nullptr, r);
    }
    __forceinline ~Widget() { UI_element_dtor(this); }
};
struct Alloc {
    void* data;
    unsigned cap;
    __forceinline Alloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Alloc() { ReleaseEntryArray_0bf00(this); }
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
};
struct Arr {
    Alloc alloc;
    ArrBase base;
    __forceinline ~Arr() {
        if (alloc.data) {
            if (base.size) {
                void** p = (void**)((char*)alloc.data + 8);  // src: GUESS (medium)
                unsigned long long n = base.size;  // src: GUESS (medium)
                do {
                    if (*p) SharedPtrControlBlock_Decref(*p);
                    p += 2;
                } while (--n);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
struct Image3 {
    void* vtbl;
    char body[0xb0];
    static void* operator new(size_t n /* src: GUESS (high) */) { return mmAlloc(n); }
    static void operator delete(void*) {}
    __forceinline Image3(void* owner /* src: GUESS (high) */) {
        UI_image_ctor(this, owner);
        vtbl = UI_image3_vftable;
    }
};
__forceinline void* newText(void* owner /* src: GUESS (high) */);
struct Bar : Widget {
    Image3* img0 = (vtbl = StorageSpaceBar_vftable, nullptr);
    Image3* img1 = nullptr;
    Image3* img2 = nullptr;
    void* text0 = nullptr;
    void* text1 = nullptr;
    void* p80 = nullptr;
    void* p88 = nullptr;
    void* p90 = nullptr;
    bool b98 = false;
    void* pa0 = nullptr;
    bool ba8 = false;
    void* pb0 = nullptr;
    int ib8 = 0;
    Arr arr;
    __forceinline Bar(void* parent /* src: GUESS (high) */) : Widget(parent) {
        img0 = new Image3(this);
        img1 = new Image3(this);
        img2 = new Image3(this);
        text0 = newText(this);
        text1 = newText(this);
    }
};
__forceinline void* newText(void* owner /* src: GUESS (high) */) {
    void* p = mmAlloc(0xf8);  // src: GUESS (low)
    if (!p) return nullptr;
    return UI_Text3_ctor(p, owner, Str(str_Empty_19, 0), nullptr, unitRect());
}
}

// sub_1415f4200  name: StorageSpaceBar::StorageSpaceBar  // src: GUESS (confidence: high) (ctor body described in header comment)
// sub_1415f4200 -- StorageSpaceBar::StorageSpaceBar(parent): UI widget base ctor with a
// unit rect, zeroed state, an embedded BSTArray (+0xc0), three UI_image3 children
// (+0x58/+0x60/+0x68) and two 0xf8-byte text children (+0x70/+0x78) built with an
// empty string and the unit rect.
void* StorageSpaceBar::Construct_1415f4200(UI_page* parent /* src: GUESS (high) */) {
    SKD_FN(1415f4200);
    Bar* self = (Bar*)this;
    return new (self) Bar((void*)parent);
}
