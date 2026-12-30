// MarketplaceMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceMenu.h
#include "types/Struct_1401bb0c0.h"
#include "types/IMenu.h"
#include "types/MarketplaceMenu.h"
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "msvc_std.h"
#include "types/UI_element.h"
#include "ui_hit.h"
#include "ui_slots.h"
#include "global_names.h"  // global names
struct MarketplaceDataProducer;
extern "C" long long sub_1415bb780(float f);
extern "C" bool BSInputManager_IsGamepadConnected(void* p);  // 140cf9840
extern "C" void sub_1415bb500(char v);
extern "C" void sub_140591050(MarketplaceDataProducer* p);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" void* DAT_143204b30;
extern "C" char DAT_141b58020[];
extern "C" void** DAT_143210e00;
extern "C" void** DAT_143210e08;
#pragma pack(push, 1)
namespace {
struct Frame34 {
    unsigned long long a;
    unsigned long long b;
    int c;
    int d;
    unsigned long long e;
    unsigned long long f;
    int g;
    unsigned long long h;
};
#pragma pack(pop)

extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" long long sub_1415bb5f0(void*);

}
extern "C" void crt_global_delete(void* block, int size) throw(...);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
struct UIButtonControl;
namespace {

enum { kKind_Button = 1,
       kKind_BarButton = 2,
       kKind_Nothing = 0x10 };  // src: GUESS (confidence: low)

// Struct_1415ef170_hit: ui::Hit and the rest of what the menu keeps of it; src: SHAPE (unk<offset>)
struct Struct_1415ef170_hit : ui::Hit {
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1415ef170_hit) == 0x20, "Struct_1415ef170_hit layout");

struct PageSlots : ui::ElementSlots {
    virtual void ProcessInput(void* input);             // E
    virtual void OnPointer(Struct_1415ef170_hit* hit);  // F
    virtual void OnClick(Struct_1415ef170_hit* hit);    // 10
};

// Struct_1415ef170_menu: the Creations menu; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415ef170_menu {
    unsigned char _pad_0[0x68];
    UI_element* topBar;                  // 68  the bar at the top  src: GUESS (medium)
    UI_element* page;                  // 70  the page  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    void* unk80;  // 80  takes no input while this is set
    unsigned char _pad_88[0x8];
    msvc::Vector<UI_element*> dialogs;    // 90  the open dialogs  src: GUESS (medium)
    float mousePointer[2];                     // A8  the mouse pointer  src: GUESS (medium)
    Struct_1415ef170_hit hit;         // B0  what is under it  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ef170_menu) == 0xD0, "Struct_1415ef170_menu layout");

