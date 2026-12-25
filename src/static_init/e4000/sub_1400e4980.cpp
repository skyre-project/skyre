// name: InitStaticObjectArrays  // src: GUESS (confidence: medium) (constructs two global arrays 8 and 9 elements with ctor/dtor pair, then registers atexit cleanup)
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_140eba3f0(void* p);
extern "C" void __cdecl sub_140eba450(void* p);
extern "C" void sub_1417b19a0(void);
extern "C" char DAT_1433017f8[];
extern "C" char DAT_143301838[];

extern "C" int sub_1400e4980(void) {
    try {
        EHVectorConstructorIterator(DAT_1433017f8, 8, 8, sub_140eba3f0, sub_140eba450);
        EHVectorConstructorIterator(DAT_143301838, 8, 9, sub_140eba3f0, sub_140eba450);
        return crt_atexit(sub_1417b19a0);
    } catch (...) {
        throw;
    }
}
