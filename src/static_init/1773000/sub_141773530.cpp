// name: Setting_fRepairMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9138 is the setting "fRepairMax")
// sub_141773530: init global SettingT<GameSettingCollection> object, register via vfunc +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9138[];

namespace {
struct SettingRelease {
    void* p;
    SettingRelease(void* q) : p(q) {}
    ~SettingRelease() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141773530() {
    SettingRelease g(DAT_1420a9138);
    *(void**)DAT_1420a9138 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a9138);
}
