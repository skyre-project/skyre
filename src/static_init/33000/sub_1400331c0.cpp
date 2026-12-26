// name: Setting_iRelationshipAllyValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f2d0 is the setting "iRelationshipAllyValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f2d0[];
extern "C" void dtor_141757970();
extern "C" int atexit(void (*)());

extern "C" void sub_1400331c0() throw(...) {
    AddSetting<GameSettings>(desc_14209f2d0);
    atexit(dtor_141757970);
}
