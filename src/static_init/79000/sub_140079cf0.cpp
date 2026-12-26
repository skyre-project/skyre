// name: Setting_sRSMNoseTypes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade90 is the setting "sRSMNoseTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseTypes[];
extern "C" void dtor_141785910();
extern "C" int atexit(void (*)());

extern "C" void sub_140079cf0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMNoseTypes);
    atexit(dtor_141785910);
}
