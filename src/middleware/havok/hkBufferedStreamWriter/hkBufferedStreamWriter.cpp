// hkBufferedStreamWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkBufferedStreamWriter.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryRouter.h"
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "types/hkStreamWriter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419beef0[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkMemoryRouter_alignedAlloc(void* p, int size, int align);  // 140aa3970
extern "C" char DAT_1419bef50[];
extern "C" char DAT_1419bef58[];

// sub_140aac8c0  name: hkBufferedStreamWriter::hkBufferedStreamWriter  // src: EXE (RTTI hkBufferedStreamWriter; stores its vtable into this last (constructor), in no vtable slot)
// hkBufferedStreamWriter ctor: init fields, acquire TLS-backed buffer via sub_140aa3970(size 0x40).
char* hkBufferedStreamWriter::ctor(char* backingStream /* src: GUESS (high) */, int nbytes /* src: GUESS (medium) */) {
    SKD_FN(140aac8c0);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = hkBufferedStreamWriter_vftable;
    *(void**)&this->stream = backingStream;
    this->ownBuffer = 1;
    if (backingStream)
        hkReferencedObject_AddReference(backingStream);
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    *(void**)&this->buf = hkMemoryRouter_alignedAlloc(v->heap, nbytes, 0x40);
    this->bufSize = 0;
    this->bufCapacity = nbytes;
    return (char*)this;
}

// sub_140aacc40  name: hkBufferedStreamWriter::tell  // src: HAVOK_SDK (vtable slot 0x8 of hkBufferedStreamWriter, declared by hkStreamWriter: std::int32_t tell())
// sub_140aacc40: calls vfunc+0x40 on *(a1+0x10) if set (returns -1 on negative), then returns result + *(int*)(a1+0x20).
// locals: src: GUESS (confidence: medium) (named from their use)
int hkBufferedStreamWriter::tell() {
    SKD_FN(140aacc40);
    hkStreamWriter* stream = this->stream;
    int streamPos;
    if (stream) {
        streamPos = stream->tell();
        if (streamPos < 0)
            return -1;
    } else {
        streamPos = 0;
    }
    return streamPos + this->bufSize;
}

// sub_140aacc80  name: hkBufferedStreamWriter::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkBufferedStreamWriter, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// Calls collector->vt[0x28]("Buffer", a1->0x18, a1->0x24) then tail-calls collector->vt[0x18]("stream", a1->0x10, 0).
long long hkBufferedStreamWriter::calcContentStatistics_140aacc80(void* collector /* src: GUESS (high) */) {
    SKD_FN(140aacc80);
    (*(void (**)(void*, int, const char*, void*, unsigned int, int))(*(char**)collector + 0x28))(
        collector, 1, str_Buffer, this->buf, this->bufCapacity, 0);
    return (*(long long (**)(void*, const char*, void*, int))(*(char**)collector + 0x18))(
        collector, str_stream, this->stream, 0);
}

// sub_140aaccf0  name: hkBufferedStreamWriter::flushBuffer  // src: LE_MAP (?flushBuffer@hkBufferedStreamWriter@@IAEHXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Writes everything that is in the buffer to the stream behind it. Returns the number of bytes that the stream took; only if it took all
// of them, the buffer is empty afterwards.
int hkBufferedStreamWriter::flushBuffer() {
    SKD_FN(140aaccf0);
    if (!this->stream)
        return 0;
    int numWritten = 0;
    const int numBytes = this->bufSize;
    while (numWritten < numBytes) {
        const int taken = this->stream->write(this->buf + numWritten, numBytes - numWritten);
        numWritten += taken;
        if (taken == 0)
            return numWritten;
    }
    this->bufSize = 0;
    return numWritten;
}
