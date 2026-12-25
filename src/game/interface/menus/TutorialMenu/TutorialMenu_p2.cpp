// TutorialMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TutorialMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TutorialMenu.cpp.
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/IMenu.h"
#include "types/TutorialMenu.h"
#include "global_names.h"  // global names
extern "C" char DAT_141981508[];
extern "C" char str_141981550[];
extern "C" char str_1418f4e60[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" UIBlurManager* DAT_143230018;

// sub_140986c10  name: TutorialMenu::TutorialMenu  // src: LE_MAP (??0TutorialMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TutorialMenu ctor (sub_140986c10): base init, vtable set, register with manager, call Menu_mc vfunc.
TutorialMenu* TutorialMenu::Construct() {
    SKD_FN(140986c10);
    this->IMenu::Construct();
    (*(const TutorialMenu_vtbl**)(this)) = (const TutorialMenu_vtbl*)TutorialMenu_vftable;
    *(void**)&this->root = 0;
    this->root.type = 0;
    this->menuFlags = 0x411;
    if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_141981550, 2, 0.0f)) {
        this->inputContext = 1;
        this->depthPriority = 0xA;
        void* obj = this->uiMovie;  // src: GUESS (medium)
        (*(void (**)(void*, void*, const char*))(*(char**)obj + 0x88))(obj, &this->root, str_1418f4e60);
        g_pUIBlurManager->IncrementBlurCount();
    }
    return this;
}
