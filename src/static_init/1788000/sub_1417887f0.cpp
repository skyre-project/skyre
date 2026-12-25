// name: Setting_sVATSMessageZeroChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad950 is the setting "sVATSMessageZeroChance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad950;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Static-init thunk: store SettingT<GameSettingCollection> vftable, call vslot+0x10, then dtor.
extern "C" void sub_1417887f0(void) {
    try {
        DAT_1420ad950 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad950);
        ((Setting*)&DAT_1420ad950)->Destroy();
    } catch (...) {
        throw;
    }
}
