// name: hkOArchive::writeArrayGeneric  // src: HAVOK_SDK (called from a matched function 0.722; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::writeArrayGeneric(void const *,int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab7c30: hkOArchive-style write of a3-byte elements (count a4) from a2 through the stream at a1+0x10 (vtable +0x20 = write).
// With the byte-swap flag (a1+0x18) set, data is staged through a 0x200-byte buffer (sub_140aa5f70 copy) and each element is endian-swapped (2/4/8 bytes).
#include "types/hkStreamWriter.h"
#include "types/hkOArchive.h"
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140ab7c30(hkOArchive* self, char* buffer, int sizeelem, int nelem) {
    char* cursor = buffer;
    if (!self->byteSwap) {
        char* obj = (char*)self->writer;
        return ((__int64 (*)(hkStreamWriter*, char*, unsigned))(*(const hkStreamWriter_vtbl**)obj)->write)((hkStreamWriter*)obj, buffer, nelem * sizeelem);
    }
    char buf[0x200];
    int chunkSize = 0x200;
    int remaining = nelem * sizeelem;
    int elementsPerChunk = 0x200 / sizeelem;
    int tailBytes = remaining % 0x200;
    __int64 result = tailBytes / sizeelem;
    for (; remaining > 0; cursor += chunkSize) {
        if (remaining < 0x200) {
            chunkSize = tailBytes;
            elementsPerChunk = tailBytes / sizeelem;
        }
        hkString_memCpy(buf, cursor, (char*)(size_t)(unsigned)chunkSize);
        if (sizeelem == 2) {
            char* p = buf;
            if (elementsPerChunk > 0) {
                __int64 n = (unsigned)elementsPerChunk;
                do {
                    char t = p[0];
                    p[0] = p[1];
                    p[1] = t;
                    p += 2;
                    --n;
                } while (n);
            }
        } else if (sizeelem == 4) {
            if (elementsPerChunk > 0) {
                char* p = buf + 2;
                __int64 n = (unsigned)elementsPerChunk;
                do {
                    char t = p[-2];
                    p[-2] = p[1];
                    p[1] = t;
                    t = p[-1];
                    p[-1] = p[0];
                    p[0] = t;
                    p += 4;
                    --n;
                } while (n);
            }
        } else if (sizeelem == 8 && elementsPerChunk > 0) {
            char* p = buf + 6;
            __int64 n = (unsigned)elementsPerChunk;
            do {
                char t = p[-6];
                p[-6] = p[1];
                p[1] = t;
                t = p[-5];
                p[-5] = p[0];
                p[0] = t;
                t = p[-4];
                p[-4] = p[-1];
                p[-1] = t;
                t = p[-3];
                p[-3] = p[-2];
                p[-2] = t;
                p += 8;
                --n;
            } while (n);
        }
        char* obj = (char*)self->writer;
        ((hkStreamWriter*)obj)->write(buf, chunkSize);
        result = chunkSize;
        remaining -= chunkSize;
    }
    return result;
}
