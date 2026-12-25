// name: Setting_bStart_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d38 is the setting "bStart:CameraPath")
// sub_141794cf0: store vtable into global setting object, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320 on the object.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void* DAT_1420b5d38;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141794cf0() {
  try {
    DAT_1420b5d38 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b5d38);
    ((Setting*)&DAT_1420b5d38)->Destroy();
  } catch (...) {
    throw;
  }
}
