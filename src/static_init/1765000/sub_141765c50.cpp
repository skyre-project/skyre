// name: Setting_fCoveredAdvanceMinAdvanceDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b00 is the setting "fCoveredAdvanceMinAdvanceDistanceMin")
// sub_141765c50: init global SettingT<GameSettingCollection> vptr, call registry virtual slot 0x10, then dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a4b00[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765c50(void) {
  try {
    *(void**)DAT_1420a4b00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a4b00);
    ((Setting*)DAT_1420a4b00)->Destroy();
  } catch (...) {
    throw;
  }
}
