// name: StaticInit_AtExit_Object_14332e308  // src: GUESS (confidence: medium) (only registers sub_1417b25e0 for exit, which hands it to sub_1417b260f; the global at 14332e308; used by BGSAddonNode::AddMasterParticleSystemToManager sub_14025bc00)
#include "static_object.h"

extern "C" void sub_1417b25e0();

extern "C" void sub_1400e8820() {
    crt_atexit(sub_1417b25e0);
}
