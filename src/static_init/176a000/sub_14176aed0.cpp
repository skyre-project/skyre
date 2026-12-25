// name: Setting_fVATSPlayerTimeUpdateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54d8 is the setting "fVATSPlayerTimeUpdateMult")
// sub_14176aed0: stores vtable 0x1417e0360 into DAT_1420a54d8, dispatches slot +0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a54d8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176aed0() {
  try {
    *(void**)DAT_1420a54d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_1420a54d8);
    ((Setting*)DAT_1420a54d8)->Destroy();
  } catch (...) {
    throw;
  }
}
