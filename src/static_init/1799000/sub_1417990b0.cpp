// name: Setting_fMaxFrameCounterDifferenceToConsiderVisible_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6bf0 is the setting "fMaxFrameCounterDifferenceToConsiderVisible:Animation")
// sub_1417990b0: set DAT_1420b6bf0 to a vtable, invoke vslot+0x10 on sub_14019d780() with it, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6bf0;

extern "C" void sub_1417990b0(void) {
    try {
        DAT_1420b6bf0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6bf0);
        ((Setting*)&DAT_1420b6bf0)->Destroy();
    } catch (...) {
        throw;
    }
}
