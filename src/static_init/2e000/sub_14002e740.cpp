// name: Setting_fRelationshipBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f2a0 is the setting "fRelationshipBase")
#include "types/SettingInit.h"
extern "C" char desc_14209f2a0[];
extern "C" void dtor_141754900();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e740() throw(...) {
    AddSetting<GameSettings>(desc_14209f2a0);
    atexit(dtor_141754900);
}
