// name: Setting_fLookGraphY1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87b8 is the setting "fLookGraphY1:Controls")
// sub_14179f080: init global INISettingCollection setting (vtbl store, virtual register call, release via guard dtor)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
#pragma comment(linker, "/alternatename:sub_14019d780=sub_14019d780")
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b87b8[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14179f080(void) {
    SettingGuard g = { fLookGraphY1_Controls_Setting };
    *(void**)fLookGraphY1_Controls_Setting = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* iniCollection = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    iniCollection->RemoveSetting((void*)fLookGraphY1_Controls_Setting);
}

#pragma comment(linker, "/include:sub_14019d780")
