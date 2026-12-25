// name: Setting_fDiffMultHPByPCE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa620 is the setting "fDiffMultHPByPCE")
// sub_14176f1b0: publish GameSettingCollection setting vtable into DAT_1420aa620, invoke vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa620;

extern "C" void sub_14176f1b0(void) {
    try {
        DAT_1420aa620 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa620);
        ((Setting*)&DAT_1420aa620)->Destroy();
    } catch (...) {
        throw;
    }
}
