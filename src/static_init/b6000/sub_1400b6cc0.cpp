// name: Setting_fNonDialogVoiceDuckingFadeOut_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baba8 is the setting "fNonDialogVoiceDuckingFadeOut:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420baba8[];
extern "C" void dtor_1417a60b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6cc0() throw(...) {
    AddSetting<IniSettings>(desc_1420baba8);
    atexit(dtor_1417a60b0);
}
