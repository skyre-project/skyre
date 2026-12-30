// sub_1415fc130: init side-bar menu sizers and register "Select"/"Back" entries, then tail-call bottom-bar vfunc 0x2c.
// name: SideBar::InitMenuEntries  // src: GUESS (confidence: medium) (registers two button rows, then tails into bottom-bar vfunc)
#include "types/Struct_14161d870.h"
#include "types/Struct_1415fc130.h"
#include "types/Struct_141611f30.h"
#include "types/SideBar.h"
#include "global_names.h"  // global names
struct SideBar;
struct UI_bottomBar;

namespace {
// Struct_1415fc130_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fc130_unk58 {
    unsigned char _pad_0[0x70];
    char* rootElement;                        // 70  src: GUESS (low) (field of UI_bottomBar)
    char* sizers;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc130_unk58) == 0x80, "Struct_1415fc130_unk58 layout");
}

// Opaque_1415fc130_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fc130_unusedA;

// Opaque_1415fc130_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fc130_unusedB;
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
// flag is the 7th argument (retail stores it at [rsp+30h]); slots 5 and 6 are unused.
extern "C" void UIMenu_AddButtonRow(char* menu, void* text, int id, void* fn, void* unused, void* unused6, int flag);  // 1415e5de0: UIMenu_AddButtonRow
extern "C" void Sizing_mpSizer_DeleteAllChildren(UI_bottomBar* self);  // 1415e6ae0
extern "C" char DAT_141b5a398[];
extern "C" char DAT_141b5a538[];
extern "C" char DAT_141b58e68[];
extern "C" char DAT_141b59d50[];
extern "C" char DAT_141b544a0[];
extern "C" char DAT_1420daa87;
extern "C" void SideBar_OpenSelectedCategory(SideBar* self);  // 1415fb8b0
extern "C" void ui_GoBack();  // 1415e59a0

extern "C" long long sub_1415fc130(SideBar* self /* src: GUESS (high) */) {
    Struct_1415fc130* entryRef;  // src: GUESS (low)
    Struct_14161d870* entryObj;  // src: GUESS (low)
    Struct_141611f30* entryVtbl;  // src: GUESS (low)
    void (*entryReleaseFn)(void*, long long);  // src: GUESS (low)
    Opaque_1415fc130_unusedA* unusedA;  // src: GUESS (low)
    long long obj2;  // src: GUESS (low)
    void (*fn2)(long long, long long);  // src: GUESS (low)
    Opaque_1415fc130_unusedB* unusedB;  // src: GUESS (low)
    long long obj3;  // src: GUESS (low)
    void (*fn3)(long long, long long);  // src: GUESS (low)
    unsigned int textId1;  // src: GUESS (medium)
    void* text1;  // src: GUESS (medium)
    unsigned int textId2;  // src: GUESS (medium)
    void* text2;  // src: GUESS (medium)
    struct Fn {
        void** vt;  // src: GUESS (low)
        void* fn;  // src: GUESS (low)
        long long data;  // src: GUESS (low)
        char pad[0x20];  // src: GUESS (low)
        void* self;  // src: GUESS (low)
    } f;  // src: GUESS (low)

    Sizing_mpSizer_DeleteAllChildren((UI_bottomBar*)self->bottomBar);
    entryRef = (Struct_1415fc130*)*(long long***)&((Struct_1415fc130_unk58*)self->bottomBar)->sizers;
    entryObj = entryRef->firstSizer;
    entryVtbl = (Struct_141611f30*)*(long long*)entryRef->firstSizer;
    entryReleaseFn = (void (*)(void*, long long))entryVtbl->unk98;
    if ((char*)entryVtbl == Sizing_mpBoxSizer_vftable)
        (((void (*)(void*, float, float, int, int, int))entryVtbl->unk70))(entryObj, 0.0f, 0.0f, 1, 0, 0);  // retail xmm1 = xmm2 = 0.0 (was v-pointers in rdx/r8; 2026-11-12)
    else
        entryReleaseFn(entryObj, 1);

    obj2 = *(long long*)(((Struct_1415fc130_unk58*)self->bottomBar)->sizers + 8);
    fn2 = *(void (**)(long long, long long))(*(long long*)obj2 + 0x98);
    if (*(char**)obj2 == Sizing_mpBoxSizer_vftable)
        (*(void (**)(long long, float, float, int, int, int))(*(long long*)obj2 + 0x70))(obj2, 0.0f, 0.0f, 1, 0, 0);  // retail xmm1 = xmm2 = 0.0 (was v-pointers in rdx/r8; 2026-11-12)
    else
        fn2(obj2, 1);

    obj3 = *(long long*)(((Struct_1415fc130_unk58*)self->bottomBar)->sizers + 0x10);
    fn3 = *(void (**)(long long, long long))(*(long long*)obj3 + 0x98);
    if (*(char**)obj3 == Sizing_mpBoxSizer_vftable)
        (*(void (**)(long long, float, float, int, int, int))(*(long long*)obj3 + 0x70))(obj3, 0.0f, 0.0f, 1, 0, 0);  // retail xmm1 = xmm2 = 0.0 (was v-pointers in rdx/r8; 2026-11-12)
    else
        fn3(obj3, 1);

    // select the "Select" id variant when byte_1420DAA87 is set
    textId1 = 0x1D;
    if (g_UIPageManager_SetPageState_flag)
        textId1 = 0x24;

    f.vt = (void**)std_SideBar_Ptr_void_vftable;
    f.fn = (void*)SideBar_OpenSelectedCategory;
    f.data = (long long)self;
    text1 = StringInternMap_GetOrInsert(str_Select);
    UIMenu_AddButtonRow((char*)self->bottomBar, text1, textId1, &f, nullptr, nullptr, 1);

    // "Back" entry, same variant selection
    textId2 = 0x14;
    if (g_UIPageManager_SetPageState_flag)
        textId2 = 0x25;

    f.vt = (void**)std_Ptr_Ref_void_vftable;
    f.fn = (void*)ui_GoBack;
    f.data = (long long)self->bottomBar;
    text2 = StringInternMap_GetOrInsert(str_Back);
    UIMenu_AddButtonRow((char*)self->bottomBar, text2, textId2, &f, nullptr, nullptr, 0);

    {
        char* ob = ((Struct_1415fc130_unk58*)self->bottomBar)->rootElement;  // src: GUESS (low)
        return (*(long long (**)(char*))(*(char**)ob + 0xB0))(ob);
    }
}
