// name: Setting_iPathRequestsAllowedPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ea8 is the setting "iPathRequestsAllowedPerFrame:Pathfinding")
// Static init thunk for SettingT<INISettingCollection> global: set vtable, register via vfunc, atexit-style cleanup.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0ea8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct CleanupGuard {
    ~CleanupGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b0ea8)); }
};
}

extern "C" void sub_14178aea0(void) {
    CleanupGuard g;
    DAT_1420b0ea8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b0ea8);
}
