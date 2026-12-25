// name: Setting_iFavorFriendValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3d8 is the setting "iFavorFriendValue")
// sub_141757420: set DAT_14209f3d8 to SettingT<GameSettingCollection> vtable, dispatch vslot 0x10 on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f3d8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757420() {
    struct Guard {
        ~Guard() { ((Setting*)&DAT_14209f3d8)->Destroy(); }
    } g;
    DAT_14209f3d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f3d8);
}
