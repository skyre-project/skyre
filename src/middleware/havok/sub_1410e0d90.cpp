// name: hkSolverAllocator::~hkSolverAllocator  // src: EXE (RTTI: slot 0 of hkSolverAllocator's vtable, the deleting destructor)
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkThreadMemory_dtor_e08b0(void** a1);  // 1410e08b0

extern "C" __int64 sub_1410e0d90(__int64 a1, char a2) {
    ((void (*)(__int64))hkThreadMemory_dtor_e08b0)(a1);
    if ((a2 & 5) == 5)
        ((void (*)(__int64, unsigned int))crt_global_delete)(a1, 0x468);
    return a1;
}
