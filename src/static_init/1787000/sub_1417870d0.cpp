// name: Setting_sSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe68 is the setting "sSelect")
// sub_1417870d0: init global setting object vtable, register via singleton vcall, cleanup via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420abe68[];

namespace {
struct SettingCleanupGuard {
    ~SettingCleanupGuard() { ((Setting*)DAT_1420abe68)->Destroy(); }
};
}

extern "C" void sub_1417870d0() {
    SettingCleanupGuard g;
    *(void**)DAT_1420abe68 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420abe68);
}
