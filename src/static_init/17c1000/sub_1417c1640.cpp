// name: Setting_fMipBias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a58 is the setting "fMipBias:Display")
// sub_1417c1640: stores the INISettingCollection vftable into DAT_1420d6a58, dispatches vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6a58;

extern "C" void sub_1417c1640(void) {
    try {
        DAT_1420d6a58 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d6a58);
        ((Setting*)&DAT_1420d6a58)->Destroy();
    } catch (...) {
        throw;
    }
}
