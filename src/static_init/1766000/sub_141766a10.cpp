// name: Setting_fExplodeLimbRemovalDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c78 is the setting "fExplodeLimbRemovalDelay")
// sub_141766a10: set global vtable slot, call getter, vcall +0x10 on result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6c78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141766a10(void) {
    try {
        DAT_1420a6c78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6c78);
        ((Setting*)&DAT_1420a6c78)->Destroy();
    } catch (...) {
        throw;
    }
}
