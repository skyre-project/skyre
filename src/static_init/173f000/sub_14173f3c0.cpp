// name: Setting_fMaxPickTimeVATS_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077850 is the setting "fMaxPickTimeVATS:HAVOK")
// sub_14173f3c0: init global setting vtable, virtual-dispatch via sub_14019d780 result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142077850[];

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f3c0(void) {
    try {
        *(void**)DAT_142077850 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)DAT_142077850);
        ((Setting*)DAT_142077850)->Destroy();
    } catch (...) {
        throw;
    }
}
