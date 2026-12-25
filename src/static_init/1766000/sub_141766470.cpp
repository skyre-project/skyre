// name: Setting_fDangerousProjectileExplosionRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a45d8 is the setting "fDangerousProjectileExplosionRadius")
// Static-init thunk: set SettingT vptr into global, call factory + vslot 0x10, then cleanup dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a45d8;
extern "C" char vtbl_1417e0360[];

namespace {
struct TagGuard {
    ~TagGuard() { ((Setting*)&DAT_1420a45d8)->Destroy(); }
};
}

extern "C" void sub_141766470() {
    TagGuard g;
    DAT_1420a45d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a45d8);
}
