// name: Setting_bDOFBilateralBlur_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f00 is the setting "bDOFBilateralBlur:Display")
// sub_1417c5cf0: init DAT_1420d8f00 vptr, call singleton vfunc +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d8f00[];

namespace {
struct SettingFinalGuard {
    char* p;
    ~SettingFinalGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c5cf0() {
    *(void**)DAT_1420d8f00 = (void*)SettingT_INISettingCollection_vftable;
    SettingFinalGuard g{DAT_1420d8f00};
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d8f00);
}
