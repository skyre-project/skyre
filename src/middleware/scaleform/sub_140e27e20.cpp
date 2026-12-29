// name: GFxSwfPathData::PathsIterator::EdgesIterator::GetEdge  // src: GUESS (confidence: medium) (the next line (0x84) or curve (0x85) of the SWF shape data; moves on)
// sub_140e27e20: decodes a shape stream segment (0x84 line or 0x85 curve) into a float quad and advances the stream
#include <stdint.h>

extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* self);  // 140e2a5f0

namespace {
struct StreamInner {
    char pad00[0x34];
    uint8_t tag;
    char pad35[0x0B];
    int32_t x;                          // +0x40
    int32_t y;                          // +0x44
    char pad48[0x20];
    int32_t dx2;                        // +0x68
    int32_t dy2;                        // +0x6C
    int32_t dx1;                        // +0x70
    int32_t dy1;                        // +0x74
    int32_t lx;                         // +0x78
    int32_t ly;                         // +0x7C
    float scale;                        // +0x80
    int8_t flags;                       // +0x84
};

struct StreamIter {
    StreamInner* p;                     // +0x00
    int32_t unk08;                      // +0x08
};

struct OutSeg {
    float x0;                           // +0x00
    float y0;                           // +0x04
    float x1;                           // +0x08
    float y1;                           // +0x0C
    bool curved;                        // +0x10
};
}  // namespace

extern "C" void sub_140e27e20(StreamIter* self, OutSeg* object /* src: GUESS (low) */, bool doLines2CurveConv /* src: GUESS (medium) */) {
    switch (self->p->tag) {
    case 0x84:
        object->x1 = self->p->x + self->p->lx;
        object->y1 = self->p->y + self->p->ly;
        if (doLines2CurveConv) {
            object->x0 = (float)self->p->x + (float)self->p->lx * 0.5f;
            object->y0 = (float)self->p->y + (float)self->p->ly * 0.5f;
            if (self->p->flags < 0) {
                object->x0 *= self->p->scale;
                object->y0 *= self->p->scale;
                object->x1 *= self->p->scale;
                object->y1 *= self->p->scale;
            }
            object->curved = true;
        } else {
            if (self->p->flags < 0) {
                object->x1 *= self->p->scale;
                object->y1 *= self->p->scale;
            }
            object->curved = false;
        }
        self->p->x += self->p->lx;
        self->p->y += self->p->ly;
        break;

    case 0x85:
        object->x0 = self->p->x + self->p->dx1;
        object->y0 = self->p->y + self->p->dy1;
        self->p->x += self->p->dx1 + self->p->dx2;
        self->p->y += self->p->dy1 + self->p->dy2;
        object->x1 = self->p->x;
        object->y1 = self->p->y;
        if (self->p->flags < 0) {
            object->x0 *= self->p->scale;
            object->y0 *= self->p->scale;
            object->x1 *= self->p->scale;
            object->y1 *= self->p->scale;
        }
        object->curved = true;
        break;
    }

    ++self->unk08;
    GFxSwfPathData_PathsIterator_ReadNext((char*)self->p);
}
