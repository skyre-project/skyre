// name: Setting_sTake_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed78 is the setting "sTake")
// sub_141788200: installs SettingT<GameSettingCollection> vtable into global, calls singleton vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aed78[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141788200() {
  try {
    *(void**)DAT_1420aed78 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aed78);
    ((Setting*)DAT_1420aed78)->Destroy();
  } catch (...) {
    throw;
  }
}
