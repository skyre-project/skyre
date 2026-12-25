// name: Setting_fAIRangMagicSpellMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43e0 is the setting "fAIRangMagicSpellMult")
// Registers GameSettingCollection setting global: set vftable, vcall registrar, then release via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a43e0;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141761bf0(void) {
    SettingGuard g{ &DAT_1420a43e0 };
    DAT_1420a43e0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a43e0);
}
