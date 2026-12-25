// name: Setting_fLODFadeOutMultActors_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077bf8 is the setting "fLODFadeOutMultActors:LOD")
// Store INIPrefSettingCollection vtable into global, dispatch via getter, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_142077bf8;

extern "C" void sub_14173f190() {
    try {
        DAT_142077bf8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077bf8);
        ((Setting*)&DAT_142077bf8)->Destroy();
    } catch (...) {
        throw;
    }
}
