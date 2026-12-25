// name: Setting_uQuadraticMethod_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad30 is the setting "uQuadraticMethod:bLightAttenuation")
// sub_141746310: static init thunk; sets SettingT<INISettingCollection> vtable on global, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_14207ad30[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141746310() {
  try {
    *(void**)DAT_14207ad30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_14207ad30);
    ((Setting*)DAT_14207ad30)->Destroy();
  } catch (...) {
    throw;
  }
}
