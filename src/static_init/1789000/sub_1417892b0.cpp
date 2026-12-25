// name: Setting_fEyeHeadingMaxOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05b0 is the setting "fEyeHeadingMaxOffsetEmotionAngry")
// sub_1417892b0: store vtable into global, virtual call on sub_1401499e0() result, then tear down global via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b05b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct GlobalDtor {
    ~GlobalDtor() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b05b0)); }
};
}

extern "C" void sub_1417892b0() {
    GlobalDtor g;
    DAT_1420b05b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b05b0);
}
