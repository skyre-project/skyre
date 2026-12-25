// name: Setting_fAIWanderDefaultMinDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb40 is the setting "fAIWanderDefaultMinDist")
// sub_141750f80: stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fb40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750f80(void) {
    try {
        fAIWanderDefaultMinDist = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&fAIWanderDefaultMinDist);
        ((Setting*)&fAIWanderDefaultMinDist)->Destroy();
    } catch (...) {
        throw;
    }
}
