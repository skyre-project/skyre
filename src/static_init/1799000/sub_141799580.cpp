// name: Setting_iMaxHiPerfCombatCount_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6950 is the setting "iMaxHiPerfCombatCount:Combat")
// sub_141799580: store vftable into global, virtual-call singleton with it, then release global via RAII cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6950;

namespace {
struct CleanupGuard {
    char* p;
    ~CleanupGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141799580(void) {
    DAT_1420b6950 = SettingT_INISettingCollection_vftable;
    CleanupGuard g = { (char*)&DAT_1420b6950 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6950);
}
