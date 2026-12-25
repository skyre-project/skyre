// name: Setting_fSE_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a310 is the setting "fSE:HAVOK")
// sub_14174b570: init global INISettingCollection setting vtable, call getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209a310;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174b570(void) {
    try {
        DAT_14209a310 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209a310);
        ((Setting*)&DAT_14209a310)->Destroy();
    } catch (...) {
        throw;
    }
}
