// NiPSysAirFieldInheritVelocityCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldInheritVelocityCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAirFieldInheritVelocityCtlr.cpp.
#include "types/NiPSysModifierCtlr.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysAirFieldInheritVelocityCtlr.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a614a8[];
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&tls_memContext), old(tls_memContext) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fa48a0  name: NiPSysAirFieldInheritVelocityCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor sub_140fc0d30, sets vtable, returns null on failur)
// Allocates a 0x60-byte NiPSysAirFieldInheritVelocityCtlr under the TLS tag scope; returns null on failure.
// static
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::Create() {
    SKD_FN(140fa48a0);
    TagScope tag(0x42);  // src: GUESS (medium) sets the TLS alloc tag for the duration of the allocation
    NiPSysModifierFloatCtlr* result;  // src: GUESS (high) returned to caller, null on failure
    NiPSysModifierCtlr* mem = (NiPSysModifierCtlr*)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium) raw allocation of the 0x60-byte object
    result = (NiPSysModifierFloatCtlr*)mem;
    if (mem) {
        result->Construct();
        *(void**)mem = NiPSysAirFieldInheritVelocityCtlr_vftable;
    } else {
        result = nullptr;
    }
    return (NiPSysAirFieldInheritVelocityCtlr*)result;
}
