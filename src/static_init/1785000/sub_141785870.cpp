// name: Setting_sRSMNoseHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adfb0 is the setting "sRSMNoseHeight")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adfb0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785870() {
  try {
    Setting_sRSMNoseHeight = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMNoseHeight);
    ((Setting*)&Setting_sRSMNoseHeight)->Destroy();
  } catch (...) {
    throw;
  }
}
