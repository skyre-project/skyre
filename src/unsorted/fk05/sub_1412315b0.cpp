// name: MovementTweenerArbiter::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of MovementArbiter; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
#include "types/MovementTweenerArbiter.h"
#include <math.h>
// sub_1412315b0: deserializes transform entries and transform/float fields from a stream
#include <stdint.h>
#include <float.h>
struct NiPoint3;
struct PathingStreamLoadGame;

namespace {
// Struct_1412315b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412315b0_self {
    unsigned char _pad_0[0x84];
    float unk84;  // 84
};
static_assert(sizeof(Struct_1412315b0_self) == 0x88, "Struct_1412315b0_self layout");
}

extern "C" bool NiPoint3_IsOk(NiPoint3* self);  // 140edbd10
extern "C" long long MovementCorrection_Read(void* self, PathingStreamLoadGame* reader);  // 141218db0
extern "C" char NiTransform_LoadBinary_32a30(void* self, void* transform);  // 141232a30

namespace {

struct Stream {
    struct Vtbl {
        void* pad0;
        void(__fastcall* ReadFloat)(Stream*, float*);
        void* pad10;
        void* pad18;
        void(__fastcall* ReadUInt)(Stream*, uint32_t*);
    };
    Vtbl* vtbl;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Entry {
    float m[9];
    Vec3 p;
    float s;
    uint32_t pad[3];
};

__forceinline void ReadVec3(Stream* s, Vec3* v) {
    s->vtbl->ReadFloat(s, &v->x);
    s->vtbl->ReadFloat(s, &v->y);
    s->vtbl->ReadFloat(s, &v->z);
}

__forceinline void ReadEntry(Stream* s, Entry* e) {
    ReadVec3(s, &e->p);
    Vec3 tmp;
    tmp.x = 0.0f;
    tmp.y = 0.0f;
    tmp.z = 0.0f;
    ReadVec3(s, &tmp);
    e->m[0] = tmp.x;
    e->m[6] = tmp.z;
    e->m[3] = tmp.y;
    ReadVec3(s, &tmp);
    e->m[1] = tmp.x;
    e->m[7] = tmp.z;
    e->m[4] = tmp.y;
    ReadVec3(s, &tmp);
    e->m[2] = tmp.x;
    e->m[8] = tmp.z;
    e->m[5] = tmp.y;
    s->vtbl->ReadFloat(s, &e->s);
}

}  // namespace

extern "C" void sub_1412315b0(MovementTweenerArbiter* self, Stream* stream /* src: GUESS (medium) */) {
    uint32_t count = 0;
    stream->vtbl->ReadUInt(stream, &count);

    if (count == self->agentsA.size) {
        for (uint32_t i = 0; i < count; ++i) {
            Entry* dst = (Entry*)((char*)(*(void**)&self->agentsA) + ((uint64_t)i << 6));
            ReadEntry(stream, dst);
        }
    } else {
        Entry dummy;
        dummy.p.x = 0.0f;
        dummy.p.y = 0.0f;
        dummy.p.z = 0.0f;
        for (uint32_t i = 0; i < count; ++i) {
            ReadEntry(stream, &dummy);
        }
    }

    MovementCorrection_Read(&self->movementCorrection, (PathingStreamLoadGame*)stream);
    NiTransform_LoadBinary_32a30(stream, &self->accumulatedTweenTransform);
    NiTransform_LoadBinary_32a30(stream, &self->accumulatedInputTransform);

    if (!NiPoint3_IsOk((NiPoint3*)&self->inputTranslation)) {
        *(float*)&self->inputTranslation = 0.0f;
        ((Struct_1412315b0_self*)self)->unk84 = 0.0f;
        self->inputTranslationZ = 0.0f;
    }

    uint32_t fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;
    float val = self->inputScale;
    if (val == fltMax || _isnan(val) || !_finite(self->inputScale)) {
        self->inputScale = 1.0f;
    }

    NiTransform_LoadBinary_32a30(stream, &self->initialTransform);
    stream->vtbl->ReadFloat(stream, &self->stateLastFrameSpeedVector.x);
    stream->vtbl->ReadFloat(stream, &self->stateLastFrameSpeedVector.y);
    stream->vtbl->ReadFloat(stream, &self->stateLastFrameSpeedVector.z);
    stream->vtbl->ReadFloat(stream, &self->stateLastFrameRotationSpeed);
}
