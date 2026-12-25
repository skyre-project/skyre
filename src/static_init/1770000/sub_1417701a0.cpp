// name: Setting_fGameplayVoiceFilePadding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f78 is the setting "fGameplayVoiceFilePadding")
// sub_1417701a0: static-init thunk, sets SettingT<GameSettingCollection> vptr, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a9f78[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_1417701a0() {
  try {
    *(void**)DAT_1420a9f78 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a9f78);
    ((Setting*)DAT_1420a9f78)->Destroy();
  } catch (...) {
    throw;
  }
}
