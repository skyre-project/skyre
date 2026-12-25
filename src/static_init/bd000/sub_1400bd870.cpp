// name: SleepWaitMenu_RegisterWithUIManager  // src: GUESS (confidence: medium) (lazily creates UIManager singleton, then registers SleepWaitMenu::Create under a menu name)
// sub_1400bd870 -- static-initializer thunk (menu registrar): lazily create the registry
// singleton DAT_14219e5c0 via sub_141169070(&DAT_143204b40), then sub_14116b200(registry, name, creator=sub_1409757b0).
// VA 0x1400bd870, size 61.  Template family m46d-menu.
#include "global_names.h"  // global names

extern "C" void* DAT_14219e5c0;
extern "C" char DAT_143204b40[];
extern "C" char str_1420bb8e8[];
extern "C" void* UIManager_ctor(void* seed);  // 141169070
extern "C" void UI_Register(void* mgr, const char* name, void (*creator)(void));  // 14116b200
extern "C" void SleepWaitMenu_ctor_757b0(void);  // 1409757b0

extern "C" void sub_1400bd870(void) {
  if (UI_pInstance == 0) {
    UI_pInstance = UIManager_ctor(DAT_143204b40);
  }
  UI_Register(UI_pInstance, str_1420bb8e8, SleepWaitMenu_ctor_757b0);
}
