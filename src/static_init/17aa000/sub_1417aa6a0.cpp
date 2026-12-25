// name: Setting_fInventoryLight2DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc30 is the setting "fInventoryLight2DimmerValue:Interface")
// sub_1417aa6a0: store vtable into DAT_1420bbc30, dispatch via sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bbc30;
extern "C" char desc_1417ee3f8[];

extern "C" void sub_1417aa6a0() {
  try {
    DAT_1420bbc30 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbc30);
    ((Setting*)&DAT_1420bbc30)->Destroy();
  } catch (...) {
    throw;
  }
}
