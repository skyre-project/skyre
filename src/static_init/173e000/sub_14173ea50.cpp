// name: Setting_uiTESAnimatedRefsUpdateThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077718 is the setting "uiTESAnimatedRefsUpdateThread:JobList")
// sub_14173ea50: set global vftable ptr, call getter, virtual slot 0x10 dispatch, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077718;

extern "C" void sub_14173ea50(void) {
    try {
        DAT_142077718 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077718);
        ((Setting*)&DAT_142077718)->Destroy();
    } catch (...) {
        throw;
    }
}
