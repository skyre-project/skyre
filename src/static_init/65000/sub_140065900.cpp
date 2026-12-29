// name: Setting_fMagicCloudSlowdownRate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaff8 is the setting "fMagicCloudSlowdownRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaff8[];
extern "C" void dtor_141777950();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065900() throw(...) {
    AddSetting<GameSettings>(fMagicCloudSlowdownRate_Setting);
    crt_atexit(dtor_141777950);
}
