// name: Setting_sDefaultLandNormalTexture_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b820 is the setting "sDefaultLandNormalTexture:Landscape")
// sub_141748220: stores a vtable into DAT_14207b820, calls sub_14019d780 and a virtual slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b820;

extern "C" void sub_141748220(void) {
    try {
        DAT_14207b820 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b820);
        ((Setting*)&DAT_14207b820)->Destroy();
    } catch (...) {
        throw;
    }
}
