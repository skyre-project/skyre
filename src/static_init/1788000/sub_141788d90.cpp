// name: Setting_sWhite_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae580 is the setting "sWhite")
// Registers SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae580;

extern "C" void sub_141788d90(void) {
    try {
        DAT_1420ae580 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae580);
        ((Setting*)&DAT_1420ae580)->Destroy();
    } catch (...) {
        throw;
    }
}
