// name: Setting_iFavorLoverValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f390 is the setting "iFavorLoverValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f390[];
extern "C" void dtor_141757470();
extern "C" int atexit(void (*)());

extern "C" void sub_140032ac0() throw(...) {
    AddSetting<GameSettings>(desc_14209f390);
    atexit(dtor_141757470);
}
