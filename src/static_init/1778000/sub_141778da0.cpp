// name: Setting_fMagicTelekinesisMoveMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1f0 is the setting "fMagicTelekinesisMoveMax")
// sub_141778da0: static-init thunk for GameSettingCollection setting global (vftable store, vfunc +0x10 registration, cleanup call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab1f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141778da0(void) {
    try {
        DAT_1420ab1f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab1f0);
        ((Setting*)&DAT_1420ab1f0)->Destroy();
    } catch (...) {
        throw;
    }
}
