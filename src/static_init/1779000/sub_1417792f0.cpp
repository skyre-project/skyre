// name: Setting_fMagickaReturnBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab058 is the setting "fMagickaReturnBase")
// sub_1417792f0: set off_1420AB058 to the GameSettingCollection setting vftable, call vslot 0x10 on sub_1401499e0() result, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab058;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab058)->Destroy(); }
};
}

extern "C" void sub_1417792f0(void) {
    SettingGuard g;
    DAT_1420ab058 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab058);
}
