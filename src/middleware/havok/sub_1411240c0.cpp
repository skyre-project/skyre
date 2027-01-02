// name: hkRemoteObjectProcess::addListener  // src: HAVOK_SDK (between matched neighbours of the same object 0.905, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkRemoteObjectProcess::addListener(hkRemoteObjectServerSideListener *))
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkRemoteObjectServerSideListener.h"
#include "types/hkRemoteObjectProcess.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ArrData {
    void** data;
    int count;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
// Appends a2 to the pointer array at process+0x40 (growing if full); returns the data pointer.
extern "C" void* sub_1411240c0(hkRemoteObjectProcess* process /* src: GUESS (medium) */, hkRemoteObjectServerSideListener* listener /* name src: FO4_PDB */) {
    ArrData* v2 = (ArrData*)&process->listeners;
    if (v2->count == (int)((unsigned int)process->listeners.capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, v2, 8);
    void* result = v2->data;
    v2->data[v2->count++] = listener;
    return result;
}
