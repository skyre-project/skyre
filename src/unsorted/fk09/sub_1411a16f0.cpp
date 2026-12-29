// name: png_warning  // src: LE_MAP (_png_warning, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1411a16f0: strips optional '#... ' prefix when flags at +0x150 match and dispatches via callback at +0x108 (or sub_1411a1320 if null self)
#include "types/PngReadContext.h"
#include "skd_ints.h"
extern "C" int png_default_warning(PngReadContext* png, const char* message);  // 1411a1320

extern "C" int sub_1411a16f0(PngReadContext* readContext /* src: GUESS (medium) */, const char* message /* src: GUESS (medium) */) {
    int offset = 0;
    if (readContext) {
        if (((const unsigned int)readContext->flags & 0xC0000) != 0 && *message == '#') {
            offset = 1;
            for (s64 i = 1; i < 15; ++i) {
                if (message[i] == ' ')
                    break;
                ++offset;
            }
        }
        int (*fn)(__int64, const char*) = (int (*)(long long, const char*))readContext->warningHandler;
        if (fn)
            return fn((__int64)readContext, message + offset);
        return 0;
    }
    return png_default_warning(0, message);
}
