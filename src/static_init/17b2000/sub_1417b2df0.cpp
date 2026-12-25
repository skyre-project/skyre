// name: Setting_bBorderless_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0328 is the setting "bBorderless:Display")
// sub_1417b2df0: stores vftable into DAT_1420d0328, calls vslot+0x10 on sub_1401b5310() result, then sub_140fc2320(&DAT_1420d0328).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" char DAT_1420d0328[];

extern "C" void sub_1417b2df0() {
  try {
    *(void**)&DAT_1420d0328 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d0328);
    ((Setting*)&DAT_1420d0328)->Destroy();
  } catch (...) {
    throw;
  }
}
