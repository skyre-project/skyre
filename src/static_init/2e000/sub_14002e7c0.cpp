// name: Setting_fRelationshipMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f288 is the setting "fRelationshipMult")
#include "types/SettingInit.h"
extern "C" char desc_14209f288[];
extern "C" void dtor_141754950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e7c0() throw(...) {
    AddSetting<GameSettings>(desc_14209f288);
    atexit(dtor_141754950);
}
