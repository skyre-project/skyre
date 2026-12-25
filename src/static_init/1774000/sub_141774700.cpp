// name: Setting_fSweetSpotVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa800 is the setting "fSweetSpotVeryEasy")
// Sets DAT_1420aa800 to the SettingT vtable, calls singleton slot+0x10 with it, then runs its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa800;

extern "C" void sub_141774700() {
  try {
    Setting_fSweetSpotVeryEasy = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fSweetSpotVeryEasy);
    ((Setting*)&Setting_fSweetSpotVeryEasy)->Destroy();
  } catch (...) {
    throw;
  }
}
