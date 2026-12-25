// name: Setting_iPlayerCustomClass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9918 is the setting "iPlayerCustomClass")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9918;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Sets the GameSettingCollection vtable global, dispatches vslot 0x10 on the singleton, then destroys the global.
extern "C" void sub_141776820(void) {
  try {
    DAT_1420a9918 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9918);
    ((Setting*)&DAT_1420a9918)->Destroy();
  } catch (...) {
    throw;
  }
}
