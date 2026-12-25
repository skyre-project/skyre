// name: Setting_fDaytimeColorExtension_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e598 is the setting "fDaytimeColorExtension")
// sub_14174e410: static init thunk for SettingT<GameSettingCollection> global; registers via vfunc+0x10 then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e598[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209e598)->Destroy(); }
};
}

extern "C" void sub_14174e410(void) {
    SettingGuard g;
    *(void**)DAT_14209e598 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_14209e598);
}
