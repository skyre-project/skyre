// name: Setting_sFirstOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a198 is the setting "sFirstOrdSuffix")
// sub_1417441f0: init global SettingT<GameSettingCollection> vtable slot, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207a198[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417441f0(void) {
    try {
        *(void**)DAT_14207a198 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207a198);
        ((Setting*)DAT_14207a198)->Destroy();
    } catch (...) {
        throw;
    }
}
