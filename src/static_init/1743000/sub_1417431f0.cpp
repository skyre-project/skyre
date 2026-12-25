// name: Setting_uTextureMemory_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799b8 is the setting "uTextureMemory:BudgetCaps")
// Stores a vtable into global DAT_1420799b8, calls a virtual method on sub_14019d780's result, then runs sub_140fc2320 on the global via a scope guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420799b8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_1417431f0() {
    DAT_1420799b8 = (void*)SettingT_INISettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420799b8 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420799b8);
}
