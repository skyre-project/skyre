// name: Setting_sQuicksaveAbbrev_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae538 is the setting "sQuicksaveAbbrev")
// Stores the GameSettingCollection SettingT vtable into a global, calls a virtual method on the object from sub_1401499e0 with the global's address, then tears the global down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae538;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417846f0(void) {
    try {
        DAT_1420ae538 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae538);
        ((Setting*)&DAT_1420ae538)->Destroy();
    } catch (...) {
        throw;
    }
}
