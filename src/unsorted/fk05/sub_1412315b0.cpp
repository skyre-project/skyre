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

extern "C" bool NiPoint3_IsOk(NiPoint3* a1);  // 140edbd10
extern "C" long long MovementCorrection_Read(void* a1, PathingStreamLoadGame* a2);  // 141218db0
extern "C" char NiTransform_LoadBinary_32a30(void* a1, void* a2);  // 141232a30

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

extern "C" void sub_1412315b0(MovementTweenerArbiter* self, Stream* a2) {
    uint32_t count = 0;
    a2->vtbl->ReadUInt(a2, &count);

    if (count == self->agentsA.size) {
        for (uint32_t i = 0; i < count; ++i) {
            Entry* dst = (Entry*)((char*)(*(void**)&self->agentsA) + ((uint64_t)i << 6));
            ReadEntry(a2, dst);
        }
    } else {
        Entry dummy;
        dummy.p.x = 0.0f;
        dummy.p.y = 0.0f;
        dummy.p.z = 0.0f;
        for (uint32_t i = 0; i < count; ++i) {
            ReadEntry(a2, &dummy);
        }
    }

    MovementCorrection_Read(&self->unkD4, (PathingStreamLoadGame*)a2);
    NiTransform_LoadBinary_32a30(a2, &self->accumulatedTweenTransform);
    NiTransform_LoadBinary_32a30(a2, &self->accumulatedInputTransform);

    if (!NiPoint3_IsOk((NiPoint3*)&self->unk80)) {
        *(float*)&self->unk80 = 0.0f;
        ((Struct_1412315b0_self*)self)->unk84 = 0.0f;
        self->unk88 = 0.0f;
    }

    uint32_t fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;
    float val = self->unk8C;
    if (val == fltMax || _isnan(val) || !_finite(self->unk8C)) {
        self->unk8C = 1.0f;
    }

    NiTransform_LoadBinary_32a30(a2, &self->unk90);
    a2->vtbl->ReadFloat(a2, &self->stateLastFrameSpeedVector.x);
    a2->vtbl->ReadFloat(a2, &self->stateLastFrameSpeedVector.y);
    a2->vtbl->ReadFloat(a2, &self->stateLastFrameSpeedVector.z);
    a2->vtbl->ReadFloat(a2, &self->stateLastFrameRotationSpeed);
}
