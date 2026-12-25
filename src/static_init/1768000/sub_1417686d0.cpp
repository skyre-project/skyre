// name: Setting_fObjectMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54a8 is the setting "fObjectMotionBlur")
// sub_1417686d0: init static object's vtable, call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a54a8;

extern "C" void sub_1417686d0(void) {
  try {
    DAT_1420a54a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a54a8);
    ((Setting*)&DAT_1420a54a8)->Destroy();
  } catch (...) {
    throw;
  }
}
