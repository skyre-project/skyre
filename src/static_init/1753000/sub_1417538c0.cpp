// name: Setting_fIntimidateSpeechcraftCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6c0 is the setting "fIntimidateSpeechcraftCurve")
// sub_1417538c0: installs SettingT<GameSettingCollection> vtable into global object, registers it via singleton vfunc, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f6c0;

extern "C" void sub_1417538c0(void) {
  try {
    DAT_14209f6c0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f6c0);
    ((Setting*)&DAT_14209f6c0)->Destroy();
  } catch (...) {
    throw;
  }
}
