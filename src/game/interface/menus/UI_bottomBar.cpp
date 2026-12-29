// UI_bottomBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_bottomBar.h
#include "types/UI_bottomBar.h"
#include "field_mem_alloc_free.h"
#include <new>
struct UI_element;
struct UI_image;
extern "C" void* UI_element_ctor_e7a50(UI_element* self, UI_element* parent, unsigned int idx, const void* rect);  // 1415e7a50
extern "C" void UI_bar_dtor_071d0(void* self);  // 1416071d0
extern "C" UI_image* UI_image_ctor(UI_image* self, UI_element* parent);  // 1415f5e30
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned int size, unsigned int elemSize);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void sub_14010fd00(void* p);
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char vtbl_141b59790[];
extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b5a398[];
extern "C" char vtbl_1417e16e8[];
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
namespace {
struct MMNew {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
struct ArrData {
    char b[0x10];
    __forceinline ArrData() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    char b[8];
    __forceinline ArrSize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct UIBase {
    char b[0x78];
    __forceinline UIBase(void* parent, int idx, const float* r) { UI_element_ctor_e7a50((UI_element*)this, (UI_element*)parent, idx, r); }
    __forceinline ~UIBase() { UI_bar_dtor_071d0(this); }
};
struct AllocFunctor {
    void* vtbl;
    void* arr;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
struct Rect {
    float v[4];
    __forceinline Rect(float a, float b, float c, float d) {
        v[0] = a;
        v[1] = b;
        v[2] = c;
        v[3] = d;
    }
};

struct Image3 : MMNew {
    char b[0xb8];
    __forceinline Image3(void* parent) {
        UI_image_ctor((UI_image*)this, (UI_element*)parent);
        *(void**)this = vtbl_141b59880;
    }
};
struct Sizer : MMNew {
    char b[0x80];
    __forceinline Sizer(void* parent, int idx, const Rect& r) {
        UI_element_ctor_e7a50((UI_element*)this, (UI_element*)parent, idx, r.v);
        *(unsigned long long*)(b + 0x58) = 0;
        *(unsigned long long*)(b + 0x60) = 0;
        *(unsigned long long*)(b + 0x68) = 0;
        *(unsigned*)(b + 0x50) = 0xf;
        *(void**)this = vtbl_141b5a398;
        *(unsigned*)(b + 0x78) = 1;
    }
};
typedef void (*SizerFn)(void* self, void* child, int a, int b, int c);

// derived-class prologue: default member values + vtable (runs before the array members)
struct Mid : UIBase {
    __forceinline Mid(void* parent, const float* r0) : UIBase(parent, 0, r0) {
        char* self = (char*)this;  // src: GUESS (high) (cast of this, used as byte base)
        *(void**)(self + 0x60) = 0;
        *(char*)(self + 8) = 1;
        *(unsigned*)(self + 0x50) = 0;
        *(void**)self = vtbl_141b59790;
    }
};
struct Bar : Mid {
    ArrData d;
    ArrSize s;
    __forceinline Bar(void* parent, const float* r0) : Mid(parent, r0) {
        char* self = (char*)this;  // src: GUESS (high) (cast of this, used as byte base)
        // UI_image3 (decor) at +0x60
        {
            Image3* im = new Image3(this);  // src: GUESS (medium) (UI_image3 stored at +0x60)
            *(void**)(self + 0x60) = im;
        }
        // top-level sizer at +0x70
        {
            Sizer* z = new Sizer(this, 0, Rect(0.f, -15.f, 3840.f, 230.f));  // src: GUESS (medium) (top-level mpBoxSizer)
            *(void**)(self + 0x70) = z;
        }
        // three child sizers appended to the array at +0x78
        {
            Sizer* z = new Sizer(*(void**)(self + 0x70), 1, Rect(0.f, 0.f, 1450.f, 210.f));  // src: GUESS (medium) (child sizer 1)
            AllocFunctor f(self + 0x78);  // src: GUESS (medium) (functor for array grow)
            unsigned i = BSTArrayBase_AddUninitialized(self + 0x88, &f, *(unsigned*)(self + 0x80), 8);  // src: GUESS (medium) (index returned by grow)
            (*(void***)(self + 0x78))[i] = z;
        }
        {
            Sizer* z = new Sizer(*(void**)(self + 0x70), 2, Rect(0.f, 0.f, 850.f, 210.f));  // src: GUESS (medium) (child sizer 2)
            AllocFunctor f(self + 0x78);  // src: GUESS (medium) (functor for array grow)
            unsigned i = BSTArrayBase_AddUninitialized(self + 0x88, &f, *(unsigned*)(self + 0x80), 8);  // src: GUESS (medium) (index returned by grow)
            (*(void***)(self + 0x78))[i] = z;
        }
        {
            Sizer* z = new Sizer(*(void**)(self + 0x70), 3, Rect(0.f, 0.f, 1450.f, 210.f));  // src: GUESS (medium) (child sizer 3)
            AllocFunctor f(self + 0x78);  // src: GUESS (medium) (functor for array grow)
            unsigned i = BSTArrayBase_AddUninitialized(self + 0x88, &f, *(unsigned*)(self + 0x80), 8);  // src: GUESS (medium) (index returned by grow)
            (*(void***)(self + 0x78))[i] = z;
        }
        // configure the layout sizer
        char* top = *(char**)(self + 0x70);  // src: GUESS (medium) (layout sizer at +0x70)
        if (*(void**)top == vtbl_141b5a398)
            *(char*)(top + 0x70) = 0;
        else
            (*(void (**)(void*, int))(*(char**)top + 0xb8))(top, 0);
        void** arr = *(void***)(self + 0x78);  // src: GUESS (low) (child array pointer, unused after)
        ((SizerFn)(*(void***)*(void**)(self + 0x70))[15])(*(void**)(self + 0x70), (*(void***)(self + 0x78))[0], 1, 2, 0x2d);
        ((SizerFn)(*(void***)*(void**)(self + 0x70))[15])(*(void**)(self + 0x70), (*(void***)(self + 0x78))[1], 0, 0, 0);
        ((SizerFn)(*(void***)*(void**)(self + 0x70))[15])(*(void**)(self + 0x70), (*(void***)(self + 0x78))[2], 1, 0x90, 0x2d);
    }
};
}

// sub_1415e6cf0  name: UI_bottomBar::UI_bottomBar  // src: GUESS (confidence: high) (ctor sets UI_bottomBar vtable and builds child sizers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415e6cf0 -- UI_bottomBar constructor (UI element, parent = arg).  Calls the UI base ctor
// (sub_1415e7a50 with the unit rect {0,0,1,1}), sets flags/vtable, builds the BSTArray<UI*>
// member at +0x78 (data block ctor sub_140ce0cb0 + size block ctor sub_140ce0970), allocates an
// UI_image3 (0xb8 B, ctor sub_1415f5e30) into +0x60, a Sizing::mpBoxSizer (0x80 B) into +0x70 and
// three child mpBoxSizers appended to the array (via sub_140ce0a20 grow + store), then configures
// the sizer: clears its flag (or vcall +0xb8) and lays out the three children (vcall +0x78).
// Every `new` is class-scope (MemoryManager) with the sized delete thunk for unwinding.
UI_bottomBar* UI_bottomBar::Construct(void* parent /* src: GUESS (medium) (UI parent passed to base ctor) */) {
    SKD_FN(1415e6cf0);
    UI_bottomBar* self /* src: GUESS (high) (object the ctor constructs in place) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> UI_bottomBar)
    const float fullRect[4] = {0.f, 0.f, 1.f, 1.f};  // src: GUESS (low) (unit rect for base ctor)
    new (self) Bar(parent, fullRect);
    return self;
}
