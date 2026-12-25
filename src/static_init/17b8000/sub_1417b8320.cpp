// name: Setting_bEnableBNetDebugOutput_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d5108 is the setting "bEnableBNetDebugOutput:Bethesda.net")
// sub_1417b8320: install vtable into global setting object, call getter + vslot 0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420d5108[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b8320() {
    try {
        *(void**)DAT_1420d5108 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420d5108);
        ((Setting*)DAT_1420d5108)->Destroy();
    } catch (...) {
        throw;
    }
}
