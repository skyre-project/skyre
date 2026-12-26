// name: Setting_fPlayerCharacterDrawSheatheTimeout_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7318 is the setting "fPlayerCharacterDrawSheatheTimeout:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b7318[];
extern "C" void dtor_14179c340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a59b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7318);
    atexit(dtor_14179c340);
}
