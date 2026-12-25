// name: Setting_sSpecularityFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6e8 is the setting "sSpecularityFade")
// sub_141787bc0: init global SettingT vftable ptr, vcall via sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ae6e8[];

extern "C" void sub_141787bc0(void) {
  try {
    *(void**)DAT_1420ae6e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420ae6e8);
    ((Setting*)DAT_1420ae6e8)->Destroy();
  } catch (...) {
    throw;
  }
}
