// name: Setting_fAIFindBedChairsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f888 is the setting "fAIFindBedChairsDistance")
// Sets the GameSettingCollection setting vtable global, calls a virtual on sub_1401499e0's result, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f888;

extern "C" void sub_14174f9a0(void) {
    try {
        DAT_14209f888 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f888);
        ((Setting*)&DAT_14209f888)->Destroy();
    } catch (...) {
        throw;
    }
}
