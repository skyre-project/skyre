// name: StaticInit_AtExit_BGSMaterialType_Object_14207e298  // src: GUESS (confidence: medium) (only registers sub_141749e10 for exit, which hands it to sub_140322a60; the global at 14207e298; used by BGSMaterialType::InitItemImpl sub_1403225d0)
#include "static_object.h"

extern "C" void sub_141749e10();

extern "C" void sub_14001c5d0() {
    crt_atexit(sub_141749e10);
}
