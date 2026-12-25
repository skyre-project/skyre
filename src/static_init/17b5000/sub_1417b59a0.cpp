// name: Setting_fMouseCursorSpeed_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d30d0 is the setting "fMouseCursorSpeed:Interface")
// sub_1417b59a0: init global setting vtable, register via collection vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420d30d0[];
extern "C" char DAT_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417b59a0() {
  try {
    *(void**)DAT_1420d30d0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420d30d0);
    ((Setting*)DAT_1420d30d0)->Destroy();
  } catch (...) {
    throw;
  }
}
