// name: Setting_iAINumberDaysToStayIntimidated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fb0 is the setting "iAINumberDaysToStayIntimidated")
// Registers SettingT<GameSettingCollection> global: store vftable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0fb0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_141756b60() {
  try {
    DAT_1420a0fb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a0fb0);
    Setting_dtor_c2320(&DAT_1420a0fb0);
  } catch (...) {
    throw;
  }
}
