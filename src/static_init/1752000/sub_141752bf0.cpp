// name: Setting_fFavorCostUnlockDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4c8 is the setting "fFavorCostUnlockDoor")
// sub_141752bf0: installs GameSettingCollection vtable into global, calls vfunc+0x10 on singleton, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f4c8[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141752bf0() {
    *(void**)DAT_14209f4c8 = (void*)vtbl_1417e0360;
    SettingGuard g{DAT_14209f4c8};
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_14209f4c8);
}
