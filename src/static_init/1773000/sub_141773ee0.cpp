// name: Setting_fSpeechCraftBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8388 is the setting "fSpeechCraftBase")
// sub_141773ee0: init global GameSettingCollection setting via vfunc+0x10, then destroy it at exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a8388[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141773ee0() {
    *(void**)DAT_1420a8388 = (void*)vtbl_1417e0360;
    SettingGuard g = { DAT_1420a8388 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a8388);
}
