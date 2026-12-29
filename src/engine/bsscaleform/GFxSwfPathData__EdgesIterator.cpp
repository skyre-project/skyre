// GFxSwfPathData__EdgesIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxSwfPathData__EdgesIterator.h
#include "types/GFxSwfPathData__EdgesIterator.h"
#include <stdint.h>
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(void* self);
// 140e2a5f0
namespace {
struct PathStream {
    char pad0[0x34];
    int8_t token;
    char pad35[0x0B];
    int32_t x;
    int32_t y;
    char pad48[0x20];
    int32_t c68;
    int32_t c6c;
    int32_t c70;
    int32_t c74;
    int32_t c78;
    int32_t c7c;
};

struct Iter {
    PathStream* stream;
    uint32_t count;
};
}

// sub_140e26980  name: GFxSwfPathData::EdgesIterator::CalcEdgesCount  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.704; declared unsigned int GFxSwfPathData::EdgesIterator::CalcEdgesCount(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e26980: advances path command stream and accumulates coordinates while token >= 0x80
uint32_t GFxSwfPathData__EdgesIterator::CalcEdgesCount() {
    SKD_FN(140e26980);
    Iter* cursor = (Iter*)this;
    struct Buf {
        int32_t coords[4];
        int32_t len;
    } buf;

    while (true) {
        PathStream* s = cursor->stream;
        int8_t tok = s->token;
        bool done = (tok == 1 || tok >= 0) ? true : false;
        if (done)
            break;

        int32_t* p = buf.coords;
        switch ((uint8_t)tok) {
        case 0x84:
            p = &buf.coords[2];
            buf.coords[0] = s->c78;
            buf.coords[1] = s->c7c;
            s->x += s->c78;
            cursor->stream->y += cursor->stream->c7c;
            break;
        case 0x85:
            p = &buf.coords[4];
            buf.coords[0] = s->c70;
            buf.coords[1] = s->c74;
            buf.coords[2] = s->c68;
            buf.coords[3] = s->c6c;
            s->x += s->c70 + s->c68;
            cursor->stream->y += cursor->stream->c74 + cursor->stream->c6c;
            break;
        }

        ++cursor->count;
        buf.len = p - buf.coords;
        GFxSwfPathData_PathsIterator_ReadNext(cursor->stream);
    }
    return cursor->count;
}
