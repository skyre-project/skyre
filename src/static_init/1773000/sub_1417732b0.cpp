// name: Setting_fPotionT2CalDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92a0 is the setting "fPotionT2CalDurMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a92a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Stores GameSettingCollection vtable into global, dispatches via vslot 0x10, then calls sub_140fc2320.
extern "C" void sub_1417732b0() {
    try {
        DAT_1420a92a0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a92a0);
        ((Setting*)&DAT_1420a92a0)->Destroy();
    } catch (...) {
        throw;
    }
}
