// name: Setting_fObjectHitTwoHandReach_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b58 is the setting "fObjectHitTwoHandReach")
// sub_141771820: store SettingT<GameSettingCollection> vtable into global, call virtual on sub_1401499e0() result, then dtor-call the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9b58;
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
  void* p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141771820() {
  DAT_1420a9b58 = (void*)vtbl_1417e0360;
  Guard g = { &DAT_1420a9b58 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a9b58);
}
