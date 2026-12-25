// name: Setting_sMagicTypeLesserPower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076910 is the setting "sMagicTypeLesserPower")
// Stores SettingT vtable into global, calls vfunc+0x10 on GameSettingCollection singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076910;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d880(void) {
  try {
    DAT_142076910 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076910);
    ((Setting*)&DAT_142076910)->Destroy();
  } catch (...) {
    throw;
  }
}
