// name: Setting_fSandboxDurationMultSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ab8 is the setting "fSandboxDurationMultSitting")
// Sets DAT_1420a0ab8 to the SettingT<GameSettingCollection> vtable, calls a virtual on the singleton with it, then tears it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0ab8;
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
  void* p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141754f90() {
  DAT_1420a0ab8 = (void*)vtbl_1417e0360;
  Guard g = { (void*)&DAT_1420a0ab8 };
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove((void*)&DAT_1420a0ab8);
}
