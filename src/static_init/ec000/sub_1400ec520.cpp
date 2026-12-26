// name: Setting_fPositionGain_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ae0 is the setting "fPositionGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char desc_1420d1ae0[];
extern "C" void dtor_1417b4a60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec520() throw(...) {
    AddSetting<IniSettings>(desc_1420d1ae0);
    crt_atexit(dtor_1417b4a60);
}
