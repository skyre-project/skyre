// name: Setting_sDownloadsAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1b8 is the setting "sDownloadsAvailable")
// Stores a SettingT vtable into a global, registers it with the object from sub_1401499e0 via vslot +0x10, then tears it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad1b8;

extern "C" void sub_14177e700(void) {
    try {
        DAT_1420ad1b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad1b8);
        ((Setting*)&DAT_1420ad1b8)->Destroy();
    } catch (...) {
        throw;
    }
}
