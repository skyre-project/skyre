// name: Setting_sYSensitivity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae358 is the setting "sYSensitivity")
// sub_141788ed0: init global setting slot (vtable store), virtual call at +0x10 on sub_1401499e0() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae358;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141788ed0(void) {
    try {
        DAT_1420ae358 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae358);
        ((Setting*)&DAT_1420ae358)->Destroy();
    } catch (...) {
        throw;
    }
}
