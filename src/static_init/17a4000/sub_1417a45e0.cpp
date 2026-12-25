// name: Setting_fTweenCamRotAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba718 is the setting "fTweenCamRotAngle:Camera")
// sub_1417a45e0: store vtable ptr into global Setting, virtual-call via sub_14019d780 result, then release via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba718;

namespace {
struct Guard {
  void* p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a45e0(void) {
  Guard g = { (void*)&DAT_1420ba718 };
  DAT_1420ba718 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420ba718);
}
