// name: bnet::ServerTable::ServerTable_CopyAddresses  // src: GUESS (confidence: medium) (Constructs a 0x14-element array of 0x448-byte objects at a1 via the vector ctor iterator, then calls bnet::ServerAddress::CopyTexts per element)
// Constructs a 0x14-element array of 0x448-byte objects at a1 via the vector ctor iterator, then calls sub_141384560 per element.
#include <windows.h>
#include <stdint.h>

extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl bnet_ServerAddress_ctor(void* p);  // 141384130
extern "C" void __cdecl bnet_ServerAddress_dtor(void* p);  // 1412f9f40
extern "C" void bnet_ServerAddress_CopyTexts(void* a, void* b);  // 141384560

extern "C" void* sub_141383e20(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    int n = 0x14;
    EHVectorConstructorIterator(dest, 0x448, 0x14, bnet_ServerAddress_ctor, bnet_ServerAddress_dtor);
    char* cur = (char*)dest;
    intptr_t d = (char*)source - (char*)dest;
    do {
        bnet_ServerAddress_CopyTexts(cur, (void*)(d + (intptr_t)cur));
        cur += 0x448;
        --n;
    } while (n);
    return dest;
}
