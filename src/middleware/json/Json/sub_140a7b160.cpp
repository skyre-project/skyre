// name: Json::Exception::Exception  // src: EXE (RTTI Json::Exception; stores vtbl_1419b60e0 as its own vptr)
// Json::Exception-style ctor: zero fields, set vtable, construct sub-object at +0x18.
#include <stdint.h>
#include "global_names.h"
typedef uint64_t u64;

extern "C" char DAT_1419b60e0[];
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0

extern "C" u64* sub_140a7b160(u64* self, u64* msg /* name src: FO4_PDB */) {
    try {
        self[1] = 0;
        self[2] = 0;
        self[0] = (u64)Json_Exception_vftable;
        std_string_ctor_0cbc0(self + 3, msg);
    } catch (...) {
        throw;
    }
    return self;
}
