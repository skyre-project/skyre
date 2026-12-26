// name: Setting_iRelationshipRivalValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f330 is the setting "iRelationshipRivalValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f330[];
extern "C" void dtor_141757ba0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400334d0() throw(...) {
    AddSetting<GameSettings>(desc_14209f330);
    atexit(dtor_141757ba0);
}
