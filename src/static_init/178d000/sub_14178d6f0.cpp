// name: RegisterStaticINIPrefSetting  // src: GUESS (confidence: low) (sets global Setting vtable, passes it to INIPref singleton vfunc+0x10, then dtor-style call on it)
// sub_14178d6f0: static-init thunk; sets global vtable ptr, calls getter + vfunc+0x10, then dtor on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3140;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178d6f0() {
    try {
        DAT_1420b3140 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b3140);
        ((Setting*)&DAT_1420b3140)->Destroy();
    } catch (...) {
        throw;
    }
}
