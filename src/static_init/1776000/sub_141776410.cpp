// name: Setting_iPersuasionBribeGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82e0 is the setting "iPersuasionBribeGold")
// Init GameSettingCollection setting global: set vtable, register via singleton vfunc+0x10, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a82e0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    SettingGuard(char* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141776410() {
    *(void**)DAT_1420a82e0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g(DAT_1420a82e0);
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420a82e0);
}
