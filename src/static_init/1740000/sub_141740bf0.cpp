// name: Setting_fAlignMinKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078108 is the setting "fAlignMinKarma")
// sub_141740bf0: set SettingT<GameSettingCollection> vftable into global, call getter, vcall slot 0x10, then dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142078108;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141740bf0() {
  try {
    DAT_142078108 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142078108);
    ((Setting*)&DAT_142078108)->Destroy();
  } catch (...) {
    throw;
  }
}
