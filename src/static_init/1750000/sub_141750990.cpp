// name: Setting_fAISocialTimerForConversationsMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8e8 is the setting "fAISocialTimerForConversationsMin")
// sub_141750990: set SettingT<GameSettingCollection> vftable in DAT_14209f8e8, dispatch via singleton vslot 0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f8e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750990() {
  try {
    DAT_14209f8e8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f8e8);
    ((Setting*)&DAT_14209f8e8)->Destroy();
  } catch (...) {
    throw;
  }
}
