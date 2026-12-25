// name: Setting_fCombatLandingSearchDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2990 is the setting "fCombatLandingSearchDistance")
// Stores GameSettingCollection vptr into global setting, calls vfunc+0x10 on the collection singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2990;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175d870() {
    struct TeardownGuard {
        ~TeardownGuard() { ((Setting*)&DAT_1420a2990)->Destroy(); }
    } guard;
    DAT_1420a2990 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2990);
}
