// name: Setting_fCommentOnPlayerKnockingThings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa188 is the setting "fCommentOnPlayerKnockingThings")
// Stores the GameSettingCollection vtable into a global setting, registers it via vfunc+0x10, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa188;

extern "C" void sub_14176e940() {
    struct Guard {
        Setting* p;
        ~Guard() { p->Destroy(); }
    };
    DAT_1420aa188 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420aa188 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa188);
}
