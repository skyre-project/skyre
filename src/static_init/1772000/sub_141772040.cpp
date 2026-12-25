// name: Setting_fPersAdmireStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ff8 is the setting "fPersAdmireStre")
// sub_141772040: set global setting vtable, invoke vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ff8;

extern "C" void sub_141772040(void) {
  try {
    DAT_1420a7ff8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7ff8);
    ((Setting*)&DAT_1420a7ff8)->Destroy();
  } catch (...) {
    throw;
  }
}
