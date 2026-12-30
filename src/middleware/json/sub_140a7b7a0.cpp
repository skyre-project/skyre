// name: Json::RuntimeError::RuntimeError  // src: EXE (RTTI Json::RuntimeError; constructor stores vtbl_1419b60f8)
// Json::RuntimeError ctor (vtable at 0x1419b60f8 over Json::Exception vtable at 0x1419b60e0); copies message string at +0x18.
#include "types/Json__RuntimeError.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" uint64_t* std_string_ctor_0cbc0(uint64_t* self, uint64_t* other);  // 14010cbc0
extern "C" char DAT_1419b60e0[];
extern "C" char DAT_1419b60f8[];

extern "C" uint64_t* sub_140a7b7a0(Json__RuntimeError* runtimeErr /* src: GUESS (medium) */, uint64_t* msg /* name src: FO4_PDB */) {
    try {
        runtimeErr->unk08 = 0;
        runtimeErr->unk10 = 0;
        *(void**)runtimeErr = Json_Exception_vftable;
        std_string_ctor_0cbc0((uint64_t*)runtimeErr + 3, msg);
        *(void**)runtimeErr = Json_RuntimeError_vftable;
        return (uint64_t*)runtimeErr;
    } catch (...) {
        throw;
    }
}
