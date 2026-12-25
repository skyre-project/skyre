// name: Setting_fMoveEncumEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa410 is the setting "fMoveEncumEffect")
// sub_1417713c0: init global setting vtable, call virtual registration on sub_1401499e0 result, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_1420aa410;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_1417713c0() {
  try {
    DAT_1420aa410 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa410);
    ((Setting*)&DAT_1420aa410)->Destroy();
  } catch (...) {
    throw;
  }
}
