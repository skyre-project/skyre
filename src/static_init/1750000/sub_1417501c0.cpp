// name: Setting_fAILockDoorsSeenRecentlySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02a8 is the setting "fAILockDoorsSeenRecentlySeconds")
// Stores SettingT<GameSettingCollection> vtable into global setting, calls its virtual 0x10 registration and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];   // the vtable itself: retail stores its ADDRESS (lea)
extern "C" void* DAT_1420a02a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417501c0() {
    try {
        DAT_1420a02a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a02a8);
        ((Setting*)&DAT_1420a02a8)->Destroy();
    } catch (...) {
        throw;
    }
}
