// name: Setting_fFollowWalkZoneMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d70 is the setting "fFollowWalkZoneMult")
// sub_1417531e0: stores SettingT<GameSettingCollection> vftable into global, virtual-dispatches on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0d70;

extern "C" void sub_1417531e0(void) {
    try {
        DAT_1420a0d70 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0d70);
        ((Setting*)&DAT_1420a0d70)->Destroy();
    } catch (...) {
        throw;
    }
}
