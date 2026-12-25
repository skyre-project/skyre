// name: Setting_iCrimeGoldStealHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8538 is the setting "iCrimeGoldStealHorse")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8538;
namespace {
struct Guard { Setting* p; ~Guard() { p->Destroy(); } };
}
extern "C" void sub_141775bf0() {
  DAT_1420a8538 = (void*)SettingT_GameSettingCollection_vftable;
  Guard g{ (Setting*)&DAT_1420a8538 };
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove(&DAT_1420a8538);
}
