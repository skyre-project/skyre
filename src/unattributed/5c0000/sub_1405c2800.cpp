// name: `anonymous namespace'::ReticuleController::~ReticuleController  // src: FO4_PDB (??1ReticuleController@?A0xb438d2b7@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 5.0 above the next one)
// Release ref-counted sub-object at (*a1)+0x20; when low 10 bits of count hit zero, call vtable slot 1.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405c2800_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c2800_owner {
    unsigned char _pad_0[0x20];
    int handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c2800_owner) == 0x24, "Struct_1405c2800_owner layout");
}

extern "C" __int64 sub_1405c2800(s64* ownerPtr /* src: GUESS (medium) */) {
    __int64 result = 0;  // src: GUESS (medium)
    try {
        Struct_1405c2800_owner* owner = (Struct_1405c2800_owner*)*ownerPtr;  // src: GUESS (medium)
        if (owner) {
            volatile long* refCounted = (volatile long*)&owner->handleRefObject;  // src: GUESS (medium)
            result = (unsigned int)(_InterlockedExchangeAdd(refCounted + 2, -1) - 1);
            if ((result & 0x3FF) == 0)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)(refCounted);
        }
    } catch (...) {
        throw;
    }
    return result;
}
