// name: Setting_fNonDialogVoiceDuckingFadeIn_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420babc0 is the setting "fNonDialogVoiceDuckingFadeIn:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420babc0[];
extern "C" void dtor_1417a6060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6c40() throw(...) {
    AddSetting<IniSettings>(desc_1420babc0);
    atexit(dtor_1417a6060);
}
