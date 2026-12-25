// name: Setting_fHeadTrackSpeedMinAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0188 is the setting "fHeadTrackSpeedMinAngle")
// sub_141753550: init global SettingT vtable, virtual-dispatch on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a0188[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141753550(void) {
  try {
    *(void**)DAT_1420a0188 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0188);
    ((Setting*)DAT_1420a0188)->Destroy();
  } catch (...) {
    throw;
  }
}
