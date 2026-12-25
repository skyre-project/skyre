// name: Setting_fStaggerBowAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4c8 is the setting "fStaggerBowAR")
// sub_1417477a0: set DAT_14207b4c8 to vtable 0x1417e0360, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_14207b4c8).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b4c8;

extern "C" void sub_1417477a0(void) {
    try {
        DAT_14207b4c8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207b4c8);
        ((Setting*)&DAT_14207b4c8)->Destroy();
    } catch (...) {
        throw;
    }
}
