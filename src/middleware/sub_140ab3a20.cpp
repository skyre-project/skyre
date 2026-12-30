// name: hkBaseSystem::initThread  // src: LE_MAP (?initThread@hkBaseSystem@@YA?AW4hkResult@@PAVhkMemoryRouter@@@Z, grow rv6 G1)
// sub_140ab3a20: calls sub_140aa38d0(a1), then sub_140aa8880(), and returns 0.
#include "types/hkLifoAllocator.h"
extern "C" void hkMemoryRouter_replaceInstance(char* a);  // 140aa38d0
extern "C" void hkMonitorStream_init();  // 140aa8880

extern "C" long long sub_140ab3a20(hkLifoAllocator* allocator /* src: GUESS (low) */) {
    hkMemoryRouter_replaceInstance((char*)allocator);
    hkMonitorStream_init();
    return 0;
}
