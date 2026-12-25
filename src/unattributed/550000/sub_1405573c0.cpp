// name: InitZeroedBufferScaled  // src: GUESS (confidence: low) (zeroes two qwords at buf, calls helper with scale, returns buf)
// Zero two qwords at p, call sub_140557e40(p), return p (EH-state frame via try/rethrow).
#include "types/Struct_1405573c0.h"
#include <windows.h>

extern "C" void sub_140557e40(void* p /* src: GUESS (low) */, float scale /* src: GUESS (low) */);

extern "C" Struct_1405573c0* sub_1405573c0(Struct_1405573c0* buf /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    try {
        buf->unk00 = 0;
        buf->unk08 = 0;
        sub_140557e40(buf, scale);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return buf;  // src: GUESS (low)
}
