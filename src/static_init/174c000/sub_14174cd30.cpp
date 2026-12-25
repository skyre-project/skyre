// name: Setting_sFileTypeLTF_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd98 is the setting "sFileTypeLTF:Voice")
// static initializer: set vtable on global setting, register via virtual call, then run follow-up init
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209cd98;

extern "C" void sub_14174cd30(void) {
    try {
        DAT_14209cd98 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->RemoveSetting((void*)&DAT_14209cd98);
        Setting_dtor_c2320((void*)&DAT_14209cd98);
    } catch (...) {
        throw;
    }
}
