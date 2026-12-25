// name: Setting_fShockSubSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6d0 is the setting "fShockSubSegmentVariance")
// sub_141779ac0: init global SettingT<GameSettingCollection> vtable ptr, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab6d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779ac0(void) {
    try {
        DAT_1420ab6d0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab6d0);
        ((Setting*)&DAT_1420ab6d0)->Destroy();
    } catch (...) {
        throw;
    }
}
