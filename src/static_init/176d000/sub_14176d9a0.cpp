// name: Setting_sBloodSplatterColor01OPTFilename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6df8 is the setting "sBloodSplatterColor01OPTFilename")
// sub_14176d9a0: set SettingT<GameSettingCollection> vftable global, call getter + vfunc+0x10 with it, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6df8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6df8)->Destroy(); }
};
}

extern "C" void sub_14176d9a0(void) {
    SettingGuard g;
    DAT_1420a6df8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6df8);
}
