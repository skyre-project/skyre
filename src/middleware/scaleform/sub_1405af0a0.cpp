// name: ModManagerMenu::~ModManagerMenu_1405af0a0  // src: EXE (destructor, RTTI: sets the vtable of ModManagerMenu)
// locals: src: GUESS (confidence: medium) (named from their use)
// ModManagerMenu init: set vtables, release CodeObj, rebuild handlers, tail-call base dtor.
#include "global_names.h"  // global names

namespace {
// Struct_1405af0a0_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405af0a0_DAT_143210e38 {
    unsigned char _pad_0[0x4];
    float cursorX;                        // 04  src: GUESS (medium)
    float cursorY;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405af0a0_DAT_143210e38) == 0xC, "Struct_1405af0a0_DAT_143210e38 layout");
}

namespace {
// Struct_1405af0a0_DAT_1421a05c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405af0a0_DAT_1421a05c8 {
    unsigned char _pad_0[0xD0];
    unsigned char topMenu[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of InterfaceStrings)
};
static_assert(sizeof(Struct_1405af0a0_DAT_1421a05c8) == 0xD8, "Struct_1405af0a0_DAT_1421a05c8 layout");
}
extern "C" char vtbl_1418f4630[];
extern "C" char vtbl_1418f4680[];
extern "C" char vtbl_1418f46c8[];
extern "C" char vtbl_1418ef260[];
extern "C" char vtbl_1418f02e0[];
extern "C" void* DAT_1432111a8;
extern "C" void* DAT_1431a5690;
extern "C" void* DAT_1431dfd78;
extern "C" char DAT_143211220[];
extern "C" void* DAT_1432049c0;
extern "C" void* DAT_143210e30;
extern "C" void* DAT_143210e38;
extern "C" void* DAT_1421a05c8;

extern "C" bool ContentMenu_TestFlags(char* a, char* b);  // 140570280
extern "C" void ModManager_ClearStateFlags(char* a, char* b);  // 140570270
extern "C" void ModManagerMenu_Close();  // 1405b5240
extern "C" void sub_1405f3ce0();
extern "C" void ControlMap_SetTextEntryMode(void* a, int b);  // 140cefd60
extern "C" void MenuControls_UnregisterHandler(void* a, void* b);  // 14095f580
extern "C" void* BSInputEventPool_AddMouseEvent(void* a, int b, int c, float d, float e, float f, int g);  // 141172c40
extern "C" void UIMessageQueue_AddScaleformEvent(void* a, void* b);  // 14116eca0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405af0a0(void** self) {
    self[0] = vtbl_1418f4630;
    self[6] = vtbl_1418f4680;
    self[8] = vtbl_1418f46c8;
    void* movieView = self[2];
    if (movieView && (*(bool (**)(void*, const char*))(*(char**)movieView + 0x50))(movieView, "_root.CodeObj")) {
        (*(void (**)(void*, const char*, int, int, int))(*(char**)self[2] + 0xB8))(
            self[2], "_root.ReleaseCodeObject", 0, 0, 0);
    }
    if (g_pMovieView) {
        (*(void (**)(void*))(*(char**)g_pMovieView + 0x228))(g_pMovieView);
    }
    g_pMovieView = 0;
    ControlMap_SetTextEntryMode(ControlMap_pInstance, 0);
    MenuControls_UnregisterHandler(g_pMenuControls, self + 6);
    if (ContentMenu_TestFlags(g_ContentMenu, (char*)0x10)) {
        ModManagerMenu_Close();
        ModManager_ClearStateFlags(g_ContentMenu, (char*)0x10);
    }
    ((void (*)(void*))sub_1405f3ce0)(g_pRequester);
    void* uiCursorEvent = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 3, 0,
                             ((Struct_1405af0a0_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorX,
                             ((Struct_1405af0a0_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorY,
                             0.0f, 0);
    UIMessageQueue_AddScaleformEvent(((Struct_1405af0a0_DAT_1421a05c8*)g_pInterfaceStrings)->topMenu, uiCursorEvent);
    self[8] = vtbl_1418ef260;
    GRefCountImplCore_dtor_f3100(self + 8);
    self[6] = vtbl_1418f02e0;
    return IMenu_dtor_6ed80(self);
}
