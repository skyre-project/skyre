// name: StaticInit_AtExit_BGSRelationship_BGSRelationship_ClearNpcEntries_14209a578  // src: GUESS (confidence: high) (only registers sub_14174b650 for exit, which calls BGSRelationship::ClearNpcEntries; the global at 14209a578; used by BGSRelationship::InitItemImpl sub_1403a48c0)
#include "static_object.h"

extern "C" void sub_14174b650();

extern "C" void sub_14001f4a0() {
    crt_atexit(sub_14174b650);
}
