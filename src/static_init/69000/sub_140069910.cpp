// name: Setting_iMaxSummonedCreatures_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab838 is the setting "iMaxSummonedCreatures")
#include "types/SettingInit.h"
extern "C" char desc_1420ab838[];
extern "C" void dtor_14177a1a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140069910() throw(...) {
    AddSetting<GameSettings>(desc_1420ab838);
    atexit(dtor_14177a1a0);
}
