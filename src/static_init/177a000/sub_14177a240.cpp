// name: Setting_iShockBranchSegmentsPerBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab730 is the setting "iShockBranchSegmentsPerBolt")
// Stores SettingT<GameSettingCollection> vftable into global, invokes virtual slot 0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab730;

extern "C" void sub_14177a240(void) {
    try {
        DAT_1420ab730 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab730);
        ((Setting*)&DAT_1420ab730)->Destroy();
    } catch (...) {
        throw;
    }
}
