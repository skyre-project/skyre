// name: Setting_sNoSaves_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae478 is the setting "sNoSaves")
// Stores the GameSettingCollection vtable into the global setting, calls its virtual slot 0x10, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ae478[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141782d00(void) {
    *(void**)DAT_1420ae478 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ DAT_1420ae478 };
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420ae478);
}
