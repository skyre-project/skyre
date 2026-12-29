// name: Setting_fMagicCloudDurationMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab028 is the setting "fMagicCloudDurationMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab028[];
extern "C" void dtor_141777810();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065700() throw(...) {
    AddSetting<GameSettings>(fMagicCloudDurationMin_Setting);
    crt_atexit(dtor_141777810);
}
