// name: Setting_fRenderDepthMaxDepth_Imagespace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ee8 is the setting "fRenderDepthMaxDepth:Imagespace")
// sub_1417c5fc0: static init thunk; stores SettingT<INISettingCollection> vtable into DAT_1420d8ee8, calls getter + vfunc+0x10, then finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8ee8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5fc0() {
    try {
        DAT_1420d8ee8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8ee8);
        ((Setting*)&DAT_1420d8ee8)->Destroy();
    } catch (...) {
        throw;
    }
}
