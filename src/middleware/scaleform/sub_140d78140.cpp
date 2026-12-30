// name: GFxStream::ReadStringWithLength::StringReader::InitString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 1 matched callees agree; a local class of GFxStream::ReadStringWithLength)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d78140: copy n bytes from a stream object's buffer into dst, refilling via sub_140d78540 when empty.
#include "types/GFxStream.h"
#include "types/Struct_140d271d0.h"
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540

extern "C" long long sub_140d78140(GFxStream* self /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (low) */) {
    unsigned long long i = 0;
    unsigned int next;
    long long result;
    if (length) {
        do {
            Struct_140d271d0* log = (Struct_140d271d0*)self->pLog;
            unsigned int unk4C = log->bufferPosition;
            int bytesLeft = log->bufferedSize - (int)unk4C;
            log->unusedBitCount = 0;
            if (bytesLeft < 1) {
                GFxStream_PopulateBuffer(log, 1);
                unk4C = log->bufferPosition;
            }
            char ch = *(char*)(unk4C + (unsigned long long)log->buffer);
            next = unk4C + 1;
            result = next;
            log->bufferPosition = next;
            out[i] = ch;
            ++i;
        } while (i < length);
    }
    return result;
}
