// name: Setting_fPlayerCharacterAttackIntroLength_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b72e8 is the setting "fPlayerCharacterAttackIntroLength:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b72e8[];
extern "C" void dtor_14179c2f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5930() throw(...) {
    AddSetting<IniSettings>(desc_1420b72e8);
    atexit(dtor_14179c2f0);
}
