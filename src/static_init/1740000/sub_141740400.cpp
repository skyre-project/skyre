// name: Setting_bFileTestLoad_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077da8 is the setting "bFileTestLoad:TestAllCells")
// sub_141740400: init global INI setting object (vtbl store), call singleton vfunc+0x10, then destroy the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077da8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141740400() {
    SettingGuard g;
    g.p = &DAT_142077da8;
    DAT_142077da8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077da8);
}
