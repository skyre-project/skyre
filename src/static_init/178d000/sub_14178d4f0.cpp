// name: Setting_uNavmeshTriangleCountWarnThreshold_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3008 is the setting "uNavmeshTriangleCountWarnThreshold:NavMeshGeneration")
// Sets the INISettingCollection setting global, registers it via the singleton's vfunc +0x10, and tears it down on exit.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3008;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b3008)); }
};
}

extern "C" void sub_14178d4f0(void) {
    DAT_1420b3008 = SettingT_INISettingCollection_vftable;
    SettingGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3008);
}
