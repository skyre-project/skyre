// name: Setting_fMagicLightHeightOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab178 is the setting "fMagicLightHeightOffset")
// sub_141778440: stores SettingT<GameSettingCollection> vtable into global, calls collection vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab178;

namespace {
struct SettingGuard {
  ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ab178)); }
};
}

extern "C" void sub_141778440() {
  SettingGuard g;
  DAT_1420ab178 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420ab178);
}
