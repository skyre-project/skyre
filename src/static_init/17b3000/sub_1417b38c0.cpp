// name: Setting_bUseWorldLock_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18c8 is the setting "bUseWorldLock:HAVOK")
// sub_1417b38c0: set global vtable ptr, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d18c8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417b38c0() {
  try {
    DAT_1420d18c8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d18c8);
    ((Setting*)&DAT_1420d18c8)->Destroy();
  } catch (...) {
    throw;
  }
}
