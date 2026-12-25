// name: Setting_sMagicTypeLevelled_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769a0 is the setting "sMagicTypeLevelled")
// Sets the global setting-object vtable, invokes a registered setting's virtual slot +0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420769a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d8d0(void) {
    try {
        DAT_1420769a0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420769a0);
        ((Setting*)&DAT_1420769a0)->Destroy();
    } catch (...) {
        throw;
    }
}
