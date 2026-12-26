// name: Setting_fAudioMasterVolume_AudioMenu_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c28 is the setting "fAudioMasterVolume:AudioMenu")
#include "types/SettingInit.h"
extern "C" char desc_1420b4c28[];
extern "C" void dtor_141792200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093270() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b4c28);
    atexit(dtor_141792200);
}
