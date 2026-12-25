// name: hkIstream::eatwhite  // src: GUESS (confidence: medium) (peeks up to 0x40 characters and skips blanks at their start; the read operators call it)
#include <intrin.h>

extern "C" __int64 sub_140c5a560(void** a1);
extern "C" __int64 sub_140c5a560(void** a1) {
    char buf[0x40];
    int n, ws, i;
    __int64 mask;
    (*(void (**)(void*, int))((char*)*a1 + 0x38))(a1, 0x40);
    n = (*(int (**)(void*, char*, int))((char*)*a1 + 0x20))(a1, buf, 0x40);
    if (n) {
        mask = 0x100002600LL;
        for (;;) {
            ws = 0;
            i = 0;
            if (n > 0) {
                for (;;) {
                    unsigned char c = buf[i];
                    if (c > 0x20u || !_bittest64(&mask, c))
                        break;
                    ++ws;
                    if (++i >= n)
                        goto refill;
                }
                (*(void (**)(void*, int))((char*)*a1 + 0x40))(a1, n);
                return (*(__int64 (**)(void*, int))((char*)*a1 + 0x28))(a1, ws);
            }
        refill:
            (*(void (**)(void*, int))((char*)*a1 + 0x38))(a1, 0x40);
            n = (*(int (**)(void*, char*, int))((char*)*a1 + 0x20))(a1, buf, 0x40);
            if (!n)
                return n;
        }
    }
    return n;
}
