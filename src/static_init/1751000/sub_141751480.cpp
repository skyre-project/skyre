// name: Setting_fBleedoutCheck_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a13e8 is the setting "fBleedoutCheck")
// sub_141751480: init global SettingT<GameSettingCollection> vtable, virtual-dispatch with it, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char DAT_1420a13e8[];
extern "C" char vtbl_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751480() {
  try {
    *(void**)DAT_1420a13e8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a13e8);
    ((Setting*)DAT_1420a13e8)->Destroy();
  } catch (...) {
    throw;
  }
}
