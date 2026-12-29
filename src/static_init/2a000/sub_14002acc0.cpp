// name: Setting_fDetectionViewCone_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee20 is the setting "fDetectionViewCone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee20[];
extern "C" void dtor_141752470();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002acc0() throw(...) {
    AddSetting<GameSettings>(fDetectionViewCone_Setting);
    crt_atexit(dtor_141752470);
}
