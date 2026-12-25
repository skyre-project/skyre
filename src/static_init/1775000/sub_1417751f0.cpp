// name: Setting_iActivatePickLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b10 is the setting "iActivatePickLength")
// sub_1417751f0: init GameSettingCollection setting global (vtable store, virtual register call, teardown)
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9b10;
extern "C" void sub_1417751f0(void) {
  try {
    DAT_1420a9b10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9b10);
    Setting_dtor_c2320(&DAT_1420a9b10);
  } catch (...) {
    throw;
  }
}
