// name: Setting_sEffectsListDisplayMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aefa0 is the setting "sEffectsListDisplayMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aefa0[];
extern "C" void dtor_14177eb10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400702f0() throw(...) {
    AddSetting<GameSettings>(sEffectsListDisplayMin_Setting);
    atexit(dtor_14177eb10);
}
