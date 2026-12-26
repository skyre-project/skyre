// name: Setting_iNumberGuardsCrimeResponse_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd98 is the setting "iNumberGuardsCrimeResponse")
#include "types/SettingInit.h"
extern "C" char desc_14209fd98[];
extern "C" void dtor_141757880();
extern "C" int atexit(void (*)());

extern "C" void sub_140033070() throw(...) {
    AddSetting<GameSettings>(desc_14209fd98);
    atexit(dtor_141757880);
}
