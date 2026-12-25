// name: Setting_iCrimeGoldMinValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d90 is the setting "iCrimeGoldMinValue")
// sub_141775b00: set GameSettingCollection setting-vtable global, call vfunc +0x10, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8d90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
  void* p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141775b00() {
  Guard g = { (void*)&DAT_1420a8d90 };
  DAT_1420a8d90 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a8d90);
}
