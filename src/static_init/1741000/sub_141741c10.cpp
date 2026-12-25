// name: Setting_fSprayDecalsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079340 is the setting "fSprayDecalsDistance")
// sub_141741c10: set DAT_142079340 to vtable 0x1417e0360, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142079340;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141741c10(void) {
  try {
    Setting_fSprayDecalsDistance = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fSprayDecalsDistance);
    ((Setting*)&Setting_fSprayDecalsDistance)->Destroy();
  } catch (...) {
    throw;
  }
}
