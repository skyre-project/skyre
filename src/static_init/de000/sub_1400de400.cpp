// name: InitGlobals_de000  // src: GUESS (confidence: low) (static initializer for globals 0x1420c5b48..0x1420c5c60, ends with atexit registration)
// sub_1400de400: static init for globals 0x1420c5b48..0x1420c5c60, then atexit(sub_1417b0a60)
extern "C" char DAT_1420c5b48[];
extern "C" char DAT_1420c5b58[];
extern "C" char DAT_1420c5c48[];
extern "C" char DAT_1420c5c58[];
extern "C" unsigned int DAT_1420c5b50;
extern "C" void* DAT_1420c5c60;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_140bd72b0(void* p);
extern "C" void __cdecl NiPointer_Release_55d00(void* p);  // 140555d00
extern "C" void bhkIWorldStepListener_Init(void);  // 1417b0a60

extern "C" int sub_1400de400() {
    try {
        BSReadWriteLock_ctor((unsigned int*)DAT_1420c5b48);
        DAT_1420c5b50 = 0;
        EHVectorConstructorIterator((void*)DAT_1420c5b58, 8, 0x1E, sub_140bd72b0, NiPointer_Release_55d00);
        BSTArrayHeapAllocator_ctor(DAT_1420c5c48);
        BSTArrayBase_ctor(DAT_1420c5c58);
        DAT_1420c5c60 = 0;
        return crt_atexit(bhkIWorldStepListener_Init);
    } catch (...) {
        throw;
    }
}
