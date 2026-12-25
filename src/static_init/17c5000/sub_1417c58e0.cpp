// name: Setting_fLightingOutputColourClampPostLit_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8cf8 is the setting "fLightingOutputColourClampPostLit:General")
// sub_1417c58e0: static-init thunk; stores vtable into DAT_1420d8cf8, registers via getter vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d8cf8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c58e0() {
    try {
        DAT_1420d8cf8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8cf8);
        ((Setting*)&DAT_1420d8cf8)->Destroy();
    } catch (...) {
        throw;
    }
}
