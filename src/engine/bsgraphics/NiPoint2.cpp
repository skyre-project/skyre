// NiPoint2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPoint2.h
#include "types/NiPoint2.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

// sub_140eecd50  name: NiPoint2::LoadBinary  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiPoint2::LoadBinary: reads two floats from a stream; the shader property loads its texture offset and scale with it)
// sub_140eecd50: two 4-byte stream reads from buffer (buffer, buffer+4) via stream->iStr (+0x298), accumulating byte counts into the stream's +8 field.
int NiPoint2::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140eecd50);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int readCount = 4;  // src: GUESS (medium)
    int firstRead = ((int (*)(char*, char*, unsigned, int*, int))binStream->_readFn)((char*)binStream, buffer, 4, &readCount, 1);  // src: GUESS (medium)
    readCount = 4;
    *(int*)&binStream->_absoluteCurrentPos += firstRead;  // accumulate byte count in stream
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    int secondRead = ((int (*)(char*, char*, unsigned, int*, int))binStream2->_readFn)((char*)binStream2, buffer + 4, 4, &readCount, 1);  // src: GUESS (medium)
    *(int*)&binStream2->_absoluteCurrentPos += secondRead;
    return secondRead;  // src: GUESS (low)
}

// sub_140eecde0  name: NiPoint2::SaveBinary  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiPoint2::SaveBinary: writes two floats to a stream; the counterpart of LoadBinary, used for the texture offset and scale)
// sub_140eecde0: two stream-style transfers (4 bytes at a1 and a1+4) via obj->fn(+0x18), accumulating counts at obj+8
int NiPoint2::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140eecde0);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    int size = 4;  // src: GUESS (low)
    NiBinaryStream* ioStream = stream->oStr;  // src: GUESS (medium) oStr stream object
    int transferred = (*(int (**)(void*, void*, int, int*, int))(&ioStream->_writeFn))(ioStream, buffer, 4, &size, 1);  // src: GUESS (medium) bytes moved by first transfer
    size = 4;
    *(int*)&ioStream->_absoluteCurrentPos += transferred;  // accumulate transferred count
    NiBinaryStream* ioStream2 = stream->oStr;  // src: GUESS (medium) oStr stream object, reloaded after the call
    int transferred2 = (*(int (**)(void*, void*, int, int*, int))(&ioStream2->_writeFn))(ioStream2, buffer + 4, 4, &size, 1);  // src: GUESS (medium) bytes moved by second transfer
    *(int*)&ioStream2->_absoluteCurrentPos += transferred2;
    return transferred2;  // src: GUESS (low)
}
