// name: hkStdioStreamWriter::hkStdioStreamWriter_StdStream  // src: GUESS (confidence: medium) (sets the vtable and takes stdout or stderr as its file, not its own)
// hkStdioStreamWriter ctor: sets up writer fields and stream from __acrt_iob_func(a2==2 ? 2 : 1)
#include "types/hkStdioStreamWriter.h"
#include "global_names.h"
extern "C" char DAT_1419bf040[];
extern "C" __declspec(dllimport) void* __acrt_iob_func(unsigned int);

extern "C" hkStdioStreamWriter* sub_140aad0b0(hkStdioStreamWriter* p, int streamId /* src: GUESS (medium) */) {
    p->memSizeAndFlags = 0xFFFF;
    unsigned int v = 1;
    p->referenceCount = 1;
    *(void**)p = hkStdioStreamWriter_vftable;
    p->owned = 0;
    if (streamId == 2)
        v = 2;
    p->handle = __acrt_iob_func(v);
    return p;
}
