// name: Setting_sHarnessBoneLeft_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1f0 is the setting "sHarnessBoneLeft:Cart")
// sub_14174d990: static-init thunk; sets SettingT<INISettingCollection> vtable into global, registers via vcall, then finalizes via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e1f0;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14174d990() {
    SettingGuard g = { (Setting*)&DAT_14209e1f0 };
    DAT_14209e1f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_14209e1f0);
}
