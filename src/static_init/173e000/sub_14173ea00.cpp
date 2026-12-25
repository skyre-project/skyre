// name: Setting_uiTESAnimatedRefsUpdateBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077700 is the setting "uiTESAnimatedRefsUpdateBatch:JobList")
// Stores SettingT<INISettingCollection> vtable into DAT_142077700, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077700;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14173ea00(void) {
    try {
        DAT_142077700 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077700);
        ((Setting*)&DAT_142077700)->Destroy();
    } catch (...) {
        throw;
    }
}
