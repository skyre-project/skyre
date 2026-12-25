// name: Setting_fAIMinGreetingDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ffc0 is the setting "fAIMinGreetingDistance")
// sub_141750490: set SettingT vtable into global, vcall on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ffc0;

extern "C" void sub_141750490() {
  try {
    DAT_14209ffc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ffc0);
    ((Setting*)&DAT_14209ffc0)->Destroy();
  } catch (...) {
    throw;
  }
}
