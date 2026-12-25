// name: Setting_fBuoyancyMultExtremity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93a8 is the setting "fBuoyancyMultExtremity")
// sub_14176e440: set vtable of global setting object, call singleton vfunc +0x10 with it, then release it via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a93a8[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingRelease {
  Setting* p;
  ~SettingRelease() { p->Destroy(); }
};
}

extern "C" void sub_14176e440() {
  *(void**)DAT_1420a93a8 = (void*)vtbl_1417e0360;
  SettingRelease g = { (Setting*)DAT_1420a93a8 };
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_1420a93a8);
}
