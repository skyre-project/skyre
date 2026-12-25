// name: Setting_sMagicTypePoison_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076940 is the setting "sMagicTypePoison")
// sub_14173d920: init GameSettingCollection setting global via factory vcall, then tear down via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076940;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14173d920(void) {
    DAT_142076940 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void*)&DAT_142076940 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076940);
}
