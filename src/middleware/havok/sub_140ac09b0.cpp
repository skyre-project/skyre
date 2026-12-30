// name: hkScanReportUtil::dumpCallStack  // src: LE_MAP (?dumpCallStack@hkScanReportUtil@@SAXPAVhkStackTracer@@PAVhkTrackerScanSnapshot@@HAAVhkOstream@@@Z, grow rv6 G1)
// sub_140ac09b0: grow array at a2+0x50 to hold n entries, process each element via sub_140ac08f0, then release buffer if cap flag clear.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac09b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac09b0_a2 {
    unsigned char _pad_0[0x50];
    unsigned char callTree[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac09b0_a2) == 0x58, "Struct_140ac09b0_a2 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];

extern "C" int hkStackTracer_CallTree_getCallStackSize(void* self, int idx);  // 140ab2a20
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkStackTracer_CallTree_getCallStack_b29c0(void* self, int idx, void* arr, int n);  // 140ab29c0
extern "C" long long hkScanReportUtil_writeTraceText(void* tracer, void* snapshot, void* elem, void* stream);  // 140ac08f0

struct Opaque_140ac09b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac09b0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ac09b0(Opaque_140ac09b0_a1* tracer /* src: GUESS (medium) */, Struct_140ac09b0_a2* snapshot /* src: GUESS (medium) */, int idx /* src: GUESS (low) */, Opaque_140ac09b0_a4* stream /* src: GUESS (medium) */) {
    struct Buf {
        void* p;
        int v13;
        int v14;
    } b;
    b.p = 0;
    b.v13 = 0;
    b.v14 = 0x80000000u;
    long long result;
    int r = hkStackTracer_CallTree_getCallStackSize(&snapshot->callTree, idx);
    long long n = r;
    result = r;
    if (r > 0) {
        if ((b.v14 & 0x3FFFFFFF) < r) {
            int cap = r;
            if (r < 2 * (b.v14 & 0x3FFFFFFF))
                cap = 2 * (b.v14 & 0x3FFFFFFF);
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&b.p, cap, 8);
        }
        b.v13 = n;
        result = hkStackTracer_CallTree_getCallStack_b29c0(&snapshot->callTree, idx, b.p, n);
        for (long long i = 0; i < n; ++i)
            result = hkScanReportUtil_writeTraceText(tracer, snapshot, ((void**)b.p)[i], stream);
    }
    b.v13 = 0;
    if (b.v14 >= 0) {
        return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, b.p, (unsigned int)(b.v14 & 0x3FFFFFFF) << 3);
    }
    return result;
}
