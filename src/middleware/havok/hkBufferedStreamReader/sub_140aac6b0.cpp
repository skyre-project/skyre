// name: hkBufferedStreamReader::prepareBufferForRefill  // src: LE_MAP (?prepareBufferForRefill@hkBufferedStreamReader@@IAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkBufferedStreamReader.h"
extern "C" void hkString_memMove(char* a, char* b, char* c);  // 140aa5f80

extern "C" void sub_140aac6b0(hkBufferedStreamReader* self) {
    int markPos = self->buf.markPos;
    if (markPos < 0) {
        *(long long*)&self->buf.current = 0;
        return;
    }
    int markedBytes = self->buf.current - markPos;
    if (markedBytes < self->buf.markLimit) {
        if (markPos > 0) {
            int extraBlock = 0;
            int fullBlocks = markedBytes / 0x200;
            int restBytes = markedBytes % 0x200;
            int alignPadding = restBytes ? 0x200 - restBytes : 0;
            hkString_memMove(self->buf.begin + alignPadding, self->buf.begin + markPos, (char*)(unsigned long long)(unsigned)markedBytes);
            self->buf.markPos = alignPadding;
            extraBlock = restBytes != 0;
            int current = (fullBlocks + extraBlock) << 9;
            self->buf.current = current;
            self->buf.size = current;
        }
    } else {
        *(long long*)&self->buf.markPos = -1LL;
        *(long long*)&self->buf.current = 0;
    }
}
