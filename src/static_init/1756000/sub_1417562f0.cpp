// name: Setting_fSurvColdBodyBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1508 is the setting "fSurvColdBodyBonus")
// sub_1417562f0: static init, set vptr on global setting, fetch GameSettingCollection, register via vfunc +0x10, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1508[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417562f0() {
  *(void**)DAT_1420a1508 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a1508);
  ((Setting*)DAT_1420a1508)->Destroy();
}
