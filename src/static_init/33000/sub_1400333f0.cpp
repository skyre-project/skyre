// name: Setting_iRelationshipFriendValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f300 is the setting "iRelationshipFriendValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f300[];
extern "C" void dtor_141757b00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400333f0() throw(...) {
    AddSetting<GameSettings>(desc_14209f300);
    atexit(dtor_141757b00);
}
