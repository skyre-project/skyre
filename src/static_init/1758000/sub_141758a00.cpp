// name: Setting_fCombatAimDeltaThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3098 is the setting "fCombatAimDeltaThreshold")
// sub_141758a00: init global SettingT<GameSettingCollection> vtable, call getter + vfunc +0x10, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3098;

extern "C" void sub_141758a00() {
    try {
        DAT_1420a3098 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3098);
        ((Setting*)&DAT_1420a3098)->Destroy();
    } catch (...) {
        throw;
    }
}
