// name: Setting_fAnimInterpNearDist_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ab0 is the setting "fAnimInterpNearDist:Animation")
// sub_1417b0960: store vtable into global, virtual-dispatch on sub_14019d780() result, then tear down the global via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* DAT_1420c5ab0;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct TeardownGuard {
  ~TeardownGuard() { ((Setting*)&DAT_1420c5ab0)->Destroy(); }
};
}

extern "C" void sub_1417b0960() {
  TeardownGuard g;
  DAT_1420c5ab0 = (void*)vtbl_1417ee3f8;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420c5ab0);
}
