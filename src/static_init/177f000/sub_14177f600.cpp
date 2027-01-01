// name: Setting_sFootstepsVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb88 is the setting "sFootstepsVolume")
// sub_14177f600: static-init thunk for SettingT<GameSettingCollection> global; registers it via vcall and calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Opaque_14177f600_v;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acb88;

extern "C" void sub_14177f600(void) throw(...) {
  try {
    sFootstepsVolume_Setting = SettingT_GameSettingCollection_vftable;
    Opaque_14177f600_v* v = (Opaque_14177f600_v*)(GameSettingCollection_GetSingleton());
    void (**vt)(void*, void*) = *(void (***)(void*, void*))v;
    ((void (*)(void *, void *))(*(const GameSettingCollection_vtbl**)v)->Remove)(v, &sFootstepsVolume_Setting);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&sFootstepsVolume_Setting)->Destroy();
  } catch (...) {
    throw;
  }
}
