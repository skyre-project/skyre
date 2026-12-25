// name: Setting_iHairColor09_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0e0 is the setting "iHairColor09")
// sub_14177b820: set GameSetting vtable slot, virtual-call manager with &slot, then dtor the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420ad0e0;

namespace {
struct SetGuard {
  ~SetGuard() { ((Setting*)&DAT_1420ad0e0)->Destroy(); }
};
}

extern "C" void sub_14177b820() {
  SetGuard g;
  DAT_1420ad0e0 = (void*)desc_1417e0360;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420ad0e0);
}
