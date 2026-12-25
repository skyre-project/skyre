// name: Setting_fLODFadeOutMultObjects_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077c28 is the setting "fLODFadeOutMultObjects:LOD")
// Stores INIPrefSettingCollection vtable into global, calls virtual +0x10 on sub_1401b5310() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_142077c28;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14173f230() {
    try {
        DAT_142077c28 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077c28);
        ((Setting*)&DAT_142077c28)->Destroy();
    } catch (...) {
        throw;
    }
}
