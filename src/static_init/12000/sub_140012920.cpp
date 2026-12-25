// name: StaticInit_SmartPointerTable_1421a4280  // src: GUESS (confidence: high) (constructs a global array of 1,048,576 records of 16 bytes with a reference-counted member, registers its destructor)
// sub_140012920 (SkyrimSE.exe 1.7.104.0): dynamic initializer for a 16 MB global array
// (0x1421a4280): 1,048,576 elements of 16 bytes. Zero-fills it, runs the element
// constructor over it via the CRT EH vector-ctor helper (ctor 0x140227db0, element
// dtor 0x140227dc0 for unwinding), then atexit()s the array destructor stub.
#include <string.h>
extern "C" {
extern char g_1421a4280[];
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*)); // CRT 0x1415a7fc4
void sub_140227db0(void*);
void sub_140227dc0(void*);
void dtor_1417436f0();
int atexit(void (*)());
}

extern "C" void sub_140012920()
{
    memset(g_1421a4280, 0, 0x1000000);
    EHVectorConstructorIterator(g_1421a4280, 0x10, 0x100000, sub_140227db0, sub_140227dc0);
    atexit(dtor_1417436f0);
}
