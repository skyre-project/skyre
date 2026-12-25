// name: Setting_fAITurnSpeedScale_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8080 is the setting "fAITurnSpeedScale:Pathfinding")
// sub_14179d910: init global SettingT<INISettingCollection> vtable, call vfunc+0x10 on sub_14019d780() result, then dtor the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8080;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b8080)->Destroy(); }
};
}

extern "C" void sub_14179d910(void) {
    SettingGuard g;
    DAT_1420b8080 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8080);
}
