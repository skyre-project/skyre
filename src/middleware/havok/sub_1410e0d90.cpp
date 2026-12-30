// name: hkSolverAllocator::~hkSolverAllocator  // src: EXE (RTTI: slot 0 of hkSolverAllocator's vtable, the deleting destructor)
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkThreadMemory_dtor_e08b0(void** self);  // 1410e08b0

extern "C" __int64 sub_1410e0d90(__int64 objAddr /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    ((void (*)(__int64))hkThreadMemory_dtor_e08b0)(objAddr);
    if ((freeFlags & 5) == 5)
        ((void (*)(__int64, unsigned int))crt_global_delete)(objAddr, 0x468);
    return objAddr;
}