// Struct_1415ef170_input: what the player did since the last time; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415ef170_input {
    float unk00[2];  // 00  the mouse pointer on the screen; 0, 0: it did not move
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    bool unk18[0xF];                    // 18  one for each key
    bool unk27;                         // 27
};
static_assert(sizeof(Struct_1415ef170_input) == 0x28, "Struct_1415ef170_input layout");

}
extern "C" Struct_1415ef170_menu* DAT_14369acb8;
extern "C" Struct_1415ef170_input DAT_1420daa60;
extern "C" bool DAT_1420dac00;
extern "C" int DAT_1420db898;
extern "C" float DAT_1420db8b8;
extern "C" unsigned long long UI_Button3_Activate(UIButtonControl* button);  // 1415f1da0
extern "C" unsigned long long UI_button2_Activate(UIButtonControl* button);  // 141609bc0
// the same for the buttons of the bottom bar
namespace {

__forceinline PageSlots* Page(UI_element* page) { return (PageSlots*)page; }

__forceinline UI_element* TopDialog(const Struct_1415ef170_menu* menu) {
    return menu->dialogs.last - menu->dialogs.first ? menu->dialogs.last[-1] : nullptr;
}

__forceinline void FollowPointer(Struct_1415ef170_menu* menu, UI_element* dialog) {
    const float pixels = g_MenuManager_UpdateViewportLayout_float > 0.1f ? g_MenuManager_UpdateViewportLayout_float : 0.1f;
    if (g_MenuControls_UpdateInputFlagsFromAction_float.unk00[0] == 0.0f && g_MenuControls_UpdateInputFlagsFromAction_float.unk00[1] == 0.0f)
        return;

    Struct_1415ef170_hit hit;
    hit.element = nullptr;
    hit.index = 0;
    hit.part = 0;
    hit.kind = 0;
    hit.unk18 = 0;
    const float scale = 1.0f / pixels;
    menu->mousePointer[0] = (g_MenuControls_UpdateInputFlagsFromAction_float.unk00[0] - (float)g_MenuManager_UpdateViewportLayout_index) * scale;
    menu->mousePointer[1] = scale * g_MenuControls_UpdateInputFlagsFromAction_float.unk00[1];

    if (dialog) {
        ui::Slots(dialog)->HitTest(menu->mousePointer, &hit);
    } else if (!ui::Slots(menu->topBar)->HitTest(menu->mousePointer, &hit)) {
        const bool found = Page(menu->page)->HitTest(menu->mousePointer, &hit);
        Struct_1415ef170_hit copy = hit;
        if (found && !TopDialog(menu))
            Page(menu->page)->OnPointer(&copy);
    }
    menu->hit = hit;
}

__forceinline void Click(Struct_1415ef170_menu* menu) {
    Struct_1415ef170_hit hit = menu->hit;
    if (hit.kind == kKind_Nothing || !hit.element)
        return;
    if (hit.kind == kKind_Button)
        UI_Button3_Activate((UIButtonControl*)hit.element);
    else if (hit.kind == kKind_BarButton)
        UI_button2_Activate((UIButtonControl*)hit.element);
    else if (!TopDialog(menu))
        Page(menu->page)->OnClick(&hit);
}

}

// sub_14057f450  name: MarketplaceMenu::AdvanceMovie  // src: GUESS (confidence: medium) (forwards interval, time to IMenu::AdvanceMovie, then plays and flushes the global sound queue)
// Flushes the global pointer-pair vector (0x143210e00/08): calls sub_1409920a0 on each entry, then sub_14010d6a0 on each, and resets end=begin.
void MarketplaceMenu::AdvanceMovie_14057f450(float interval /* src: GUESS (medium) */, unsigned long long currentTime /* src: GUESS (low) */) {
    SKD_FN(14057f450);
    if (this->uiMovie) {
        this->IMenu::AdvanceMovie(interval, currentTime);
        if (!this->unk48) {
            sub_1415bb780(interval);
            unsigned char flag = BSInputManager_IsGamepadConnected(g_Main_ctor_ptr);  // src: GUESS (low)
            sub_1415bb500(flag);
        }
    }
    sub_140591050(this->unk50);
    void** queueBegin = g_Cleanup_GlobalPairVector_vector;  // src: GUESS (low)
    size_t count = ((char*)g_MarketplaceMenu_ctor_pBSStr - (char*)queueBegin) >> 4;  // src: GUESS (medium)
    if (count) {
        unsigned idx = 0;  // src: GUESS (medium)
        do {
            Struct_1401bb0c0* sound = (Struct_1401bb0c0*)queueBegin[2 * idx];  // src: GUESS (medium)
            if (!sound) sound = (Struct_1401bb0c0*)str_Empty_19;  // empty entry falls back to a default string
            UIUtils_PlayMenuSound_920a0(sound);
            ++idx;
            queueBegin = g_Cleanup_GlobalPairVector_vector;
        } while (idx < ((char*)g_MarketplaceMenu_ctor_pBSStr - (char*)queueBegin) >> 4);
        void** queueEnd = g_MarketplaceMenu_ctor_pBSStr;  // src: GUESS (medium)
        queueBegin = g_Cleanup_GlobalPairVector_vector;
        if (queueBegin != queueEnd) {
            void** entry = queueBegin;  // src: GUESS (medium)
            do {
                FreeBlockAndNull(entry);
                entry += 2;
            } while (entry != queueEnd);
        }
        g_MarketplaceMenu_ctor_pBSStr = g_Cleanup_GlobalPairVector_vector;  // reset the queue to empty
    }
}

