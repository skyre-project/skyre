// name: `anonymous namespace'::FindActorsToRespondToCrimeinHighListVisitor::~FindActorsToRespondToCrimeinHighListVisitor  // src: FO4_PDB (??1FindActorsToRespondToCrimeinHighListVisitor@?A0x91d23368@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.0)
// Releases two refcounted handles (a1[1] then a1[0]); calls vtable[+8] on the zero-check.
#include <intrin.h>
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_1406baec0_handles: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406baec0_handles {
    void* firstRef;                        // 00  src: GUESS (low)
    void* secondRef;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406baec0_handles) == 0x10, "Struct_1406baec0_handles layout");
}
extern "C" void sub_1406baec0(Struct_1406baec0_handles* handles /* src: GUESS (medium) */) {
    TESObjectREFR* handle = (TESObjectREFR*)handles->secondRef;  // src: GUESS (medium)
    if (handle) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1);  // src: GUESS (medium)
        if (((unsigned)(prevCount - 1) & 0x3ff) == 0) {
            char* owned = (char*)&static_cast<BSHandleRefObject&>(*handle);  // src: GUESS (low)
            (*(void (**)(void*))(*(char**)owned + 8))(owned);
        }
    }
    handle = (TESObjectREFR*)handles->firstRef;
    if (handle) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1);  // src: GUESS (medium)
        if (((unsigned)(prevCount - 1) & 0x3ff) == 0) {
            char* owned = (char*)&static_cast<BSHandleRefObject&>(*handle);  // src: GUESS (low)
            (*(void (**)(void*))(*(char**)owned + 8))(owned);
        }
    }
}
