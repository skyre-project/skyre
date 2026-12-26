// name: Setting_fConeProjectileForceMultAngular_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9dc8 is the setting "fConeProjectileForceMultAngular")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceMultAngular[];
extern "C" void dtor_14176ead0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057af0() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileForceMultAngular);
    atexit(dtor_14176ead0);
}
