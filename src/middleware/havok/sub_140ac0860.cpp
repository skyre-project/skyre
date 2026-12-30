// name: hkScanReportUtil::dumpAllocationCallStack  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 2 matched callees agree; declared static void hkScanReportUtil::dumpAllocationCallStack(hkStackTracer *,hkTrackerScanSnapshot *,void *,hkOstream &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkStackTracer.h"
#include "types/hkOstream.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"

namespace {
// Struct_140ac0860_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac0860_result {
    unsigned char _pad_0[0x10];
    int callStackIndex;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac0860_result) == 0x14, "Struct_140ac0860_result layout");
}
// sub_140ac0860: look up an allocation record by (a2,a3); if absent, log "Allocation (...) not found!", else dispatch to sub_140ac09b0 when index >= 0.
extern "C" char DAT_1419c0488[];
extern "C" char DAT_1419c0498[];
extern "C" void* hkOstream_write_char_const(char* self, char* s);  // 140aaf000
extern "C" void* hkTrackerScanSnapshot_hkMemoryTracker_FindRange_Allocations(char* a, void* b);  // 140ab8be0
extern "C" Struct_140aaf000* hkOstream_write_void_const(void* a, void* b);  // 140aaef40
extern "C" void* hkScanReportUtil_dumpCallStack(char* tracer, char* snapshot, int idx, char* stream);  // 140ac09b0

struct Opaque_140ac0860_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ac0860(hkStackTracer* tracer, hkTrackerScanSnapshot* scanSnapshot, Opaque_140ac0860_a3* ptr, hkOstream* stream) {
    Struct_140ac0860_result* result = (Struct_140ac0860_result*)hkTrackerScanSnapshot_hkMemoryTracker_FindRange_Allocations((char*)scanSnapshot, ptr);
    if (result) {
        int v = result->callStackIndex;
        if (v >= 0)
            return hkScanReportUtil_dumpCallStack((char*)tracer, (char*)scanSnapshot, v, (char*)stream);
        return result;
    }
    void* ostream = hkOstream_write_char_const((char*)stream, str_Allocation);
    Struct_140aaf000* addressStream = hkOstream_write_void_const(ostream, ptr);
    return hkOstream_write_char_const((char*)addressStream, str_notFound);
}
