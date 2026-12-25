// name: Setting_sPreviousSelection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff30 is the setting "sPreviousSelection")
// sub_141784420: stores the SettingT vtable into DAT_1420aff30, calls vfunc+0x10 on the GameSettingCollection singleton with its address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aff30;

extern "C" void sub_141784420(void) {
    try {
        DAT_1420aff30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aff30);
        ((Setting*)&DAT_1420aff30)->Destroy();
    } catch (...) {
        throw;
    }
}
