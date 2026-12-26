// name: Setting_fAlchemySkillFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaad0 is the setting "fAlchemySkillFactor")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaad0[];
extern "C" void dtor_14176e080();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056a70() throw(...) {
    AddSetting<GameSettings>(DAT_1420aaad0);
    crt_atexit(dtor_14176e080);
}
