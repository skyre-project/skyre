// name: Setting_bRagdollAnim_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1be8 is the setting "bRagdollAnim:RagdollAnim")
// sub_1417b4150: set INISettingCollection vftable into global, call vslot+0x10 on singleton, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d1be8;

extern "C" void sub_1417b4150() {
  try {
    DAT_1420d1be8 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d1be8);
    ((Setting*)&DAT_1420d1be8)->Destroy();
  } catch (...) {
    throw;
  }
}
