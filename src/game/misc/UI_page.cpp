// UI_page: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_page.h
#include "types/Struct_1415f2490.h"
#include "types/UI_page.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

// Opaque_1415f2490_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f2490_query;
extern "C" void Sizing_mpSizer_DeleteAllChildren(void*);  // 1415e6ae0
extern "C" const char* StringInternMap_GetOrInsert(const char*);  // 1415c0f90
extern "C" char vtbl_141b58e68[];
extern "C" char vtbl_141b5a398[];
extern "C" char DAT_1420daa87;
extern "C" char DAT_1420da570;
extern "C" char DAT_141b544a0[];
extern "C" void sub_1415e4df0();
extern "C" void sub_1415e4dc0();
extern "C" void sub_1415e4d90();
extern "C" void sub_1415e4d60();
extern "C" void sub_1415e6a90();
extern "C" void sub_1415e59d0();
extern "C" void ui_GoBack();  // 1415e59a0
namespace {
// Placeholder argument type for the unused 5th/6th slots of the add-button calls.
struct Unused {};
// Bound handler passed by value; the destructor releases the impl via its vfunc 0x20.
struct Fn {
    void* vtbl;
    void (*pmf)();
    void* obj;
    char pad[0x20];
    Fn* impl;
    __forceinline Fn(void (*h)(), void* bar) {
        vtbl = vtbl_141b58e68;
        pmf = h;
        obj = bar;
        impl = this;
    }
    Fn(const Fn&);  // never emitted: the temporary is constructed in place (copy elided)
    __forceinline ~Fn() {
        if (impl) VF(impl, 0x20, void(Fn*, bool))(impl, impl != this);
    }
};
}
extern "C" void DebugMenu_AddImageButtonOffset(void*, const char*, int, Fn, Unused, float, int);  // 1415e6640
extern "C" void DebugMenu_AddImageButton(void*, const char*, int, Fn, Unused, Unused, int);  // 1415e6210
extern "C" void UIMenu_AddButtonRow(void*, const char*, int, Fn, Unused, Unused, int);  // 1415e5de0
namespace {

// Sets proportion 1 on a box sizer; mpBoxSizer takes the direct path, others the generic vfunc.
static __forceinline void Grow(char* box /* src: GUESS (medium) */) {
    void** vt = *(void***)box;  // src: GUESS (low)
    if ((void*)vt == vtbl_141b5a398)
        VF(box, 0x70, void(char*, float, float, int, int, int))(box, 0.0f, 0.0f, 1, 0, 0);
    else
        VF(box, 0x98, void(char*, int))(box, 1);
}
}

// sub_1415f2410  name: UpdateAllElements  // src: GUESS (confidence: low) (loops over pointer vector at +0x38..+0x40, calls virtual slot +0x18 with a float on each element)
// Iterates the pointer vector at this+0x38..+0x40, calling vfunc[+0x18](elem, x) on each; returns count.
unsigned long long UI_page::sub_1415f2410(float value /* src: GUESS (low) */) {
    SKD_FN(1415f2410);
    unsigned long long index = 0;  // src: GUESS (high)
    long long count = (*(long long*)((char*)(void*)&this->childrenEnd) - (long long)this->childrenBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            char* elem = *(char**)((char*)this->childrenBegin + 8 * index);  // src: GUESS (medium)
            (*(void (**)(void*, float))(*(char**)elem + 0x18))(elem, value);
            ++index;
            count = (*(long long*)((char*)(void*)&this->childrenEnd) - (long long)this->childrenBegin) >> 3;
        } while (index < (unsigned long long)count);
    }
    return count;
}

// sub_1415f2490  name: FindMatchingEntry  // src: GUESS (confidence: low) (scans a pointer vector at +0x38 calling vtbl+0x20 per element; returns hit index in out+0xC, else se)
// Scan vector at this+0x38 calling vtbl+0x20 on each element; on hit store index at out+0xC and return 1, else store this/0xA to out and return 0.
char UI_page::sub_1415f2490(Opaque_1415f2490_query* query /* src: GUESS (low) */, Struct_1415f2490* result /* src: GUESS (medium) */) {
    SKD_FN(1415f2490);
    char* items = (char*)this->childrenBegin;  // vector begin at +0x38 (src: GUESS (low))
    unsigned long long index = 0;  // src: GUESS (high)
    if ((((char*)this->childrenEnd - items) >> 3) != 0) {  // vector end at +0x40, 8-byte elements
        do {
            void* element = *(void**)(items + index * 8);  // src: GUESS (low)
            if ((*(unsigned char (**)(void*, void*, void*))(*(char**)element + 0x20))(element, query, result)) {
                result->unk0C = index;
                return 1;
            }
            items = (char*)this->childrenBegin;  // reload begin in case the vector changed during the call
            ++index;
        } while (index < (unsigned long long)(((char*)this->childrenEnd - items) >> 3));
    }
    result->unk00 = this;
    result->unk14 = 10;
    return 0;
}

