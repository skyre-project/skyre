// name: Setting_fPotionT1AleMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9258 is the setting "fPotionT1AleMagMult")
// sub_141773080: store SettingT vtable into DAT_1420a9258, call vfunc+0x10 on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9258;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141773080() {
    SettingGuard g = { (Setting*)&DAT_1420a9258 };
    DAT_1420a9258 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9258);
}
