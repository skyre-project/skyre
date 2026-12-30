// name: BufferedRange::ReserveRange  // src: GUESS (confidence: low) (computes base+offset+length against cached limit, updates cursor and size fields on success, writes )
// locals: src: GUESS (confidence: medium) (named from their use)
// Range reserve/commit helper: computes [base+off, base+off+len) against cached limits, updates cursor/size fields on success, writes result record to out.
#include "types/basic_stringbuf.h"
extern "C" unsigned long long* sub_14013a6a0(basic_stringbuf* self, unsigned long long* out, unsigned long long* in, int flags)
{
    unsigned long long position = in[0] + in[1];
    long long* unk38 = (long long*)self->getNext;
    unsigned long long putNext = *(unsigned long long*)self->putNext;
    long long getNext = *unk38;
    if (putNext && *(unsigned long long*)&self->seekhigh < putNext)
        *(unsigned long long*)&self->seekhigh = putNext;
    unsigned long long* unk18 = (unsigned long long*)self->getBegin;
    unsigned long long unk68 = (unsigned long long)self->seekhigh;
    unsigned long long bufferStart = *unk18;
    if (position > unk68 - bufferStart || (position && (((flags & 1) != 0 && !getNext) || ((flags & 2) != 0 && !putNext))))
    {
        *out = 0xFFFFFFFFFFFFFFFFULL;
    }
    else
    {
        unsigned long long newNext = bufferStart + position;
        if ((flags & 1) != 0 && getNext)
        {
            *unk38 = (long long)newNext;
            **(int**)&self->getRemaining = (int)(unk68 - newNext);
        }
        if ((flags & 2) != 0 && putNext)
        {
            int putRemaining = (int)((long long)*(int*)self->putRemaining + (long long)*(unsigned long long*)self->putNext - (long long)newNext);
            **(unsigned long long**)&self->putBegin = bufferStart;
            **(unsigned long long**)&self->putNext = newNext;
            **(int**)&self->putRemaining = putRemaining;
        }
        *out = position;
    }
    out[1] = 0;
    out[2] = 0;
    return out;
}
