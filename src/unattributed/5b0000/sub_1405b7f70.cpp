// name: CreateModManagerMenu  // src: GUESS (confidence: medium) (allocates 0x58-byte menu object, calls BSScaleformManager::LoadMovie, stores result in a global, ret)
// sub_1405b7f70: create ModManager menu object, register it, restore TLS tag word at +0x768.
#include "types/IMenu.h"
#include "types/ModManagerMenu.h"
#include "types/BSScaleformManager.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct MenuEventHandler;

namespace {
// Struct_1405b7f70_menu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b7f70_menu {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1405b7f70_menu) == 0x48, "Struct_1405b7f70_menu layout");
}
struct MenuControls;

extern "C" unsigned DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_1432111a8;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" float DAT_141b5be28;
extern "C" char DAT_1418f02e0[];
extern "C" char DAT_1418ef390[];
extern "C" char DAT_1418f4630[];
extern "C" char DAT_1418f4680[];
extern "C" char DAT_1418f46c8[];
extern "C" char DAT_1418f4a30[];

extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void MenuControls_RegisterHandler(MenuControls*, MenuEventHandler*);  // 14095f4b0
extern "C" void ModManagerMenu_BindCodeObject(void*);  // 1405af290

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" ModManagerMenu* sub_1405b7f70() {
    // Set TLS tag word to 0x46 for the scope; the destructor restores the old value.
    TagScope tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x46);
    ModManagerMenu* menu;  // src: GUESS (medium)
    ModManagerMenu* alloc = (ModManagerMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x58, 0);  // src: GUESS (low)
    menu = alloc;
    if (menu) {
        menu->Construct();  // src: GUESS (low)
        menu->MenuEventHandler::_refCount = 0;
        *(void**)&static_cast<MenuEventHandler&>(*menu) = MenuEventHandler_vftable;
        *(unsigned short*)&menu->registered = 0;
        ((Struct_1405b7f70_menu*)menu)->unk40 = GRefCountImplCore_vftable;
        menu->unk48 = 1;
        *(void**)menu = ModManagerMenu_vftable;
        *(void**)&static_cast<MenuEventHandler&>(*menu) = ModManagerMenu_vftable_MenuEventHandler;
        ((Struct_1405b7f70_menu*)menu)->unk40 = ModManagerMenu_vftable_GFxFunctionHandler;
        menu->useTransparentBackground = 0;
        menu->unk0D = 1;
        menu->menuFlags = 0x799;
        menu->inputContext = 1;
        menu->depthPriority = 9;
        if (BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_ModManager, 1, kFloat_1_copy10)) {
            if (menu->uiMovie)
                RefCountImpl_AddRef(menu->uiMovie);  // src: GUESS (low)
            if (g_pMovieView)
                (*(void (**)(void*))(*(char**)g_pMovieView + 0x228))(g_pMovieView);
            g_pMovieView = (char*)menu->uiMovie;
            MenuControls_RegisterHandler(g_pMenuControls, &static_cast<MenuEventHandler&>(*menu));  // src: GUESS (low)
            ModManagerMenu_BindCodeObject(menu);  // src: GUESS (low)
        } else {
            // Registration failed: report through the UI message queue.
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->modManagerMenu, 3, 0);
        }
    } else {
        menu = 0;
    }
    return menu;  // src: GUESS (low)
}
