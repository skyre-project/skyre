// name: Setting_iPersuasionInner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8340 is the setting "iPersuasionInner")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8340;

// Registers GameSettingCollection SettingT vftable in global and invokes the getter/dispatch/teardown chain.
extern "C" void sub_141776640() {
    try {
        DAT_1420a8340 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8340);
        ((Setting*)&DAT_1420a8340)->Destroy();
    } catch (...) {
        throw;
    }
}
