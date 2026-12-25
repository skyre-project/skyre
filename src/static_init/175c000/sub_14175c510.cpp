// name: Setting_fCombatFleeAllyRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3518 is the setting "fCombatFleeAllyRadius")
// sub_14175c510: sets DAT_1420a3518 to a vtable, calls a virtual on sub_1401499e0's result, then sub_140fc2320 on the global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3518;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
  ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a3518)); }
};
}

extern "C" void sub_14175c510() {
  SettingGuard g;
  DAT_1420a3518 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a3518);
}
