// name: Setting_fVATSSpreadMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a10 is the setting "fVATSSpreadMult")
// sub_14176b290: init global GameSettingCollection setting (vtable store, virtual call +0x10, finalize)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7a10[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176b290() {
  try {
    *(void**)DAT_1420a7a10 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a7a10);
    ((Setting*)DAT_1420a7a10)->Destroy();
  } catch (...) {
    throw;
  }
}
