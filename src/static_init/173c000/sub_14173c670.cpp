// name: Setting_sMagicEffectItemUpToLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076590 is the setting "sMagicEffectItemUpToLevel")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_142076590;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173c670() {
  try {
    DAT_142076590 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076590);
    ((Setting*)&DAT_142076590)->Destroy();
  } catch (...) {
    throw;
  }
}
