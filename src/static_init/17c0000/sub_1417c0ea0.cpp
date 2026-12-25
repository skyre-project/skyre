// name: Setting_fMeshLODLevel2FadeTreeDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6710 is the setting "fMeshLODLevel2FadeTreeDistance:Display")
// sub_1417c0ea0: install SettingT<INIPrefSettingCollection> vtable in global, virtual-call singleton with it, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6710;

extern "C" void sub_1417c0ea0() {
  try {
    DAT_1420d6710 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6710);
    ((Setting*)&DAT_1420d6710)->Destroy();
  } catch (...) {
    throw;
  }
}
