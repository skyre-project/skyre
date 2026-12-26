// name: Setting_fPickPocketActorSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1190 is the setting "fPickPocketActorSkillBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a1190[];
extern "C" void dtor_141754180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002db40() throw(...) {
    AddSetting<GameSettings>(desc_1420a1190);
    atexit(dtor_141754180);
}
