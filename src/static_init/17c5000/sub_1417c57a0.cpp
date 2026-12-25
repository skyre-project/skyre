// name: Setting_bEnableProjecteUVDiffuseNormalsOnCubemap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8d88 is the setting "bEnableProjecteUVDiffuseNormalsOnCubemap:Display")
// sub_1417c57a0: stores SettingT<INISettingCollection> vftable into DAT_1420d8d88, dispatches through the factory object's vslot 0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8d88;

extern "C" void sub_1417c57a0(void) {
    try {
        DAT_1420d8d88 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8d88);
        ((Setting*)&DAT_1420d8d88)->Destroy();
    } catch (...) {
        throw;
    }
}
