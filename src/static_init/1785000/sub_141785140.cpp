// name: Setting_sRSMFace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae238 is the setting "sRSMFace")
// sub_141785140: init GameSettingCollection SettingT global (vtable store, register via singleton vfunc +0x10, then finalize)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae238;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785140(void) {
    try {
        DAT_1420ae238 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae238);
        ((Setting*)&DAT_1420ae238)->Destroy();
    } catch (...) {
        throw;
    }
}
