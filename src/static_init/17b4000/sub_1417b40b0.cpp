// name: Setting_bLookIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c30 is the setting "bLookIK:RagdollAnim")
// Stores Setting vtable into DAT_1420d1c30, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d1c30[];
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417b40b0(void) {
  try {
    *(void**)DAT_1420d1c30 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420d1c30);
    ((Setting*)DAT_1420d1c30)->Destroy();
  } catch (...) {
    throw;
  }
}
