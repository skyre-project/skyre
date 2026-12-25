// name: Setting_fPersuasionShape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8418 is the setting "fPersuasionShape")
// sub_141772d60: static init thunk; sets SettingT<GameSettingCollection> vtable into a global, calls a virtual on the collection singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8418;

extern "C" void sub_141772d60() {
  DAT_1420a8418 = (void*)vtbl_1417e0360;
  try {
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a8418);
    ((Setting*)&DAT_1420a8418)->Destroy();
  } catch (...) {
    throw;
  }
}
