// name: Setting_fStaggerRecoilingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6198 is the setting "fStaggerRecoilingMult")
// sub_141769cb0: store SettingT<GameSettingCollection> vtable into global, virtual-call via getter, then dtor-guard releases it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6198;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a6198)->Destroy(); }
};
}

extern "C" void sub_141769cb0() {
  SettingGuard g;
  DAT_1420a6198 = (void*)vtbl_1417e0360;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420a6198);
}
