// name: Setting_fMagicTelekinesisSpringElasticity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab250 is the setting "fMagicTelekinesisSpringElasticity")
// sub_141778e90: init static SettingT<GameSettingCollection> global, virtual-call on singleton, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab250;

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&Setting_fMagicTelekinesisSpringElasticity)->Destroy(); }
};
}

extern "C" void sub_141778e90() {
    Cleanup c;
    Setting_fMagicTelekinesisSpringElasticity = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&Setting_fMagicTelekinesisSpringElasticity);
}
