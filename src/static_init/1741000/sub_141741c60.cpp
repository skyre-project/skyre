// name: Setting_fSprayDecalsGravity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079358 is the setting "fSprayDecalsGravity")
// Stores a vtable into DAT_142079358, calls a vfunc on sub_1401499e0's result with it, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079358;

extern "C" void sub_141741c60() {
  try {
    Setting_fSprayDecalsGravity = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fSprayDecalsGravity);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&Setting_fSprayDecalsGravity));
  } catch (...) {
    throw;
  }
}
