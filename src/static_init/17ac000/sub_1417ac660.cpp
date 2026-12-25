// name: Setting_fMaxMarkerSelectionDist_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4b0 is the setting "fMaxMarkerSelectionDist:MapMenu")
// Sets DAT_1420bc4b0 to the SettingT<INISettingCollection> vftable, invokes the manager's vslot 0x10 with it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc4b0;

extern "C" void sub_1417ac660(void) {
    try {
        DAT_1420bc4b0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc4b0);
        ((Setting*)&DAT_1420bc4b0)->Destroy();
    } catch (...) {
        throw;
    }
}
