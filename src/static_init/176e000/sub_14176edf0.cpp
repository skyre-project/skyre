// name: Setting_fCrimeDispSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e20 is the setting "fCrimeDispSteal")
// sub_14176edf0: init static SettingT<GameSettingCollection> global, register via vfunc+0x10, cleanup on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8e20;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a8e20)->Destroy(); }
};
}

extern "C" void sub_14176edf0() {
  Guard g;
  DAT_1420a8e20 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a8e20);
}
