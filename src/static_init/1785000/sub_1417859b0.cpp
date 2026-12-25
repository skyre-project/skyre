// name: Setting_sRSMPaintColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af150 is the setting "sRSMPaintColor")
// sub_1417859b0: installs SettingT<GameSettingCollection> vtable into global, registers it with the collection (vcall +0x10), then calls its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af150;

extern "C" void sub_1417859b0(void) {
  try {
    Setting_sRSMPaintColor = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMPaintColor);
    ((Setting*)&Setting_sRSMPaintColor)->Destroy();
  } catch (...) {
    throw;
  }
}
