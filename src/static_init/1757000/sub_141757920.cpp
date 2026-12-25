// name: Setting_iRelationshipAcquaintanceValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f318 is the setting "iRelationshipAcquaintanceValue")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f318;

extern "C" void sub_141757920(void) {
    try {
        DAT_14209f318 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f318);
        ((Setting*)&DAT_14209f318)->Destroy();
    } catch (...) {
        throw;
    }
}
