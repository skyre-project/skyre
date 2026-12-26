// name: Setting_iDragonFastTravelMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0440 is the setting "iDragonFastTravelMinDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a0440[];
extern "C" void dtor_141757290();
extern "C" int atexit(void (*)());

extern "C" void sub_140032820() throw(...) {
    AddSetting<GameSettings>(desc_1420a0440);
    atexit(dtor_141757290);
}
