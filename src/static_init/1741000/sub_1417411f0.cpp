// name: Setting_bUseOptimizedTextureLoading_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079030 is the setting "bUseOptimizedTextureLoading:General")
// Sets DAT_142079030 to the SettingT<INISettingCollection> vtable, calls the virtual at +0x10 on sub_14019d780()'s result, then tears down the setting via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079030;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417411f0() {
    SettingGuard g = { &DAT_142079030 };
    DAT_142079030 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079030);
}
