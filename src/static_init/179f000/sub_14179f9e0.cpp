// name: Setting_iGestureShieldTickBuffer_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89b0 is the setting "iGestureShieldTickBuffer:Controls")
// sub_14179f9e0: stores INISettingCollection vtable into global, virtual-dispatches +0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b89b0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f9e0(void) {
    try {
        DAT_1420b89b0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b89b0);
        ((Setting*)&DAT_1420b89b0)->Destroy();
    } catch (...) {
        throw;
    }
}
