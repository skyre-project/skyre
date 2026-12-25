// name: Setting_sMiscQuestDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea30 is the setting "sMiscQuestDescription")
// sub_141781fe0: install SettingT<GameSettingCollection> vtable into global, register via singleton vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420aea30[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    SettingGuard(char* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781fe0() {
    SettingGuard g(DAT_1420aea30);
    *(void**)DAT_1420aea30 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aea30);
}
