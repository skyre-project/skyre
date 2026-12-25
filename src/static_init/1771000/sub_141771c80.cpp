// name: Setting_fPerkHeavyArmorMasterSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a30 is the setting "fPerkHeavyArmorMasterSpeedMult")
// Init global SettingT<GameSettingCollection> at 1420a8a30: set vptr, register with collection, dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8a30[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() {
        ((Setting*)&DAT_1420a8a30)->Destroy();
    }
};
}

extern "C" void sub_141771c80(void) {
    SettingGlobalGuard guard;
    *(void**)DAT_1420a8a30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* coll = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    coll->Remove((void*)DAT_1420a8a30);
}
