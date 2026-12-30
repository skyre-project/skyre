// name: Json::LogicError::LogicError  // src: FO4_PDB (Json::LogicError::LogicError, vtref sim 0.65)
#include <windows.h>
#include "global_names.h"
typedef unsigned long long u64;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" char DAT_1419b60e0[];
extern "C" char DAT_1419b6110[];
extern "C" u64* sub_140a7b1e0(u64* exc /* src: GUESS (medium) */, u64* msg /* name src: FO4_PDB */) {
    exc[1] = 0;
    exc[2] = 0;
    *(char**)exc = Json_Exception_vftable;
    try {
        std_string_ctor_0cbc0(exc + 3, msg);
    } catch (...) { throw; }
    *(char**)exc = Json_LogicError_vftable;
    return exc;
}
