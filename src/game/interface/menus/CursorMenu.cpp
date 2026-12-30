// CursorMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CursorMenu.h
#include "types/MenuControls.h"
#include "types/GFxMovieView.h"
#include "types/Struct_14092a1d0.h"
#include "types/Struct_1407b4e80.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/ControlMap.h"
#include "types/CursorMenu.h"
#include "types/IMenu.h"
#include <windows.h>
#include "types/ButtonEvent.h"
#include "types/GMemoryHeap.h"
#include "types/UserEvents.h"
#include "types/MenuEventHandler.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "module_tls.h"
#include <intrin.h>
#include "types/MenuCursorState.h"
#include "global_names.h"  // global names

namespace {
// Struct_14092a070_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092a070_self {
    unsigned char _pad_0[0x30];
    unsigned char eventHandler[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14092a070_self) == 0x38, "Struct_14092a070_self layout");
}
struct MenuControls;

extern "C" bool ControlMap_PopInputContext(void* mgr, unsigned int id);  // 140cef980
extern "C" bool ControlMap_IsEventDefined(void* mgr, void* arg);  // 140cefbe0
extern "C" char DAT_141974588[];
extern "C" char DAT_1419745d8[];
extern "C" char DAT_141974618[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" ControlMap* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" MenuControls* DAT_1431dfd78;
extern "C" void* DAT_143210e38;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void MenuControls_RegisterHandler(void*, MenuEventHandler*);  // 14095f4b0
extern "C" void CursorMenu_RefreshInputContext(void*);  // 14092a220
namespace {
struct Arg {
    int a;
    float x;
    float y;
    float z;
    void* p;
};
}
extern "C" void MenuCursor_UpdatePosition(void*, void*);  // 14117a340
extern "C" void CursorMenu_UpdateCursorFromStick(void*, ButtonEvent*);  // 14117a4c0
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_1418f02e0[];
extern "C" GMemoryHeap* DAT_143275ae0;
struct ControlMap;
extern "C" bool ControlMap_PushInputContext(void* p, unsigned int v);  // 140cef8a0
extern "C" unsigned int DAT_14369a278;
// 140cefbe0
namespace {
// Saves the per-thread tag byte at +0x768 and restores it on scope exit.
struct TagScope {
    char* tls;  // src: GUESS (medium) (thread-local block from TEB TLS slot)
    unsigned saved;  // src: GUESS (medium) (previous tag value)
    TagScope() {
        tls = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        saved = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = 0x46;
    }
    ~TagScope() {
        ((ModuleTls*)tls)->memContext = saved;
    }
};
}
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" char* DAT_143210e30;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141a9c040;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float GetAspectRatioAdjustedValue_70400(void* device /* src: GUESS (low) */);  // 141170400
extern "C" float GetAspectRatioAdjustedValue_703b0(void* device /* src: GUESS (low) */);  // 1411703b0
extern "C" char* BSInputEventPool_AddMouseEvent(char* self, int a, int b, float c, float d, float e, int f);  // 141172c40
extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0
// 14116eca0
namespace {
struct TagScope_14117a740 {
    unsigned old;
    __forceinline TagScope_14117a740(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14117a740() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_140929f80  name: CursorMenu::CursorMenu  // src: LE_MAP (??0CursorMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 6.1)
// sub_140929f80: CursorMenu constructor (base init, vtables, manager registration, cursor-state loop)
CursorMenu* CursorMenu::Construct() {
    SKD_FN(140929f80);
    CursorMenu* self = this;
    self->IMenu::Construct();
    this->MenuEventHandler::_refCount = 0;
    *(short*)&self->registered = 0;
    *(void**)self = CursorMenu_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*self) = CursorMenu_vftable_MenuEventHandler;
    // LoadMovie writes the loaded movie handle into self+0x10
    BSScaleformManager_pInstance->LoadMovie(self, &self->uiMovie, str_CursorMenu, 1, 0.0f);
    char* movie = (char*)this->uiMovie;  // src: GUESS (medium)
    if (movie)
        // vtable slot 0x1c0 (index 56), called with arg 1; name unknown
        (*(void (**)(void*, int))(*(char**)movie + 0x1c0))(movie, 1);
    this->depthPriority = 0xD;
    this->menuFlags = 0x8800;
    // release input context 9 until it is no longer held
    while (ControlMap_PopInputContext(ControlMap_pInstance, 9));
    if (!ControlMap_IsEventDefined(ControlMap_pInstance, &g_pUserEvents->cursor))
        ControlMap_pInstance->PushInputContext(9);
    this->unk0D = 1;
    return self;
}

// sub_14092a070  name: CursorMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_14092a070: dispatch on message type at a2+8 (1: notify with float payload, 3: pump loop, 0: vtable-match handler, else fallback); returns 2.
__int64 CursorMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(14092a070);
    CursorMenu* self = this;
    if (!message)
        return 2;
    int msgType = message->type;  // src: GUESS (medium) message type at +8
    if (msgType == 1) {
        MenuEventHandler* menuRect = (MenuEventHandler*)(self ? (char*)((Struct_14092a070_self*)self)->eventHandler : 0);  // src: GUESS (low) sub-object past IMenu header
        MenuControls_RegisterHandler(g_pMenuControls, menuRect);
        void* obj = self->uiMovie;
        if (obj) {
            float* payload = (float*)g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low) float payload source
            Arg notify;  // src: GUESS (medium) notify message sent to movie
            notify.a = 1;
            notify.x = payload[1];
            notify.z = 0.0f;
            notify.y = payload[2];
            notify.p = 0;
            ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)obj)->HandleEvent)(obj, &notify);
            return 2;
        }
        return 2;
    }
    if (msgType != 3) {
        if (msgType != 0xD) {
            if (!msgType && *(void**)message == ((void*)g_pInterfaceStrings->cursorMenu.data)) {
                CursorMenu_RefreshInputContext(self);
                return 2;
            }
            ((IMenu*)self)->IMenu::ProcessMessage(message);
        }
        return 2;
    }
    MenuEventHandler* menuRect = (MenuEventHandler*)(self ? (char*)((Struct_14092a070_self*)self)->eventHandler : 0);  // src: GUESS (low) sub-object past IMenu header
    g_pMenuControls->UnregisterHandler(menuRect);
    while ((unsigned char)ControlMap_pInstance->ControlMap::PopInputContext(9));
    return 2;
}

