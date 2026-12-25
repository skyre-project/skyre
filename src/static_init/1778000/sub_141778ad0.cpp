// name: Setting_fMagicTelekinesisDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3b8 is the setting "fMagicTelekinesisDamageBase")
// sub_141778ad0: store vtable into DAT_1420ab3b8, call singleton vfunc+0x10 on it, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab3b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141778ad0(void) {
    try {
        DAT_1420ab3b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab3b8);
        ((Setting*)&DAT_1420ab3b8)->Destroy();
    } catch (...) {
        throw;
    }
}