// sub_1415f2570  name: CreationsMenu::RebuildBottomBar  // src: GUESS (confidence: medium) (clears bar at self+0x58, adds labelled buttons with bound handlers, refreshes layout)
// sub_1415f2570 -- (re)populate the Creations menu bottom bar (self+0x58, UI_bottomBar).
// Clears the bar (sub_1415e6ae0) then adds the buttons, each with a std::function<void()> bound to a
// UI_bottomBar member handler (_Func_impl_no_alloc<_Binder<..>> vtbl 141b58e68, handler, bar) passed
// by value, a localised label (sub_1415c0f90) and an icon id that depends on the gamepad flag
// DAT_1420daa87: "Category List" (left, padding 20 unless gamepad), "Search", "Load Order"
// (sub_1415e6640), "Options" (sub_1415e6210), optional "Purchase Credits" (DAT_1420da570), "Select"
// and the back button (sub_1415e5de0).  The left/centre/right box sizers (bar+0x78 [0..2]) get
// SetProportion(1) (devirtualised for Sizing::mpBoxSizer as vfunc 0x70(0,0,1,0,0)), and the bar's
// layout is refreshed through bar+0x70 ->vfunc(0xb0) (tail call).  The add-button calls take an unused
// 5th argument slot (retail leaves it untouched); padding (float) and flags (int) are args 6 and 7.
void UI_page::RebuildBottomBar() {
    SKD_FN(1415f2570);
    Sizing_mpSizer_DeleteAllChildren(this->bottomBar);
    int icon;  // src: GUESS (medium)
    float pad = 0.0f;  // src: GUESS (medium)
    if (g_UIPageManager_SetPageState_flag)
        icon = 0x21;
    else {
        icon = 0x1a;
        pad = 20.0f;
    }
    DebugMenu_AddImageButtonOffset(this->bottomBar, StringInternMap_GetOrInsert("Category List"), icon, Fn(sub_1415e4df0, this->bottomBar), Unused(), pad, 0);
    icon = g_UIPageManager_SetPageState_flag ? 0x23 : 0x16;
    DebugMenu_AddImageButtonOffset(this->bottomBar, StringInternMap_GetOrInsert("Search"), icon, Fn(sub_1415e4dc0, this->bottomBar), Unused(), 0.0f, 0);
    icon = g_UIPageManager_SetPageState_flag ? 0x26 : 0x15;
    DebugMenu_AddImageButtonOffset(this->bottomBar, StringInternMap_GetOrInsert("Load Order"), icon, Fn(sub_1415e4d90, this->bottomBar), Unused(), 0.0f, 0);
    Grow(F_(char**, ((char*)this->bottomBar), 0x78)[0]);
    icon = g_UIPageManager_SetPageState_flag ? 0x28 : 0x18;
    Grow(F_(char**, ((char*)this->bottomBar), 0x78)[1]);
    DebugMenu_AddImageButton(this->bottomBar, StringInternMap_GetOrInsert("Options"), icon, Fn(sub_1415e4d60, this->bottomBar), Unused(), Unused(), 0);
    Grow(F_(char**, ((char*)this->bottomBar), 0x78)[1]);
    Grow(F_(char**, ((char*)this->bottomBar), 0x78)[2]);
    icon = g_UIPageManager_SetPageState_flag ? 0x27 : 0x1b;
    if (g_MemoryManager_Shutdown_bb9b0_flag) {
        UIMenu_AddButtonRow(this->bottomBar, StringInternMap_GetOrInsert("Purchase Credits"), icon, Fn(sub_1415e6a90, this->bottomBar), Unused(), Unused(), 0);
    }
    icon = g_UIPageManager_SetPageState_flag ? 0x24 : 0x1d;
    UIMenu_AddButtonRow(this->bottomBar, StringInternMap_GetOrInsert("Select"), icon, Fn(sub_1415e59d0, this->bottomBar), Unused(), Unused(), 0);
    icon = g_UIPageManager_SetPageState_flag ? 0x25 : 0x14;
    UIMenu_AddButtonRow(this->bottomBar, StringInternMap_GetOrInsert(str_Back), icon, Fn(ui_GoBack, this->bottomBar), Unused(), Unused(), 0);
    char* lay = F_(char*, ((char*)this->bottomBar), 0x70);  // src: GUESS (medium)
    VF(lay, 0xb0, void(char*))(lay);
}
