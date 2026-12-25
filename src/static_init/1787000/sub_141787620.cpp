// name: Setting_sSkillIncreasedNum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acde0 is the setting "sSkillIncreasedNum")
// Stores GameSettingCollection setting vtable into global, invokes singleton vfunc+0x10 with it, then calls Setting dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420acde0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141787620() {
    try {
        DAT_1420acde0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acde0);
        ((Setting*)&DAT_1420acde0)->Destroy();
    } catch (...) {
        throw;
    }
}
