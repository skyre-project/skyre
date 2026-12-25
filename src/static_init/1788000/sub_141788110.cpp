// name: Setting_sTESVDLC2FlyingMountCancelLandingMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af558 is the setting "sTESVDLC2FlyingMountCancelLandingMessage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af558;
// Registers GameSettingCollection setting-table entry and invokes its vslot +0x10 and cleanup.
extern "C" void sub_141788110(void) {
    try {
        DAT_1420af558 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af558);
        ((Setting*)&DAT_1420af558)->Destroy();
    } catch (...) {
        throw;
    }
}
