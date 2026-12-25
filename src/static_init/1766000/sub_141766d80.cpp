// name: Setting_fGrenadeHighArcSpeedPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47e8 is the setting "fGrenadeHighArcSpeedPercentage")
// sub_141766d80: installs the SettingT<GameSettingCollection> vtable into DAT_1420a47e8, calls the virtual slot +0x10 on the collection singleton, then tears the setting down via its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a47e8[];
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_1420a47e8)->Destroy(); }
};
}

extern "C" void sub_141766d80() {
  Guard g;
  *(void**)DAT_1420a47e8 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a47e8);
}
