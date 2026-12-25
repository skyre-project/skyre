// name: Setting_fMagicExplosionIncorporealMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaef0 is the setting "fMagicExplosionIncorporealMult")
// sub_141778030: set vptr of global setting object, call vfunc+0x10 on singleton, then finalize the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaef0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141778030(void)
{
    try {
        DAT_1420aaef0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aaef0);
        ((Setting*)&DAT_1420aaef0)->Destroy();
    } catch (...) {
        throw;
    }
}
