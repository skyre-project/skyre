// name: HasUnorderedObjectPair  // src: GUESS (confidence: low) (builds order-independent max,min key from two +0x14 ids, hashes it, probes a bucket chain for member)
// sub_14014f0a0: key = (max<<32)|min of two objects' +0x14 dwords; hash via sub_140ce25f0 and probe chain for key.
#include <stdint.h>
#include "types/TESForm.h"
#include "types/BSTScatterTableEntry_64.h"

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned DAT_1420766cc;
extern "C" void* DAT_1420766d8;
extern "C" void* DAT_1420766e8;

extern "C" bool sub_14014f0a0(TESForm* formA /* src: GUESS (medium) */, TESForm* formB /* src: GUESS (medium) */) {
    unsigned a = formA->formID;
    unsigned b = formB->formID;
    unsigned long long key = ((unsigned long long)(a >= b ? a : b) << 32) | (a >= b ? b : a);
    unsigned out;
    BSCRC32_CRC_8Bytes(&out, key);
    bool r = false;
    char* tbl = (char*)DAT_1420766e8;
    if (tbl) {
        unsigned idx = out & (DAT_1420766cc - 1);
        BSTScatterTableEntry_64* e = (BSTScatterTableEntry_64*)(tbl + (size_t)idx * 16);
        if (e->next) {
            for (;;) {
                if (e->key == key) { r = true; break; }
                e = (BSTScatterTableEntry_64*)(char*)e->next;
                if ((void*)e == DAT_1420766d8) break;
            }
        }
    }
    return r;
}
