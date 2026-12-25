// name: Setting_bSlowDownForActorAvoidance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4608 is the setting "bSlowDownForActorAvoidance:Pathfinding")
// sub_1417b71e0: store SettingT<INISettingCollection> vtable into global, register via collection vfunc +0x10, then release via sub_140fc2320 on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4608;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417b71e0() {
    SettingGuard g = { (void**)&DAT_1420d4608 };
    DAT_1420d4608 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d4608);
}
