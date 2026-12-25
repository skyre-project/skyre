// name: Setting_fAIInteriorHeadTrackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ffa8 is the setting "fAIInteriorHeadTrackMult")
// sub_1417500d0: stores a vtable pointer into a global, calls a virtual method on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209ffa8;

extern "C" void sub_1417500d0() {
  try {
    DAT_14209ffa8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ffa8);
    ((Setting*)&DAT_14209ffa8)->Destroy();
  } catch (...) {
    throw;
  }
}
