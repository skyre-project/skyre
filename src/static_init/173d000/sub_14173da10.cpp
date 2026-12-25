// name: Setting_sMagicTypeScroll_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a00 is the setting "sMagicTypeScroll")
// sub_14173da10: init global SettingT<GameSettingCollection> object, register via vfunc +0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142076a00;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173da10(void) {
  try {
    DAT_142076a00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076a00);
    ((Setting*)&DAT_142076a00)->Destroy();
  } catch (...) {
    throw;
  }
}
