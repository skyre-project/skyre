// NiBinaryStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBinaryStream.h
#include "types/NiBinaryStream.h"
#include <stdint.h>
// Opaque_140614140_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140614140_context;
// Opaque_140614140_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140614140_target;

// sub_140614140  name: SaveGameDataToFileFunction  // src: LE_MAP (?SaveGameDataToFileFunction@@YAXPAVBGSSaveLoadFile@@PAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 8.7)
// sub_140614140: vfunc+0x18(this,a2,a3,&flag=1,1); this->+8 += result; return result
int NiBinaryStream::VisitChildrenAndAccumulate(void* context__p, void* target__p) {
    SKD_FN(140614140);
    Opaque_140614140_context* context /* src: GUESS (low) */ = (Opaque_140614140_context*)context__p;
    Opaque_140614140_target* target /* src: GUESS (low) */ = (Opaque_140614140_target*)target__p;
    int flag = 1;  // src: GUESS (medium) passed by pointer to the vfunc
    int result = (((int (*)(void*, void*, void*, int*, int))this->_writeFn))(this, context, target, &flag, 1);
    *(int*)&this->_absoluteCurrentPos += result;
    return result;
}

// sub_140614170  name: NiBinaryStream::Read  // src: GUESS (confidence: high) (calls the stream's read function and adds the bytes to the position; the load game functions call it)
// Calls obj->fn[+0x10](obj, a2, a3, &flag=1, 1), then accumulates the int result into obj->+8.
int NiBinaryStream::ReadTrackedBytes(long long ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(140614170);
    int flag = 1;  // src: GUESS (high) passed by address as an out-flag
    int result = (((int (*)(void*, long long, long long, int*, int))this->_readFn))(this, ctx, extra, &flag, 1);  // src: GUESS (medium)
    *(int*)&this->_absoluteCurrentPos += result;  // running total kept at +0x8
    return result;
}

// sub_1406141e0  name: SaveGameSizeToFile  // src: LE_MAP (?SaveGameSizeToFile@@YAXPAVBGSSaveLoadFile@@IW4SIZE_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406141e0: write 1/2/4-byte value via stream callback at +0x18
void NiBinaryStream::WriteSizedValue(int val /* src: GUESS (medium) */, int type /* src: GUESS (medium) */) {
    SKD_FN(1406141e0);
    int count;  // src: GUESS (medium) element count passed to the callback
    int scratch;  // src: GUESS (medium) staging slot for narrow values
    const void* data;  // src: GUESS (medium) buffer handed to the callback
    unsigned byteCount;  // src: GUESS (medium) size in bytes of the value
    int* countPtr;  // src: GUESS (medium) pointer to the count argument

    if (type == 0) {
        *(uint8_t*)&scratch = val;
        byteCount = 1;
        data = &scratch;
        countPtr = &count;
        count = 1;
    } else if (type == 1) {
        *(uint16_t*)&scratch = val;
        byteCount = 2;
        data = &scratch;
        countPtr = &count;
        count = 1;
    } else if (type == 2) {
        scratch = 1;
        countPtr = &scratch;
        byteCount = 4;
        data = &val;
    } else {
        return;
    }

    // Callback at +0x18 writes the data; its return value is added to the counter at +0x8.
    typedef int(__fastcall * WriteFn)(char*, const void*, unsigned, int*, int);
    *(int*)&this->_absoluteCurrentPos += (((WriteFn)this->_writeFn))((char*)this, data, byteCount, countPtr, 1);
}
