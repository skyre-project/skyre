// name: deflateEnd  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; deflateEnd: the function of zlib: frees the buffers of the state and the state, -3 if it was busy; stands between deflate and deflateInit2_)
// sub_140a99250 -- destroy a typed record: d = self->+0x28; if kind (d->+8) in {0x2a,0x45,0x49,0x57,0x67,0x71,0x29a}: release d->+0x10/+0x68/+0x60/+0x50
// (each if non-null) via self->+0x38(ctx=self->+0x40, ptr), then release d, clear self->+0x28; return kind==0x71 ? -3 : 0. Otherwise -2.
#include "types/Struct_140a99040.h"
#include "types/Struct_140a985b0.h"
extern "C" int sub_140a99250(Struct_140a985b0* self) {
    if (self == nullptr) return -2;
    Struct_140a99040* record = self->state;  // src: GUESS (high)
    if (record == nullptr) return -2;
    int kind = record->unk08;  // src: GUESS (high)
    switch (kind) {
    case 0x2a:
    case 0x45:
    case 0x49:
    case 0x57:
    case 0x67:
    case 0x71:
    case 0x29a:
        break;
    default:
        return -2;
    }
    typedef void (*FreeFn)(void*, void*);
#define fr (*(FreeFn*)&self->unk38)
    if (record->pendingBuffer != nullptr) {
        fr((void*)self->allocatorContext, record->pendingBuffer);
        record = self->state;
    }
    if (record->hashTable != nullptr) {
        fr((void*)self->allocatorContext, record->hashTable);
        record = self->state;
    }
    if (record->prevLinks != nullptr) {
        fr((void*)self->allocatorContext, record->prevLinks);
        record = self->state;
    }
    if (record->window != nullptr) {
        fr((void*)self->allocatorContext, record->window);
        record = self->state;
    }
    fr((void*)self->allocatorContext, record);
    self->state = nullptr;
#undef fr
    return (kind == 0x71) ? -3 : 0;
}
