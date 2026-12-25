// name: Setting_fCreatureDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68d0 is the setting "fCreatureDefaultTurningSpeed")
// sub_141765ca0: init global GameSettingCollection setting slot via getter + vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a68d0;

namespace {
struct CleanupGuard {
    Setting* p;
    ~CleanupGuard() { p->Destroy(); }
};
}

extern "C" void sub_141765ca0(void) {
    CleanupGuard g = { (Setting*)&DAT_1420a68d0 };
    DAT_1420a68d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a68d0);
}
