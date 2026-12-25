// name: bnet::Presence::ParseStatus  // src: GUESS (confidence: high) (Parses a presence status string into the 2-byte status record at a1; returns a1)
// Parses a presence status string into the 2-byte status record at a1; returns a1.
#include <stdint.h>

extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" unsigned int sub_141487b30(char* a);

typedef int (*StriFn)(const char*, const char*);

extern "C" char* sub_141487970(char* a1, const char* a2) {
    unsigned short w;
    unsigned char ok;
    unsigned char cl;
    StriFn stri = (StriFn)bnet_StrICmp;
    if (stri(a2, "online") == 0) {
        ok = 1;
        w = 0x101;
    } else if (stri(a2, "idle") == 0) {
        ok = 1;
        w = 0x103;
    } else if (stri(a2, "offline") == 0) {
        ok = 1;
        w = 0x102;
    } else {
        ok = 0;
        *((unsigned char*)&w + 1) = 0;
    }
    if (ok) {
        cl = w;
        unsigned int v = sub_141487b30((char*)(uintptr_t)cl);
        a1[1] = 1;
        a1[0] = v;
        return a1;
    }
    if (stri(a2, "dnd") == 0 || stri(a2, "donotdisturb") == 0) {
        *(unsigned short*)a1 = 0x104;
        return a1;
    }
    if (stri(a2, "appear-offline") == 0)
        *(unsigned short*)a1 = 0x105;
    else
        a1[1] = 0;
    return a1;
}
