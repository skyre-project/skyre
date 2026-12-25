// name: Setting_sHairColor4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acee8 is the setting "sHairColor4")
// sub_141780230: static-init thunk for a GameSettingCollection Setting global (vtable store, manager vcall, teardown)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acee8;

extern "C" void sub_141780230(void) {
    try {
        DAT_1420acee8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acee8);
        ((Setting*)&DAT_1420acee8)->Destroy();
    } catch (...) {
        throw;
    }
}
