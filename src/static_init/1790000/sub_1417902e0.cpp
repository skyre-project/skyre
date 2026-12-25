// name: Setting_fActorFadeOutLimit_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c28 is the setting "fActorFadeOutLimit:Camera")
// sub_1417902e0: stores a vtable into a static Setting global, calls a virtual on sub_14019d780's result, then runs the global's dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b3c28;

extern "C" void sub_1417902e0() {
  struct Scope {
    ~Scope() { ((Setting*)&DAT_1420b3c28)->Destroy(); }
  } s;
  DAT_1420b3c28 = (void*)vtbl_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420b3c28);
}
