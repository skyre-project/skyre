// name: Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4408 is the setting "bStaticAvoidanceTriggerMovementBlocked:Pathfinding")
// sub_1417b6ba0: init INI setting global (set vtable, register via singleton vfunc +0x10), guard dtor cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d4408[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingInitGuard {
    ~SettingInitGuard() { ((Setting*)DAT_1420d4408)->Destroy(); }
};
}

extern "C" void sub_1417b6ba0(void) {
    SettingInitGuard g;
    *(void**)DAT_1420d4408 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d4408);
}
