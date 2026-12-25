// name: Setting_fCombatCoverRangeMaxBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25a0 is the setting "fCombatCoverRangeMaxBufferDistance")
// sub_14175aa30: install SettingT<GameSettingCollection> vftable in global, call virtual on sub_1401499e0() result, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a25a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175aa30(void) {
    try {
        DAT_1420a25a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a25a0);
        ((Setting*)&DAT_1420a25a0)->Destroy();
    } catch (...) {
        throw;
    }
}
