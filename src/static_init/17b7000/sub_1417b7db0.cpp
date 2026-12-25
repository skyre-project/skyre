// name: Setting_uDownloadBufferSize_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4fc0 is the setting "uDownloadBufferSize:Bethesda.net")
// sub_1417b7db0: install SettingT<INISettingCollection> vtable into DAT_1420d4fc0, then notify singleton and finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4fc0;

extern "C" void sub_1417b7db0() {
  DAT_1420d4fc0 = (void*)SettingT_INISettingCollection_vftable;
  try {
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4fc0);
    ((Setting*)&DAT_1420d4fc0)->Destroy();
  } catch (...) {
    throw;
  }
}
