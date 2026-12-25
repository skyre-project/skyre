// name: Setting_fLockPickBreakMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fcf0 is the setting "fLockPickBreakMult")
// sub_141753c80: store SettingT<GameSettingCollection> vtable into global, virtual-call registrar, then call dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fcf0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141753c80(void) {
    try {
        DAT_14209fcf0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209fcf0);
        ((Setting*)&DAT_14209fcf0)->Destroy();
    } catch (...) {
        throw;
    }
}
