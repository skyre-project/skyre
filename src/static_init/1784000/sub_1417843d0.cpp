// name: Setting_sPrevious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5b0 is the setting "sPrevious")
// sub_1417843d0: SettingT<GameSettingCollection> static init thunk (store vtable to global, virtual call, finalize)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae5b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417843d0(void) {
  try {
    DAT_1420ae5b0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae5b0);
    ((Setting*)&DAT_1420ae5b0)->Destroy();
  } catch (...) {
    throw;
  }
}
