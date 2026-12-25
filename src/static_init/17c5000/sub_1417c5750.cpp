// name: Setting_bEnableProjecteUVDiffuseNormals_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d70 is the setting "bEnableProjecteUVDiffuseNormals:Display")
// sub_1417c5750: stores vtable 0x1417efb70 into DAT_1420d8d70, calls vfunc+0x10 on sub_1401b5310() result, then sub_140fc2320(&DAT_1420d8d70).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d8d70;

extern "C" void sub_1417c5750() {
    try {
        DAT_1420d8d70 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8d70);
        ((Setting*)&DAT_1420d8d70)->Destroy();
    } catch (...) {
        throw;
    }
}
