// name: Setting_bEnableDownsampleComputeShader_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8688 is the setting "bEnableDownsampleComputeShader:Display")
// sub_1417c3c10: sets global vtable ptr, virtual-calls sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8688;

extern "C" void sub_1417c3c10() {
  try {
    DAT_1420d8688 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8688);
    ((Setting*)&DAT_1420d8688)->Destroy();
  } catch (...) {
    throw;
  }
}
