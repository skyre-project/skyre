// name: Setting_fCombatInventoryMinRangeUnequippedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3368 is the setting "fCombatInventoryMinRangeUnequippedBonus")
// Sets vtable on global SettingT object, calls virtual dispatch on factory result, then tears down the object.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a3368[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
namespace {
struct SettingGuard {
  char* obj;
  ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(obj)); }
};
}
extern "C" void sub_14175d550() {
  SettingGuard g{DAT_1420a3368};
  *(void**)DAT_1420a3368 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(DAT_1420a3368);
}
