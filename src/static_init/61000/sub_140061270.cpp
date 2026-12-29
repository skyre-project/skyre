// name: Setting_fTorchLightLevelInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fb8 is the setting "fTorchLightLevelInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8fb8[];
extern "C" void dtor_141774980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061270() throw(...) {
    AddSetting<GameSettings>(fTorchLightLevelInterior_Setting);
    atexit(dtor_141774980);
}
