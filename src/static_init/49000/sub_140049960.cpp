// name: Setting_fCoverFiringReloadClipPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4848 is the setting "fCoverFiringReloadClipPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4848[];
extern "C" void dtor_141765b60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049960() throw(...) {
    AddSetting<GameSettings>(fCoverFiringReloadClipPercent_Setting);
    crt_atexit(dtor_141765b60);
}
