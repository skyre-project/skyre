// name: Setting_bCheckPurgedTextureList_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077988 is the setting "bCheckPurgedTextureList:General")
// sub_14173ebf0: static-init thunk; sets SettingT<INISettingCollection> vtable into DAT_142077988, invokes getter+vfunc(+0x10) on it, then dtor-calls the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077988;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142077988)->Destroy(); }
};
}

extern "C" void sub_14173ebf0(void) {
    SettingGuard g;
    DAT_142077988 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077988);
}
