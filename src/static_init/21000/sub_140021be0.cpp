// name: StaticInit_AtExit_TESRace_ReleaseRecordArray_14209ccb0  // src: GUESS (confidence: high) (only registers sub_14174cae0 for exit, which calls ReleaseRecordArray; the global at 14209ccb0; used by TESRace::InitEquipPairTables sub_1403e8bf0)
#include "static_object.h"

extern "C" void sub_14174cae0();

extern "C" void sub_140021be0() {
    crt_atexit(sub_14174cae0);
}
