// name: Setting_iArmorWeightGauntlets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b000 is the setting "iArmorWeightGauntlets")
// sub_1417468a0: installs vtable into DAT_14207b000, invokes virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_14207b000).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b000;

extern "C" void sub_1417468a0(void) {
    try {
        DAT_14207b000 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207b000);
        ((Setting*)&DAT_14207b000)->Destroy();
    } catch (...) {
        throw;
    }
}
