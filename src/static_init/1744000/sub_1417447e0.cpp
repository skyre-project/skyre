// name: Setting_sMonthFebruary_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a240 is the setting "sMonthFebruary")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a240[];
extern "C" char DAT_1417e0360[];
namespace {
struct Guard { Setting* p; ~Guard() { p->Destroy(); } };
}
extern "C" void sub_1417447e0(void) {
  *(void**)DAT_14207a240 = (void*)SettingT_GameSettingCollection_vftable;
  Guard g{(Setting*)DAT_14207a240};
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_14207a240);
}
