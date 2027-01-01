// name: GFxStream::ReadStringWithLength::StringReader::InitString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 1 matched callees agree; a local class of GFxStream::ReadStringWithLength)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d78140: copy n bytes from a stream object's buffer into dst, refilling via sub_140d78540 when empty.
#include "types/GFxStream.h"
extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540

extern "C" long long sub_140d78140(GFxStream* self /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (low) */) {
    unsigned long long i = 0;
    unsigned int next;
    long long result;
    if (length) {
        do {
            GFxStream* log = (GFxStream*)self->pLog;
            unsigned int unk4C = log->Pos;
            int bytesLeft = log->DataSize - (int)unk4C;
            log->UnusedBits = 0;
            if (bytesLeft < 1) {
                GFxStream_PopulateBuffer(log, 1);
                unk4C = log->Pos;
            }
            char ch = *(char*)(unk4C + (unsigned long long)log->pBuffer);
            next = unk4C + 1;
            result = next;
            log->Pos = next;
            out[i] = ch;
            ++i;
        } while (i < length);
    }
    return result;
}
