// name: Setting_fCombatAttackChanceBlockingMultMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18f8 is the setting "fCombatAttackChanceBlockingMultMax")
// sub_1417592c0: store SettingT<GameSettingCollection> vftable into global, call singleton vfunc[2] with &global, then sub_140fc2320(&global).
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a18f8;

extern "C" void sub_1417592c0(void) {
    try {
        DAT_1420a18f8 = (void*)SettingT_GameSettingCollection_vftable;
        void* v0 = GameSettingCollection_GetSingleton();
        void** vt = *(void***)v0;
        ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a18f8);  // class: GUESS (confidence: medium) (read, not recorded)
        ((Setting*)&DAT_1420a18f8)->Destroy();
    } catch (...) {
        throw;
    }
}
