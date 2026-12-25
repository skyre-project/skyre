// name: Setting_fJumpFallHeightExponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8880 is the setting "fJumpFallHeightExponent")
// Sets the SettingT<GameSettingCollection> vtable into a global, calls the singleton's vfunc +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8880;

extern "C" void sub_1417706a0(void) {
    try {
        DAT_1420a8880 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a8880);
        ((Setting*)&DAT_1420a8880)->Destroy();
    } catch (...) {
        throw;
    }
}
