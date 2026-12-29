// name: hkSolverAllocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkSolverAllocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
#include "types/hkSolverAllocator.h"
extern "C" long long hkSolverAllocator_allocate(void* self, unsigned int* size, bool useExactSize);  // 1410e0c10

extern "C" long long sub_1410e08f0(hkSolverAllocator* self, int numBytes) {
    if (!numBytes)
        return 0;
    unsigned int size /* name src: FO4_PDB */ = (unsigned int)(numBytes + 0x7F) & 0xFFFFFF80u;
    return hkSolverAllocator_allocate(self, &size, true);
}
