// name: Setting_iHairColor01_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad020 is the setting "iHairColor01")
// sub_14177b5a0: static-init thunk for SettingT<GameSettingCollection> global; registers via vfunc +0x10 then calls sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad020;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177b5a0(void) {
    try {
        DAT_1420ad020 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad020);
        ((Setting*)&DAT_1420ad020)->Destroy();
    } catch (...) {
        throw;
    }
}