// sub_14092a1a0  name: CursorMenu::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_14092a1a0: vcall event->vtbl[+0x10](event); return *(qword*)result == *(qword*)((char*)DAT_1432048d0 + 0x180)
bool CursorMenu::CanProcess(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(14092a1a0);
    CursorMenu* menu /* src: GUESS (low) */ = this;  // src: GUESS (confidence: low) (read off the code: menu -> CursorMenu)
    UserEvents* cursorGlobals = g_pUserEvents;  // src: GUESS (low)
    s64* userEventStr = (s64*)event->QUserEvent();  // src: GUESS (medium)
    return *userEventStr == (long long)cursorGlobals->cursor.data;
}

// sub_14092a1d0  name: CursorMenu::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of MenuEventHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_14092a1d0: pass the global pointer DAT_143210e38 to sub_14117a340, return 1.
// locals: src: GUESS (confidence: medium) (named from their use)
char CursorMenu::ProcessMouseMove(Struct_14092a1d0* mouseEvent /* src: GUESS (medium) */) {
    SKD_FN(14092a1d0);
    CursorMenu* cursorMenu = this;
    MenuCursor_UpdatePosition(g_UIManager_ctor_pMenuCursorState, mouseEvent);
    return 1;
}

// sub_14092a1f0  name: CursorMenu::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_14092a1f0: calls sub_14117a4c0(DAT_143210e38) and returns true.
char CursorMenu::ProcessThumbstick(ButtonEvent* event) {
    SKD_FN(14092a1f0);
    CursorMenu* a1 = this;
    CursorMenu_UpdateCursorFromStick(g_UIManager_ctor_pMenuCursorState, event);
    return 1;
}

// sub_14092a280  name: CursorMenu::~CursorMenu  // src: COMMONLIB (vtable slot 0x0: ~CursorMenu() override)
// MenuEventHandler::~MenuEventHandler-style teardown: set vptr, base dtor, optional free/delete path; returns this.
CursorMenu* CursorMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14092a280);
    CursorMenu* self /* src: GUESS (high) */ = this;
    try {
        *(void**)(&static_cast<MenuEventHandler&>(*self)) = MenuEventHandler_vftable;
        self->Destruct();
        if (flags & 1) {
            if (!(flags & 4)) {
                GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
                return self;
            }
            crt_global_delete(self, 0x40);
        }
        return self;
    } catch (...) {
        throw;
    }
}

// sub_14092a220  name: CursorMenu::RefreshInputContext  // src: LE_MAP (?RefreshInputContext@CursorMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool CursorMenu::RefreshInputContext() {
    SKD_FN(14092a220);
    // Drain the first call until it reports nothing left to pop.
    while (ControlMap_PopInputContext(ControlMap_pInstance, 9));
    bool handled = ControlMap_IsEventDefined(ControlMap_pInstance, &g_pUserEvents->cursor);  // src: GUESS (medium)
    if (!handled)
        return ControlMap_PushInputContext(ControlMap_pInstance, 9);
    return handled;  // src: GUESS (low)
}

