// LoginDialog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoginDialog.h
#include "types/LoginDialog.h"
#include "types/IMenu.h"
#include "types/LoginMenu__loginMenu.h"
#include "types/BSScaleformManager.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "types/GRefCountImplCore.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
namespace {
// Struct_14057e020_menu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14057e020_menu {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_14057e020_menu) == 0x44, "Struct_14057e020_menu layout");
}
extern "C" unsigned long DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void* DAT_143204d18;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_1418ef3c0[];
extern "C" char DAT_1418ef410[];
extern "C" char DAT_1418ef420[];
extern "C" long RefCountImpl_AddRef(void* self);
extern "C" void LoginMenu_loginMenu_BindCodeObject(LoginMenu__loginMenu* self);
// 14057e180
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(char* base) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = 0x46; }
    ~TagScope() { *slot = old; }
};
}

// sub_14057e020  name: LoginDialog::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte menu, loads its Scaleform movie via LoadMovie, stores it globally, posts UI mess)
// Allocates and initializes a LoginDialog menu object under a TLS tag scope; returns it (or null).
// static
LoginMenu__loginMenu* LoginDialog::Create() {
    SKD_FN(14057e020);
    // Per-thread block; the scope below sets a tag slot inside it and restores it on exit.
    char* tlsBlock = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope g(tlsBlock);
    LoginMenu__loginMenu* menu = (LoginMenu__loginMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x48, 0);  // src: GUESS (medium)
    if (menu) {
        menu->Construct();  // src: GUESS (low)
        menu->__vftable_GFxFunctionHandler_ = GRefCountImplCore_vftable;
        menu->unk38 = 1;
        *(void**)menu = LoginMenu_loginMenu_vftable;
        menu->__vftable_GFxFunctionHandler_ = LoginMenu_loginMenu_vftable_GFxFunctionHandler;
        ((Struct_14057e020_menu*)menu)->unk40 = 0x3F800000;
        menu->menuFlags = 0x799;
        menu->inputContext = 1;
        menu->depthPriority = 9;
        float defaultAlpha = kFloat_1_copy10;  // src: GUESS (high)
        if (BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_LoginDialog, 1, defaultAlpha)) {
            GRefCountImplCore* movie = (GRefCountImplCore*)menu->uiMovie;  // src: GUESS (medium)
            if (movie)
                RefCountImpl_AddRef(movie);
            if (g_LoginMenu_loginMenu_dtor_7b830_ptr)
                (*(void (**)(void*))(*(char**)g_LoginMenu_loginMenu_dtor_7b830_ptr + 0x228))(g_LoginMenu_loginMenu_dtor_7b830_ptr);
            g_LoginMenu_loginMenu_dtor_7b830_ptr = menu->uiMovie;
            LoginMenu_loginMenu_BindCodeObject(menu);  // src: GUESS (low)
        } else {
            // Failed to load the movie: post a message to the UI queue.
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loginMenu, 3, nullptr);
        }
    }
    return menu;  // src: GUESS (low)
}
