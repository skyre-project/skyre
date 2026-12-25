// name: RegisterStatsMenu  // src: GUESS (confidence: medium) (lazily creates UIManager singleton, then registers StatsMenu::Create under a menu name)
// sub_1400bdbb0 -- static-initializer thunk (menu registrar): lazily create the registry
// singleton DAT_14219e5c0 via sub_141169070(&DAT_143204b40), then sub_14116b200(registry, name, creator=sub_140983b30).
// VA 0x1400bdbb0, size 61.  Template family m46d-menu.
#include "global_names.h"  // global names

extern "C" void* DAT_14219e5c0;
extern "C" char DAT_143204b40[];
extern "C" char str_1420bb910[];
extern "C" void* UIManager_ctor(void* seed);  // 141169070
extern "C" void UI_Register(void* mgr, const char* name, void (*creator)(void));  // 14116b200
extern "C" void StatsMenu_Create(void);  // 140983b30

extern "C" void sub_1400bdbb0(void) {
  if (UI_pInstance == 0) {
    UI_pInstance = UIManager_ctor(DAT_143204b40);
  }
  UI_Register(UI_pInstance, str_1420bb910, StatsMenu_Create);
}
