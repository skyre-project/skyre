// NiColorA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorA.h
#include "types/NiColorA.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
typedef int (*sub_140ef31c0_fn)(char*, char*, long long, int*, int);
typedef int(__fastcall* StreamRW_t)(void*, void*, unsigned int, int*, int);
// Opaque_140ef33a0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef33a0_buffer;

// sub_140ef31c0  name: NiColorA::LoadBinary  // src: FO4_PDB (NiColorA::LoadBinary, grow rv6 G1)
// Four indirect 4-byte transfers via obj->fn(+0x10) on a1+{0,4,8,0xC}; accumulate results into obj+8.
int NiColorA::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef31c0);
    char* buffer /* src: GUESS (low) */ = (char*)this;
    int size;  // src: GUESS (medium)  // in/out size, reset to 4 before each call
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)  // the stream's iStr, called through its +0x10 slot
    size = 4;
    int transferred = (((sub_140ef31c0_fn)binStream->_readFn))((char*)binStream, buffer, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    binStream = stream->iStr;
    size = 4;
    transferred = (((sub_140ef31c0_fn)binStream->_readFn))((char*)binStream, buffer + 4, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    binStream = stream->iStr;
    size = 4;
    transferred = (((sub_140ef31c0_fn)binStream->_readFn))((char*)binStream, buffer + 8, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    binStream = stream->iStr;
    size = 4;
    transferred = (((sub_140ef31c0_fn)binStream->_readFn))((char*)binStream, buffer + 0xC, 4, &size, 1);
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    return transferred;  // src: GUESS (low)
}

// sub_140ef32b0  name: NiColorA::SaveBinary  // src: LE_MAP (?SaveBinary@NiColorA@@QAEXAAVNiStream@@@Z, grow rv6 G1)
// sub_140ef32b0: four 4-byte stream reads from a1 via a2->stream vfunc+0x18, accumulating counts into stream+8.
int NiColorA::SaveBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(140ef32b0);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiBinaryStream* stream;  // src: GUESS (medium) -- oStr, used as NiBinaryStream with byte offsets
    int count;  // src: GUESS (medium) -- in/out byte count passed to the read vfunc
    int bytesRead;  // src: GUESS (medium) -- bytes returned by each read

    // oStr is read fresh before each call; the read vfunc may change the stream state
    stream = niStream->oStr;
    count = 4;
    bytesRead = (((StreamRW_t)stream->_writeFn))(stream, buffer, 4, &count, 1);
    count = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;

    stream = niStream->oStr;
    bytesRead = (((StreamRW_t)stream->_writeFn))(stream, buffer + 4, 4, &count, 1);
    count = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;

    stream = niStream->oStr;
    bytesRead = (((StreamRW_t)stream->_writeFn))(stream, buffer + 8, 4, &count, 1);
    count = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;

    stream = niStream->oStr;
    bytesRead = (((StreamRW_t)stream->_writeFn))(stream, buffer + 0xC, 4, &count, 1);
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140ef33a0  name: NiColorA::LoadBinary  // src: LE_MAP (?LoadBinary@NiColorA@@SAXAAVNiStream@@PAV1@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ef33a0: forwards a call through obj->fn(+0x10) with size (a3<<4) and accumulates the result into obj+0x8
// static
int NiColorA::LoadBinary_140ef33a0(NiStream* self, void* buffer__p, int count /* src: GUESS (medium) */) {
    SKD_FN(140ef33a0);
    Opaque_140ef33a0_buffer* buffer /* src: GUESS (low) */ = (Opaque_140ef33a0_buffer*)buffer__p;
    NiBinaryStream* stream = self->iStr;  // src: GUESS (low)
    // in/out value passed by pointer to the read callee; starts at 4
    int ioValue = 4;  // src: GUESS (low)
    int readResult = ((int (*)(NiBinaryStream*, void*, unsigned int, int*, int))stream->_readFn)(stream, buffer, (unsigned int)count << 4, &ioValue, 1);  // src: GUESS (low)
    stream->_absoluteCurrentPos += readResult;
    return readResult;  // src: GUESS (low)
}

// sub_140ef33e0  name: NiColorA::SaveBinary  // src: LE_MAP (?SaveBinary@NiColorA@@SAXAAVNiStream@@PAV1@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ef33e0: obj = this->+0x2a0; v=4; r = obj->fn18(obj,a2,a3<<4,&v,1); obj->+8 += r; return r
// static
int NiColorA::SaveBinary_140ef33e0(NiStream* self, void* buffer__p, int count /* src: GUESS (low) */) {
    SKD_FN(140ef33e0);
    Opaque_140ef33a0_buffer* buffer /* src: GUESS (medium) */ = (Opaque_140ef33a0_buffer*)buffer__p;
    NiBinaryStream* stream = self->oStr;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low) element size passed by pointer
    int written = ((int (*)(NiBinaryStream*, void*, unsigned, int*, int))stream->_writeFn)(stream, buffer, 0x10 * count, &size, 1);  // src: GUESS (medium)
    // keep the original signed add on the 32-bit position counter
    *(int*)&stream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}
