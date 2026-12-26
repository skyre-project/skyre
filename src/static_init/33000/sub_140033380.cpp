// name: Setting_iRelationshipFoeValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f348 is the setting "iRelationshipFoeValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f348[];
extern "C" void dtor_141757ab0();
extern "C" int atexit(void (*)());

extern "C" void sub_140033380() throw(...) {
    AddSetting<GameSettings>(desc_14209f348);
    atexit(dtor_141757ab0);
}
