// name: ReadTenDwordFields  // src: GUESS (confidence: low) (nine 4-byte reads plus a tenth into one buffer via stream vfunc +0x18, advancing the stream position)
// sub_141094d30: reads ten 4-byte fields (offsets 0,4,8,0x10..0x28) via stream vfunc +0x18, accumulating byte counts at stream+8.
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>

namespace {
typedef int (*ReadFn)(void*, void*, unsigned int, int*, int);

__forceinline int Step(NiStream* self /* src: GUESS (high) */, char* dst /* src: GUESS (medium) */, int* cnt /* src: GUESS (medium) */) {
    NiBinaryStream* obj = self->oStr;
    *cnt = 4;
    int bytesRead = (*(ReadFn*)((char*)obj + 0x18))(obj, dst, 4u, cnt, 1);  // src: GUESS (medium)
    *cnt = 4;
    *(int*)&obj->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}
}

extern "C" int sub_141094d30(NiStream* self, char* buffer /* src: GUESS (medium) */) {
    int cnt;  // src: GUESS (medium)
    Step(self, buffer, &cnt);
    Step(self, buffer + 4, &cnt);
    Step(self, buffer + 8, &cnt);
    Step(self, buffer + 0x10, &cnt);
    Step(self, buffer + 0x14, &cnt);
    Step(self, buffer + 0x18, &cnt);
    Step(self, buffer + 0x1c, &cnt);
    Step(self, buffer + 0x20, &cnt);
    Step(self, buffer + 0x24, &cnt);
    NiBinaryStream* obj = self->oStr;
    cnt = 4;
    int result = (((ReadFn)obj->_writeFn))(obj, buffer + 0x28, 4u, &cnt, 1);  // src: GUESS (medium)
    *(int*)&obj->_absoluteCurrentPos += result;
    return result;
}
