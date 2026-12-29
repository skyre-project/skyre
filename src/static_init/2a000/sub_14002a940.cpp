// name: Setting_fDetectionLargeActorSizeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee08 is the setting "fDetectionLargeActorSizeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee08[];
extern "C" void dtor_141752240();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a940() throw(...) {
    AddSetting<GameSettings>(fDetectionLargeActorSizeMult_Setting);
    crt_atexit(dtor_141752240);
}
