// name: Setting_fPersuasionBaseValueMaxSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9060 is the setting "fPersuasionBaseValueMaxSelect")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420a9060[];
extern "C" char DAT_1417e0360[];

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Stores SettingT vtable into static object, calls virtual slot +0x10 on sub_1401499e0() result, then calls sub_140fc2320 on it.
extern "C" void sub_1417729f0(void) {
  try {
    *(void**)DAT_1420a9060 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a9060);
    ((Setting*)DAT_1420a9060)->Destroy();
  } catch (...) {
    throw;
  }
}
