// name: Setting_fLockTrapGoOffBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd08 is the setting "fLockTrapGoOffBase")
#include "types/SettingInit.h"
extern "C" char desc_14209fd08[];
extern "C" void dtor_141753dc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d540() throw(...) {
    AddSetting<GameSettings>(desc_14209fd08);
    atexit(dtor_141753dc0);
}
