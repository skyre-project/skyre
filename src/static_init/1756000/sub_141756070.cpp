// name: Setting_fSpeechcraftFavorMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1418 is the setting "fSpeechcraftFavorMin")
// Static-init thunk: set global settings vtable, call getter + vfunc+0x10 with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1418;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1418)->Destroy(); }
};
}

extern "C" void sub_141756070(void) {
    DAT_1420a1418 = (void*)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a1418);
}
