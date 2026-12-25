// name: hkThreadMemory::blockAllocBatch  // src: HAVOK_SDK (vtable slot 0x6 of hkThreadMemory, declared by hkMemoryAllocator: void blockAllocBatch(void* ptrsOut, std::int32_t numPtrs, std::int32_t blockSize))
// Fills out[0..count) with vfunc+8 results on a1 (size > 0x2000: tail-dispatch to a1[1] vfunc+0x30).
extern "C" void sub_1410e0f90(void** self, void** ptrsOut, int numPtrs, int blockSize) {
    if (blockSize > 0x2000) {
        void* p = self[1];
        (*(void (**)(void*))(*(char**)p + 0x30))(p);
        return;
    }
    long long i = 0;
    long long n = numPtrs;
    for (; i < n; i++) {
        ptrsOut[i] = (*(void* (**)(void*, int))(*(char**)self + 8))(self, blockSize);
    }
}
