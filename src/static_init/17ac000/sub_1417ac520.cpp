// name: Setting_fMapLoopFadeTimeSeconds_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc510 is the setting "fMapLoopFadeTimeSeconds:MapMenu")
// sub_1417ac520: set SettingT<INISettingCollection> vtable into global, virtual-call on singleton, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc510;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bc510)->Destroy(); }
};
}

extern "C" void sub_1417ac520(void) {
    SettingGuard g;
    DAT_1420bc510 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc510);
}
