// name: Setting_iReflectionResolutionDivider_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7390 is the setting "iReflectionResolutionDivider:Display")
// sub_1417c3570: init global INIPrefSettingCollection vtable slot, call vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d7390;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct Holder {
  void** p;
  __forceinline ~Holder() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c3570() {
  DAT_1420d7390 = (void*)SettingT_INIPrefSettingCollection_vftable;
  Holder h;
  h.p = (void**)&DAT_1420d7390;
  INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
  v->RemoveSetting((void*)&DAT_1420d7390);
}
