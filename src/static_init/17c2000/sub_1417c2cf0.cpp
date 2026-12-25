// name: Setting_bDisableZPrepassOutput_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d72e0 is the setting "bDisableZPrepassOutput:Display")
// sub_1417c2cf0: init global INISettingCollection setting vptr, register via virtual call, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d72e0;

extern "C" void sub_1417c2cf0(void) {
    try {
        DAT_1420d72e0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d72e0);
        ((Setting*)&DAT_1420d72e0)->Destroy();
    } catch (...) {
        throw;
    }
}
