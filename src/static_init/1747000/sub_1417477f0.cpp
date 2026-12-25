// name: Setting_fStaggerDaggerAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b480 is the setting "fStaggerDaggerAR")
// Stores SettingT vtable into DAT_14207b480, calls getter + vfunc+0x10 with &global, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b480;

extern "C" void sub_1417477f0(void) {
    try {
        DAT_14207b480 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207b480);
        ((Setting*)&DAT_14207b480)->Destroy();
    } catch (...) {
        throw;
    }
}
