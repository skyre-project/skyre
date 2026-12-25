// name: Setting_fVATSDamageToWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78c0 is the setting "fVATSDamageToWeaponMult")
// sub_14176a520: init global GameSettingCollection setting vtable, virtual-call via sub_1401499e0, then release it via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420a78c0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176a520() {
    *(void**)DAT_1420a78c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{DAT_1420a78c0};
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a78c0);
}
