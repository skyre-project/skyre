// name: Setting_fDeathForceRangedDamageMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7590 is the setting "fDeathForceRangedDamageMin")
// Init global GameSettingCollection setting object (vtable store, register via vfunc+0x10, dtor at exit).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7590[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417666f0() {
    *(void**)DAT_1420a7590 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)DAT_1420a7590 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420a7590);
}
