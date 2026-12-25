// name: Setting_sMagicEffectItemPointsSingular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076500 is the setting "sMagicEffectItemPointsSingular")
// sub_14173c530: stores vtable ptr into global, virtual dispatch via sub_1401499e0 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076500;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173c530(void) {
    try {
        DAT_142076500 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076500);
        ((Setting*)&DAT_142076500)->Destroy();
    } catch (...) {
        throw;
    }
}
