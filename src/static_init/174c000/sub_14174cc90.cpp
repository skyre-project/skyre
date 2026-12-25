// name: Setting_iStandardEmotionValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cdb0 is the setting "iStandardEmotionValue")
// sub_14174cc90: init SettingT<GameSettingCollection> global vptr, dispatch via singleton vslot +0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cdb0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
    Setting* s;
    ~SettingScope() { s->Destroy(); }
};
}

extern "C" void sub_14174cc90() {
    DAT_14209cdb0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingScope g{ (Setting*)&DAT_14209cdb0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209cdb0);
}