// sub_14092a300  name: CursorMenu::Create  // src: GUESS (confidence: medium) (allocates 0x40-byte object, loads "CursorMenu" movie, sets vtables, returns instance)
// Allocates and initializes a CursorMenu object (TLS tag-guarded), returns it or null.
// static
CursorMenu* CursorMenu::Create() {
    SKD_FN(14092a300);
    TagScope tag;
    GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) (allocator global, vcall slot 0x50 alloc)
    CursorMenu* cursorMenu = (CursorMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(memMgr, 0x40, 0);  // src: GUESS (high) (returned and tagged CursorMenu)
    if (cursorMenu) {
        cursorMenu->IMenu::Construct();  // src: GUESS (low)
        cursorMenu->MenuEventHandler::_refCount = 0;
        *(unsigned short*)&cursorMenu->registered = 0;
        *(void**)cursorMenu = CursorMenu_vftable;
        *(void**)&static_cast<MenuEventHandler&>(*cursorMenu) = CursorMenu_vftable_MenuEventHandler;
        BSScaleformManager_pInstance->LoadMovie(cursorMenu, &cursorMenu->uiMovie, "CursorMenu", 1, 0.0f);  // src: GUESS (low)
        char* movie = (char*)cursorMenu->uiMovie;  // src: GUESS (low) (loaded movie handle)
        if (movie)
            ((GFxMovieView*)movie)->vtbl->SetMouseCursorCount((GFxMovieView*)movie, 1);
        cursorMenu->depthPriority = 0xD;
        cursorMenu->menuFlags = 0x8800;
        while ((char)ControlMap_pInstance->ControlMap::PopInputContext(9));
        if (!((char (*)(void* mgr /* src: GUESS (low) */, void* p /* src: GUESS (low) */))ControlMap_IsEventDefined)(ControlMap_pInstance, &g_pUserEvents->cursor))
            ControlMap_pInstance->PushInputContext(9);
        cursorMenu->unk0D = 1;
    } else {
        cursorMenu = 0;
    }
    return cursorMenu;  // src: GUESS (low)
}

// sub_14117a740  name: CursorMenu::InitCursorBounds  // src: GUESS (confidence: medium) (reads cursor position and screen size, stores bounds and center into a state block, then hides the c)
// Cursor bounds / position / visibility initialization
// static
void CursorMenu::InitCursorBounds() {
    SKD_FN(14117a740);
    BSScaleformManager* device = BSScaleformManager_pInstance;  // src: GUESS (low) (global passed to cursor-position getters)
    float cursorX = GetAspectRatioAdjustedValue_70400(device);  // src: GUESS (medium) (first getter result, written to +0x10)
    float cursorY = GetAspectRatioAdjustedValue_703b0(device);  // src: GUESS (medium) (second getter result, written to +0x0c)
    float width = (float)g_BSGraphics_Renderer_Init_07b70_int_34 - cursorX;  // src: GUESS (medium) (screen width minus x)
    float height = (float)g_BSGraphics_Renderer_Init_07b70_int_33 - cursorY;  // src: GUESS (medium) (screen height minus y)

    MenuCursorState* cursorState = (MenuCursorState*)(*(char**)&g_UIManager_ctor_pMenuCursorState);  // src: GUESS (medium) (cursor state block, fields at +0x04..+0x2c)
    cursorState->minCursorX = cursorY;
    cursorState->minCursorY = cursorX;
    cursorState->maxCursorX = height;
    cursorState->maxCursorY = width;

    {
        TagScope_14117a740 scope(0x46);

        float centerX = (cursorState->maxCursorX + cursorState->minCursorX) * kFloat_0p5_copy3;  // src: GUESS (medium) (midpoint x)
        cursorState->cursorX = centerX;
        float centerY = (cursorState->maxCursorY + cursorState->minCursorY) * kFloat_0p5_copy3;  // src: GUESS (medium) (midpoint y)
        cursorState->cursorY = centerY;

        InterfaceStrings* menuMgr = g_pInterfaceStrings;  // src: GUESS (low) (menu manager global)
        char* cursorNode = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, centerX, centerY, 0.0f, 0);  // src: GUESS (low) (node built at center point)
        UIMessageQueue_AddScaleformEvent(&menuMgr->cursorMenu, cursorNode);

        if (cursorState->cursorVisible >= 0) {
            int showCount;  // src: GUESS (medium) (ShowCursor return value)
            do {
                showCount = ShowCursor(FALSE);
                cursorState->cursorVisible = showCount;
            } while (showCount >= 0);
        }
    }

    cursorState->widthSpeedScale = (cursorState->maxCursorX - cursorState->minCursorX) * kFloat_0p00078125;
}
