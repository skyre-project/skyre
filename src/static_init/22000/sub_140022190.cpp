// name: StaticInit_AtExit_TESTopicInfo_BSTScatterTable_14209deb0  // src: GUESS (confidence: high) (only registers sub_14174cf80 for exit, which calls BSTScatterTable::Clear; the global at 14209deb0; used by TESTopicInfo::KillSDM sub_1403f1380)
#include "static_object.h"

extern "C" void sub_14174cf80();

extern "C" void sub_140022190() {
    crt_atexit(sub_14174cf80);
}
