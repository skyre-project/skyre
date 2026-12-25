// name: Setting_fVanityModeMaxDistFlyMult_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba550 is the setting "fVanityModeMaxDistFlyMult:Camera")
// sub_1417a44a0: static-init thunk for SettingT<INISettingCollection> global (vtable store, vfunc +0x10 registration, dtor call)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420ba550[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a44a0() {
    try {
        *(void**)DAT_1420ba550 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(DAT_1420ba550);
        ((Setting*)DAT_1420ba550)->Destroy();
    } catch (...) {
        throw;
    }
}
