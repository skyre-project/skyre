// name: Setting_fRefractionLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c80 is the setting "fRefractionLODFadeEnd:LightingShader")
// sub_1417c1ac0: set DAT_1420d6c80 to a vftable, dispatch vslot 0x10 on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6c80;

extern "C" void sub_1417c1ac0(void) {
  try {
    DAT_1420d6c80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6c80);
    ((Setting*)&DAT_1420d6c80)->Destroy();
  } catch (...) {
    throw;
  }
}
