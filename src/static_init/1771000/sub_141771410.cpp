// name: Setting_fMoveEncumEffectNoWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa428 is the setting "fMoveEncumEffectNoWeapon")
// sub_141771410: init DAT_1420aa428 to SettingT<GameSettingCollection> vtable, call getter, vcall slot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa428;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771410(void) {
  try {
    DAT_1420aa428 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa428);
    ((Setting*)&DAT_1420aa428)->Destroy();
  } catch (...) {
    throw;
  }
}
