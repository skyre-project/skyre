// name: hkClass::getSignature  // src: HAVOK_SDK (between matched neighbours of the same object 0.806; the same declaration in the 2010.2.0-r1 x86 libraries; declared unsigned int hkClass::getSignature(int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab20c0: CRC32 stream-writer loop over a chain, then finalize.
#include <windows.h>
#include <stdint.h>
#include "types/hkClass.h"
#include "global_names.h"

extern "C" char DAT_1419bf5a8[];
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" void hkClass_writeSignature(char* a, void* b);  // 140ab2150
extern "C" unsigned int sub_140ab2590(char* a);

namespace {
struct Crc32StreamWriter {
    void** vt;
    int v6;
    char pad[4];
    unsigned int v7;
};
}

extern "C" unsigned int sub_140ab20c0(hkClass* self, char signatureFlags) {
    Crc32StreamWriter s;
    s.v6 = 0x1FFFF;
    s.v7 = 0xFFFFFFFFu;
    bool skipParent = (signatureFlags & 1) == 0;
    s.vt = (void**)hkCrc32StreamWriter_vftable;
    for (hkClass* i = self; i; i = (hkClass*)hkClass_getParent_b16d0((char*)i)) {
        hkClass_writeSignature((char*)i, &s);
        if (!skipParent)
            break;
    }
    return sub_140ab2590((char*)&s);
}
