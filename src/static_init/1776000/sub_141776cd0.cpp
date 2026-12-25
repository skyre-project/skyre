// name: Setting_iXPBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa548 is the setting "iXPBase")
// sub_141776cd0: set GameSettingCollection setting vtable into global, call getter + vfunc +0x10, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa548;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776cd0(void) {
    try {
        DAT_1420aa548 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa548);
        ((Setting*)&DAT_1420aa548)->Destroy();
    } catch (...) {
        throw;
    }
}
