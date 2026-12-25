// name: Setting_fSAOBias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d87e8 is the setting "fSAOBias:Display")
// sub_1417c48e0: set global vptr, virtual-dispatch on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d87e8;

extern "C" void sub_1417c48e0() {
    try {
        DAT_1420d87e8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d87e8);
        ((Setting*)&DAT_1420d87e8)->Destroy();
    } catch (...) {
        throw;
    }
}
