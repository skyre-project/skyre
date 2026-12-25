// name: Setting_sButtonLocked_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace70 is the setting "sButtonLocked")
// sub_14177cae0: static init thunk; sets global Setting vtable, registers it via registry vfunc+0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ace70[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177cae0(void) {
    try {
        *(void**)DAT_1420ace70 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420ace70);
        ((Setting*)DAT_1420ace70)->Destroy();
    } catch (...) {
        throw;
    }
}
