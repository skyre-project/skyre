// name: png_format_buffer  // src: GUESS (confidence: medium) (libpng: chunk name and message as one text)
// sub_1411a15b0 -- png_format_buffer(png, buf, msg): render the 4-byte chunk name at png+0x24c into buf (letters
// copied, anything else as "[XX]" hex), then append ": " + up to 63 chars of msg, or just terminate when msg is null.
#include "field_vcall_ref_lock_dyn_cast.h"
#include "global_names.h"

extern "C" const char str_141ab8ca8[];  // "0123456789ABCDEF"
extern "C" char* crt_strncpy(char*, const char*, unsigned long long);  // 1415a9a20: strncpy

extern "C" void sub_1411a15b0(char* png, unsigned char* buf, const char* msg) {
    int n = 0;
    long long i = 0;
    unsigned char* p = buf;
    do {
        unsigned char b = F_(unsigned char, png, 0x24c + i);
        i++;
        if ((unsigned)(b - 0x41) < 0x3a && 5 < (unsigned)(b - 0x5b)) {
            n++;
            *p = b;
            p++;
        } else {
            *p = 0x5b;
            n += 4;
            p[1] = str_0123456789ABCDEFlibpngErrorNo[b >> 4];
            p[2] = str_0123456789ABCDEFlibpngErrorNo[b & 0xf];
            p[3] = 0x5d;
            p += 4;
        }
    } while (i < 4);
    if (msg == 0) {
        buf[n] = 0;
        return;
    }
    buf[n] = 0x3a;
    buf[n + 1] = 0x20;
    crt_strncpy((char*)(buf + (n + 2)), msg, 0x3f);
    (buf + (n + 2))[0x3f] = 0;
}
