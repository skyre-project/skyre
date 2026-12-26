// name: Setting_fZKeySpringElasticity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa020 is the setting "fZKeySpringElasticity")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeySpringElasticity[];
extern "C" void dtor_1417751a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061f70() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeySpringElasticity);
    atexit(dtor_1417751a0);
}
