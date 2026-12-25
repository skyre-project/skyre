// name: Setting_fHotKeyDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420babf8 is the setting "fHotKeyDelay:Controls")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420babf8;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420babf8)->Destroy(); }
};
}

// Init DAT_1420babf8 vtable, query INI collection, dispatch vslot 0x10, then release via guard dtor.
extern "C" void sub_1417a6100(void) {
    CleanupGuard g;
    DAT_1420babf8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420babf8);
}
