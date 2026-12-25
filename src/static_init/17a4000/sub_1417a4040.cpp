// name: Setting_fCollisionRecoverySpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6a0 is the setting "fCollisionRecoverySpeed:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba6a0;

// Store vtable into global, call factory, vcall +0x10 with &global, then tear down global via guard dtor.
extern "C" void sub_1417a4040() {
  struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ba6a0)->Destroy(); }
  } g;
  DAT_1420ba6a0 = (void*)vtbl_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420ba6a0);
}
