// name: Setting_fArrowGravityBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7380 is the setting "fArrowGravityBase")
// sub_1417620f0: install SettingT<GameSettingCollection> vtable in global, virtual-call singleton with it, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7380[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417620f0(void) {
    try {
        *(void**)DAT_1420a7380 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a7380);
        ((Setting*)DAT_1420a7380)->Destroy();
    } catch (...) {
        throw;
    }
}
