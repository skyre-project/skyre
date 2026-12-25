// name: Setting_fIBLFHaloFetch_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8598 is the setting "fIBLFHaloFetch:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8598;
// sub_1417c3f30: init global INI setting vtable slot, call getter + vslot+0x10, then sub_140fc2320
extern "C" void sub_1417c3f30(void) {
    try {
        DAT_1420d8598 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8598);
        ((Setting*)&DAT_1420d8598)->Destroy();
    } catch (...) {
        throw;
    }
}
