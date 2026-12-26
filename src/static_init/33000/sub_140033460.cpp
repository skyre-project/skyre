// name: Setting_iRelationshipLoverValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f2b8 is the setting "iRelationshipLoverValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f2b8[];
extern "C" void dtor_141757b50();
extern "C" int atexit(void (*)());

extern "C" void sub_140033460() throw(...) {
    AddSetting<GameSettings>(desc_14209f2b8);
    atexit(dtor_141757b50);
}
