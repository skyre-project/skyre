// name: Setting_fTrapHitEventDelayMS_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e460 is the setting "fTrapHitEventDelayMS:Havok")
// sub_14174dc80: stores vtable into DAT_14209e460, virtual-calls via sub_14019d780 result, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e460;

extern "C" void sub_14174dc80() {
    try {
        DAT_14209e460 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e460);
        ((Setting*)&DAT_14209e460)->Destroy();
    } catch (...) {
        throw;
    }
}
