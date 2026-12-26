// BSProceduralGeometry__Lightning__ProcessParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralGeometry__Lightning__ProcessParams.h
#include "types/BSProceduralGeometry__Lightning__ProcessParams.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
namespace {
}
namespace {
// stream write vfunc, pointer stored at stream+0x10
typedef int (*StreamWriteFn)(char*, char*, int, int*, int);

__forceinline int Step(char* ctx /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, int size /* src: GUESS (medium) */, int* cursor /* src: GUESS (low) */, int next /* src: GUESS (medium) */) {
    NiBinaryStream* stream = (NiBinaryStream*)((NiStream*)ctx)->iStr;  // src: GUESS (medium)
    int written = (*(StreamWriteFn*)&stream->_readFn)((char*)stream, src, size, cursor, 1);  // src: GUESS (medium)
    *cursor = next;
    stream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

__forceinline int Last(char* ctx /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, int size /* src: GUESS (medium) */, int* cursor /* src: GUESS (low) */) {
    NiBinaryStream* stream = (NiBinaryStream*)((NiStream*)ctx)->iStr;  // src: GUESS (medium)
    int written = (*(StreamWriteFn*)&stream->_readFn)((char*)stream, src, size, cursor, 1);  // src: GUESS (medium)
    stream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}
}

// sub_141005910  name: BSProceduralGeometry::Lightning::ProcessParams::SaveBinary  // src: LE_MAP (?SaveBinary@ProcessParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Writes 5 dwords and 3 bytes through the stream at a2+0x2A0 (vtable +0x18), accumulating byte counts at stream+8.
int BSProceduralGeometry__Lightning__ProcessParams::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141005910);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    int count;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        count = 4;
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer, 4, &count, 1);
        count = 4;
        *(int*)&out->_absoluteCurrentPos += written;  // running byte total for the stream
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 4, 4, &count, 1);
        count = 4;
        *(int*)&out->_absoluteCurrentPos += written;
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 8, 4, &count, 1);
        count = 4;
        *(int*)&out->_absoluteCurrentPos += written;
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 0xC, 4, &count, 1);
        count = 4;
        *(int*)&out->_absoluteCurrentPos += written;
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 0x10, 4, &count, 1);
        count = 1;
        *(int*)&out->_absoluteCurrentPos += written;
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 0x18, 1, &count, 1);
        count = 1;
        *(int*)&out->_absoluteCurrentPos += written;
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        written = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 0x19, 1, &count, 1);
        count = 1;
        *(int*)&out->_absoluteCurrentPos += written;
    }
    {
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        int result = (*(int (**)(void*, void*, int, int*, int))(&out->_writeFn))(out, buffer + 0x1A, 1, &count, 1);  // src: GUESS (medium)
        *(int*)&out->_absoluteCurrentPos += result;
        return result;
    }
}

// sub_141005ac0  name: BSProceduralGeometry::Lightning::ProcessParams::LoadBinary  // src: LE_MAP (?LoadBinary@ProcessParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141005ac0: writes 4x int32 then 3x byte fields via stream vfunc at +0x10 (a2+0x298), accumulating byte counts at +8.
int BSProceduralGeometry__Lightning__ProcessParams::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(141005ac0);
    BSProceduralGeometry__Lightning__ProcessParams* data /* src: GUESS (medium) */ = this;
    int cursor;  // src: GUESS (low)
    cursor = 4;
    Step((char*)ctx, (char*)data, 4, &cursor, 4);
    Step((char*)ctx, (char*)&data->lengthVar, 4, &cursor, 4);
    Step((char*)ctx, (char*)&data->width, 4, &cursor, 4);
    Step((char*)ctx, (char*)&data->childWidthMultiplier, 4, &cursor, 4);
    Step((char*)ctx, (char*)&data->arcOffset, 4, &cursor, 1);
    Step((char*)ctx, (char*)&data->fadeMainBolt, 1, &cursor, 1);
    Step((char*)ctx, (char*)&data->fadeChildBolts, 1, &cursor, 1);
    return Last((char*)ctx, (char*)&data->animateArcOffset, 1, &cursor);
}
