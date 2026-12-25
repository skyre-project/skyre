// name: Setting_sRSMChinColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af210 is the setting "sRSMChinColor")
// Sets global SettingT<GameSettingCollection> vtable, invokes virtual +0x10 on the collection, then cleans up the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af210;
namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}
extern "C" void sub_141784b50(void) {
    SetGuard g{ reinterpret_cast<Setting*>(&Setting_sRSMChinColor) };
    Setting_sRSMChinColor = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_sRSMChinColor);
}
