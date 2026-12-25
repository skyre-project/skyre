// name: Setting_fAISocialchanceForConversation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8b8 is the setting "fAISocialchanceForConversation")
// sub_141750a30: set global setting vtable, call singleton vfunc+0x10 with it, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f8b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750a30() {
  try {
    DAT_14209f8b8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f8b8);
    ((Setting*)&DAT_14209f8b8)->Destroy();
  } catch (...) {
    throw;
  }
}
