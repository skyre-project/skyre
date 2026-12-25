// name: Setting_sTESVDLC2FlyingMountCannotLandMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af528 is the setting "sTESVDLC2FlyingMountCannotLandMessage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char DAT_1420af528[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    SettingGuard(char* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// SettingT<GameSettingCollection> static init: install vtable, call getter, virtual dispatch, dtor.
extern "C" void sub_141788160() {
    SettingGuard g(DAT_1420af528);
    *(void**)DAT_1420af528 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420af528);
}
