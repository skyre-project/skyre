// name: GPrimitiveBufferD3D1x::CopyIndexedVertices  // src: GUESS (confidence: medium) (copies three vertices for each triangle by their indices, with a quick way for 4, 8 and 12 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Gather-copy of 3 indexed elements per row (stride 4/8/12 specialised, else memcpy), sub_14118d350.
#include "types/GPrimitiveDeviceD3D1x.h"

namespace {
// Struct_14118d350_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118d350_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118d350_a2) == 0x10, "Struct_14118d350_a2 layout");
}
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned __int64 sub_14118d350(GPrimitiveDeviceD3D1x* self /* src: GUESS (medium) */, Struct_14118d350_a2* object /* src: GUESS (low) */, int baseVertex /* src: GUESS (medium) */, int vertexSize /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */, unsigned int indexCount /* src: GUESS (medium) */) {
    unsigned __int64 result;
    char* cursor = (char*)object;
    long long size = vertexSize;
    unsigned short* srcCursor;
    char* vertexBase;
    result = (unsigned long long)self->indices;
    srcCursor = (unsigned short*)result + startIndex;
    vertexBase = (char*)self->vertices + (long long)(baseVertex * vertexSize);
    if ((int)indexCount > 0) {
        switch (vertexSize) {
        case 4: {
            char* unk08 = (char*)&object->unk08;
            long long remaining = indexCount;
            do {
                unk08 += 0xC;
                srcCursor += 3;
                ((unsigned*)unk08)[-5] = ((unsigned*)vertexBase)[(unsigned __int64)srcCursor[-3]];
                ((unsigned*)unk08)[-4] = ((unsigned*)vertexBase)[(unsigned __int64)srcCursor[-2]];
                result = srcCursor[-1];
                ((unsigned*)unk08)[-3] = ((unsigned*)vertexBase)[result];
                --remaining;
            } while (remaining);
            break;
        }
        case 8: {
            char* unk08 = (char*)&object->unk08;
            long long remaining = indexCount;
            do {
                unk08 += 0x18;
                srcCursor += 3;
                ((unsigned*)unk08)[-8] = ((unsigned*)vertexBase)[2 * (unsigned __int64)srcCursor[-3]];
                ((unsigned*)unk08)[-7] = ((unsigned*)vertexBase)[2 * (unsigned __int64)srcCursor[-3] + 1];
                ((unsigned*)unk08)[-6] = ((unsigned*)vertexBase)[2 * (unsigned __int64)srcCursor[-2]];
                ((unsigned*)unk08)[-5] = ((unsigned*)vertexBase)[2 * (unsigned __int64)srcCursor[-2] + 1];
                ((unsigned*)unk08)[-4] = ((unsigned*)vertexBase)[2 * (unsigned __int64)srcCursor[-1]];
                result = srcCursor[-1];
                ((unsigned*)unk08)[-3] = ((unsigned*)vertexBase)[2 * result + 1];
                --remaining;
            } while (remaining);
            break;
        }
        case 0xC: {
            char* unk08 = (char*)&object->unk08;
            long long remaining = indexCount;
            do {
                unk08 += 0x24;
                srcCursor += 3;
                ((unsigned*)unk08)[-11] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-3]];
                ((unsigned*)unk08)[-10] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-3] + 1];
                ((unsigned*)unk08)[-9] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-3] + 2];
                ((unsigned*)unk08)[-8] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-2]];
                ((unsigned*)unk08)[-7] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-2] + 1];
                ((unsigned*)unk08)[-6] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-2] + 2];
                ((unsigned*)unk08)[-5] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-1]];
                ((unsigned*)unk08)[-4] = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-1] + 1];
                result = ((unsigned*)vertexBase)[3 * (unsigned __int64)srcCursor[-1] + 2];
                ((unsigned*)unk08)[-3] = result;
                --remaining;
            } while (remaining);
            break;
        }
        default: {
            long long remaining = indexCount;
            do {
                crt_memcpy(cursor, vertexBase + (int)(srcCursor[0] * vertexSize), size);
                crt_memcpy(cursor, vertexBase + (int)(srcCursor[1] * vertexSize), size);
                result = (unsigned __int64)crt_memcpy(cursor, vertexBase + (int)(srcCursor[2] * vertexSize), size);
                cursor += (long long)(vertexSize * 3);
                srcCursor += 3;
                --remaining;
            } while (remaining);
            break;
        }
        }
    }
    return result;
}
