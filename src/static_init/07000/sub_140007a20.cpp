// name: StaticInit_AtExit_Object_14369ade0  // src: GUESS (confidence: medium) (only registers sub_14173bdb0 for exit, which hands it to sub_140cf3270; the global at 14369ade0; used by MenuManager::UpdateViewportLayout sub_1415bb5f0)
#include "static_object.h"

extern "C" void sub_14173bdb0();

extern "C" void sub_140007a20() {
    crt_atexit(sub_14173bdb0);
}
