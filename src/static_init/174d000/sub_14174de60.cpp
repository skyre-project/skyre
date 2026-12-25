// name: Setting_iMaxViewCasterPicksFuzzy_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4f0 is the setting "iMaxViewCasterPicksFuzzy:Interface")
// sub_14174de60: set DAT_14209e4f0 vtable, virtual call on sub_14019d780() result, then sub_140fc2320 cleanup on guard exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e4f0;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174de60() {
    Guard g = { &Setting_iMaxViewCasterPicksFuzzy_Interface };
    Setting_iMaxViewCasterPicksFuzzy_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&Setting_iMaxViewCasterPicksFuzzy_Interface);
}
