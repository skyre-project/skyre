// name: Setting_sAttributesTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf70 is the setting "sAttributesTitle")
// sub_14177c680: init DAT_1420abf70 as SettingT<GameSettingCollection>, register via vfunc+0x10, then destroy.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420abf70[];

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14177c680(void) {
    *(void**)DAT_1420abf70 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)DAT_1420abf70 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420abf70);
}
