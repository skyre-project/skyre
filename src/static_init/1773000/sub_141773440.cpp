// name: Setting_fRechargeGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91b0 is the setting "fRechargeGoldMult")
// sub_141773440: static-init thunk; sets vptr of global SettingT<GameSettingCollection>, registers it via vfunc+0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a91b0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141773440() {
  try {
    DAT_1420a91b0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a91b0);
    ((Setting*)&DAT_1420a91b0)->Destroy();
  } catch (...) {
    throw;
  }
}