// sub_14057f550  name: MarketplaceMenu::PostDisplay  // src: GUESS (confidence: high) (by vtable slot: slot 0x6 of IMenu; 12 of 12 other sourced functions in this slot have the name; LE: DisplayMovie)
// sub_14057f550: init 0x34-byte local frame, vcall slot +0xD0 on a1->[0x10], then sub_1415bb5f0(frame).
long long MarketplaceMenu::InitMovieDisplayInfo() {
    SKD_FN(14057f550);
    s64 returnValue;  // src: GUESS (low) (uninitialised on the no-movie path)
    void* movie = this->uiMovie;  // src: GUESS (medium) (uiMovie is the GFxMovieView pointer, opaque here)
    if (movie) {
        Frame34 frame;  // src: GUESS (medium) (0x34-byte block passed to the movie vcall)
        frame.c = 1;
        frame.a = 0;
        frame.b = 0;
        frame.f = 0;
        frame.e = 0;
        frame.d = 1;
        frame.h = 0x3f800000ULL;
        frame.g = 0x3f800000;
        // vcall slot 0xD0/8 = 26 on the movie object; GFxMovieView header not available
        (*(void (**)(void*, void*))(*(char**)movie + 0xd0))(movie, &frame);
        frame.a = 0;
        ((unsigned int*)&frame.a)[0] = g_BSGraphics_Renderer_Init_07b70_int_33;
        ((unsigned int*)&frame.a)[1] = g_BSGraphics_Renderer_Init_07b70_int_34;
        return sub_1415bb5f0(&frame);
    }
    return returnValue;  // src: GUESS (low)
}

namespace {
// the scope of the deleting destructor: its destructor runs the menu's cleanup when the scope ends
struct MenuDtorScope_140582410 {
    MarketplaceMenu* menu;
    explicit MenuDtorScope_140582410(MarketplaceMenu* m) : menu(m) {}
    ~MenuDtorScope_140582410() throw(...) { menu->Destruct(); }
};
}

// sub_140582410  name: MarketplaceMenu::~MarketplaceMenu  // src: GUESS (confidence: medium) (calls a cleanup routine, then frees self size 0x58 when flag bit 0 is set; scalar deleting destructo)
// sub_140582410: conditional release helper; calls sub_14057f050, then either a vtable slot 0x60 on the global or sub_141177a80(p,0x58); returns p.
// body: MUDCRAB (unmapped/support/Obj582410.cpp)
MarketplaceMenu* MarketplaceMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140582410);
    {
        MenuDtorScope_140582410 scope(this);
    }
    if ((flags & 1) != 0) {
        // bit 2 selects between handing this to a global's release slot and freeing it directly
        if ((flags & 4) == 0) {
            GMemoryHeap* releaseTarget = GMemory_pGlobalHeap;  // src: GUESS (low) (global object whose slot 0x60 takes this)
            releaseTarget->vtbl->Free(releaseTarget, this);
            return this;
        }
        crt_global_delete(this, 0x58);
    }
    return this;
}

// sub_1415ef170  name: MarketplaceMenu::HandleInput  // src: GUESS (confidence: medium) (finds what is under the mouse, reports clicks, hands the keys on, clears the input)
// sub_1415ef170: gives the player's input to the Creations menu: to the dialog on top if there is one, else to the bar at the top and to the page.
// static
void MarketplaceMenu::HandleInput() {
    SKD_FN(1415ef170);
    Struct_1415ef170_menu* menu = g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (high)
    if (menu->unk80)
        return;

    UI_element* dialog = TopDialog(menu);  // src: GUESS (high)
    FollowPointer(menu, dialog);

    const bool clicked = g_MarketplaceMenu_HandleInput_flag;  // src: GUESS (high)
    g_MarketplaceMenu_HandleInput_flag = false;
    if (clicked)
        Click(menu);
    Page(dialog ? dialog : menu->page)->ProcessInput(&g_MenuControls_UpdateInputFlagsFromAction_float);

    g_MenuControls_UpdateInputFlagsFromAction_float.unk10 = 0;
    for (bool& key : g_MenuControls_UpdateInputFlagsFromAction_float.unk18)
        key = false;
    g_MenuControls_UpdateInputFlagsFromAction_float.unk00[0] = 0.0f;
    g_MenuControls_UpdateInputFlagsFromAction_float.unk00[1] = 0.0f;
}
