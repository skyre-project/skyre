// name: Setting_sExpertDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079118 is the setting "sExpertDisplayName")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079118;
// sub_141741470: set GameSettingCollection setting vtable global, call vfunc+0x10, then finalize.
extern "C" void sub_141741470(void) {
    try {
        DAT_142079118 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142079118);
        ((Setting*)&DAT_142079118)->Destroy();
    } catch (...) {
        throw;
    }
}
