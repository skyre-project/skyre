// name: Setting_fGrenadeFriction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6528 is the setting "fGrenadeFriction")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6528;

extern "C" void sub_141766d30(void) {
    try {
        DAT_1420a6528 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6528);
        ((Setting*)&DAT_1420a6528)->Destroy();
    } catch (...) {
        throw;
    }
}
