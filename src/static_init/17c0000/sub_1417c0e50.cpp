// name: Setting_fMeshLODLevel2FadeDist_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66e0 is the setting "fMeshLODLevel2FadeDist:Display")
// Stores SettingT<INIPrefSettingCollection> vtable into DAT_1420d66e0, registers it via sub_1401b5310()'s vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1420d66e0[];
extern "C" char vtbl_1417efb70[];

extern "C" void sub_1417c0e50() {
  try {
    *(void**)DAT_1420d66e0 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420d66e0);
    ((Setting*)DAT_1420d66e0)->Destroy();
  } catch (...) {
    throw;
  }
}
