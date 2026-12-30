// name: bnet::Presence::ParseStatus  // src: GUESS (confidence: high) (Parses a presence status string into the 2-byte status record at a1; returns a1)
// Parses a presence status string into the 2-byte status record at a1; returns a1.
#include <stdint.h>

extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" unsigned int sub_141487b30(char* a);

typedef int (*StriFn)(const char*, const char*);

extern "C" char* sub_141487970(char* out /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    unsigned short w;
    unsigned char ok;
    unsigned char cl;
    StriFn stri = (StriFn)bnet_StrICmp;
    if (stri(text, "online") == 0) {
        ok = 1;
        w = 0x101;
    } else if (stri(text, "idle") == 0) {
        ok = 1;
        w = 0x103;
    } else if (stri(text, "offline") == 0) {
        ok = 1;
        w = 0x102;
    } else {
        ok = 0;
        *((unsigned char*)&w + 1) = 0;
    }
    if (ok) {
        cl = w;
        unsigned int v = sub_141487b30((char*)(uintptr_t)cl);
        out[1] = 1;
        out[0] = v;
        return out;
    }
    if (stri(text, "dnd") == 0 || stri(text, "donotdisturb") == 0) {
        *(unsigned short*)out = 0x104;
        return out;
    }
    if (stri(text, "appear-offline") == 0)
        *(unsigned short*)out = 0x105;
    else
        out[1] = 0;
    return out;
}
