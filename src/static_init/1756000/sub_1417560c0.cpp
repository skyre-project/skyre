// name: Setting_fSpellCastingDetectionHitActorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0590 is the setting "fSpellCastingDetectionHitActorMod")
// sub_1417560c0: init global GameSettingCollection setting (vtable store, virtual register at +0x10, dtor on scope exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0590;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417560c0() {
    SettingGuard g;
    g.p = (Setting*)&DAT_1420a0590;
    DAT_1420a0590 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a0590);
}
