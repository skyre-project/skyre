// name: Setting_fSneakPerceptionSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed78 is the setting "fSneakPerceptionSkillMax")
// Stores a vtable into DAT_14209ed78, dispatches through the object from sub_1401499e0, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209ed78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755cb0(void) {
    try {
        DAT_14209ed78 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ed78);
        ((Setting*)&DAT_14209ed78)->Destroy();
    } catch (...) {
        throw;
    }
}
