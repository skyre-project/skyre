// name: Setting_sRSMSkinColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1c0 is the setting "sRSMSkinColor")
// sub_141785af0: set global settings vtable, call sub_1401499e0 -> vfunc+0x10(&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae1c0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141785af0() {
  try {
    Setting_sRSMSkinColor = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMSkinColor);
    ((Setting*)&Setting_sRSMSkinColor)->Destroy();
  } catch (...) {
    throw;
  }
}
