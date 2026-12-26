// name: Setting_fNonDialogVoiceDucking_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bab90 is the setting "fNonDialogVoiceDucking:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420bab90[];
extern "C" void dtor_1417a6010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6bc0() throw(...) {
    AddSetting<IniSettings>(desc_1420bab90);
    atexit(dtor_1417a6010);
}
