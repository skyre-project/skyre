// name: StaticInit_AtExit_Object_1433017e8  // src: GUESS (confidence: medium) (only registers sub_1417b1960 for exit, which hands it to sub_1417b1996; the global at 1433017e8; used by MemoryManager::UnregisterArchive sub_140eb4ed0)
#include "static_object.h"

extern "C" void sub_1417b1960();

extern "C" void sub_1400e4970() {
    crt_atexit(sub_1417b1960);
}
