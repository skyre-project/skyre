// name: hkTrackerLayoutCalculator::calcMemberNames  // src: LE_MAP (?calcMemberNames@hkTrackerLayoutCalculator@@QAEXPBVhkTrackerTypeTreeNode@@AAV?$hkArray@DUhkContainerHeapAllocator@@@@AAV?$hkArray@HUhkContainerHeapAllocator@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Calls sub_140ac3ee0 with a stack out-slot, then dispatches vtbl+0x20 on DAT_1420bce00 when the slot's sign bit is clear.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
namespace {
struct OutSlot {
    char* p;
    int a;
    int b;
    char c;
};
}

extern "C" long long hkTrackerLayoutCalculator_calcMemberNames_c3ee0(long long, long long, void*, long long, long long);  // 140ac3ee0
extern "C" char DAT_1420bce00[];

extern "C" long long sub_140ac3020(long long calc /* src: GUESS (low) */, long long type /* src: GUESS (medium) */, long long a3, long long namesOffset /* name src: FO4_PDB */) {
    OutSlot s;
    s.p = &s.c;
    s.b = 0x80000080;
    s.a = 1;
    s.c = 0;
    long long result = hkTrackerLayoutCalculator_calcMemberNames_c3ee0(calc, type, &s.p, a3, namesOffset);
    s.a = 0;
    if (s.b >= 0)
        return ((long long (*)(hkMemoryAllocator*, char*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc, s.p, s.b & 0x3FFFFFFF);
    return result;
}
