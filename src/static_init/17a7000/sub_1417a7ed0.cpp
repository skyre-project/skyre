// name: Setting_fMagic3DItemPosZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1a0 is the setting "fMagic3DItemPosZ:Interface")
// sub_1417a7ed0: static-init thunk for SettingT<INISettingCollection> global (store vtable, register via vfunc, dtor).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb1a0;

extern "C" void sub_1417a7ed0(void) {
    try {
        DAT_1420bb1a0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bb1a0);
        ((Setting*)&DAT_1420bb1a0)->Destroy();
    } catch (...) {
        throw;
    }
}
