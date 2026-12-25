// name: Setting_fDefaultIngredientSkillUseModifier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420766f8 is the setting "fDefaultIngredientSkillUseModifier")
// sub_14173c910: stores vtable into global setting slot, invokes vfunc +0x10 on the GameSettingCollection singleton, then calls sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420766f8;

extern "C" void sub_14173c910(void) {
    try {
        DAT_1420766f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420766f8);
        ((Setting*)&DAT_1420766f8)->Destroy();
    } catch (...) {
        throw;
    }
}
