// name: Setting_iXPLevelKillNPCEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24f0 is the setting "iXPLevelKillNPCEasy")
// sub_14178bfc0: init global SettingT<GameSettingCollection> vptr, call getter + vfunc[2] with &global, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420b24f0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingFinalizer {
    ~SettingFinalizer() { ((Setting*)DAT_1420b24f0)->Destroy(); }
};
}

extern "C" void sub_14178bfc0() {
    SettingFinalizer g;
    *(void**)DAT_1420b24f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420b24f0);
}
