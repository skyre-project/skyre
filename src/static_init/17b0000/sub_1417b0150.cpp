// name: Setting_fKinectMaxAllyTradeDistance_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcce8 is the setting "fKinectMaxAllyTradeDistance:Kinect")
// sub_1417b0150: static-init thunk; sets vptr of global INI setting object, calls getter + vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420bcce8[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0150(void) {
    try {
        *(void**)DAT_1420bcce8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420bcce8);
        ((Setting*)DAT_1420bcce8)->Destroy();
    } catch (...) {
        throw;
    }
}
