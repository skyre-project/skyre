// name: Setting_sPCRelationshipPositiveChangeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af990 is the setting "sPCRelationshipPositiveChangeText")
// sub_141783c50: static-init thunk; installs SettingT<GameSettingCollection> vtable in global, registers it via vcall, teardown on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char DAT_1420af990[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)DAT_1420af990)->Destroy(); }
};
}

extern "C" void sub_141783c50() {
    SettingGuard g;
    *(void**)DAT_1420af990 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420af990);
}
