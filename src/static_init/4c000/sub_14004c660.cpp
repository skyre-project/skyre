// name: Setting_fHandDamageSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b80 is the setting "fHandDamageSkillBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a5b80[];
extern "C" void dtor_141767780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c660() throw(...) {
    AddSetting<GameSettings>(desc_1420a5b80);
    atexit(dtor_141767780);
}
