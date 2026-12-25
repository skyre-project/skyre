// name: Setting_fCloudLevel1Distance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3dd0 is the setting "fCloudLevel1Distance:Clouds")
// sub_141790760: static-init thunk for INIPrefSettingCollection setting object (vtable store, register via vfunc +0x10, finalize).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b3dd0[];
extern "C" char DAT_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141790760() {
    try {
        *(void**)DAT_1420b3dd0 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b3dd0);
        ((Setting*)DAT_1420b3dd0)->Destroy();
    } catch (...) {
        throw;
    }
}
