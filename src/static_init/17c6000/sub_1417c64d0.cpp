// name: Setting_fInteriorShadowDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9030 is the setting "fInteriorShadowDistance:Display")
// sub_1417c64d0: init INIPrefSettingCollection setting global (vptr store, virtual register call, finalize)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1420d9030[];
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417c64d0() {
  try {
    *(void**)DAT_1420d9030 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d9030);
    ((Setting*)DAT_1420d9030)->Destroy();
  } catch (...) {
    throw;
  }
}
