// name: hkExportImpulsesAndRhs  // src: GUESS (confidence: medium) (goes through the schemas after solving and stores each row's impulse and remaining error into the runtime results)
// sub_140c263b0 -- Havok solver: export the solver results of a Jacobian schema stream.
//
// Walks the schema stream (one type byte per schema, jump table of 33 entries in retail). For each
// schema it copies the accumulated impulse from `results` into the output element (stride from the
// header schema) and writes the residual right-hand side (tau * rhs - k * (J . v)) next to it, using the
// two velocity accumulators (0x80 bytes each) selected by the header. Some schemas add contact-point
// events to the result list that overlays the stream head (count at schemas[0], entries of 0x20 at
// schemas + 0x10), others write squared impulses / packed halfs into contact point props, and the
// set-mass / add-velocity schemas switch to local copies of the accumulators.
//
// Reconstructed from the retail asm. rcx = solver info, rdx = solver results (float stream),
// r8 = schema stream, r9 = velocity accumulators; void.
#include <intrin.h>
#include <math.h>

namespace {
// Struct_140c263b0_s_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c263b0_s_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (45 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    unsigned char unk10[0xC];           // 10
    float unk1C;                        // 1C
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0xC];           // 30
    float unk3C;                        // 3C
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0xC];           // 70
    float unk7C;                        // 7C
};
}

namespace {
// Struct_140c263b0_a2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c263b0_a2_el {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_140c263b0_unk08: the fields this code uses; src: SHAPE (15 accesses, class not known)
struct Struct_140c263b0_unk08 {
    unsigned char _pad_0[0x4];
    float rhs;                        // 04  src: GUESS (medium)
    float impulseY;                        // 08  src: GUESS (low)
    int rhsY;                          // 0C  src: GUESS (low)
    int impulseZ;                          // 10  src: GUESS (low)
    int rhsZ;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x4];
    unsigned char angularRhs[0x8];  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140c263b0_unk90: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140c263b0_unk90 {
    unsigned char _pad_0[0x10];
    float impulseSquared;                        // 10  src: GUESS (medium)
    float angularRhs;                        // 14  src: GUESS (low)
    float rhsX;                        // 18  src: GUESS (medium)
    float rhsY;                        // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140c263b0_140c263b0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c263b0_140c263b0_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140c263b0_ang: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c263b0_ang {
    unsigned char _pad_0[0x4];
    unsigned int angularB;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    float rhs;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c263b0_m_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c263b0_m_b {
    unsigned char _pad_0[0x48];
    float maxForce;                        // 48  src: GUESS (medium)
    float minForce;                        // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x4];
    float unk54;  // 54
};
}

namespace {
// Struct_140c263b0_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c263b0_s_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0xC];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk20[0xC];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x30];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c263b0_s_2) == 0xA8, "Struct_140c263b0_s_2 layout");
}

namespace {
// Struct_140c263b0_schemas: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c263b0_schemas {
    int eventCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char events[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c263b0_schemas) == 0x18, "Struct_140c263b0_schemas layout");
}

namespace {
// Struct_140c263b0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c263b0_s {
    unsigned char _pad_0[0x1];
    unsigned char stride;                // 01  src: GUESS (low)
    unsigned short rowCount;               // 02  src: GUESS (medium)
    unsigned short bodyIndexA;               // 04  src: GUESS (medium)
    unsigned short bodyIndexB;               // 06  src: GUESS (medium)
    char* output;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x7C];
    char* frictionOutput;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140c263b0_s) == 0x98, "Struct_140c263b0_s layout");
}

namespace {
// Struct_140c263b0_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c263b0_j {
    unsigned char _pad_0[0x10];
    int bodyIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x18];
    float maxImpulse;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x18];
    char* rollingOutput;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x18];
    char* frictionOutput;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c263b0_j) == 0x70, "Struct_140c263b0_j layout");
}

namespace {
// Struct_140c263b0_results: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c263b0_results {
    unsigned char _pad_0[0x4];
    int secondImpulse;                          // 04  src: GUESS (low)
    int thirdImpulse;                          // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c263b0_results) == 0xC, "Struct_140c263b0_results layout");
}

namespace {
// Struct_140c263b0_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c263b0_res {
    unsigned char _pad_0[0xC];
    int angularImpulse;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c263b0_res) == 0x10, "Struct_140c263b0_res layout");
}

namespace {
// Struct_140c263b0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c263b0_m {
    unsigned char _pad_0[0x44];
    unsigned char limitFlags;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c263b0_m) == 0x45, "Struct_140c263b0_m layout");
}

namespace {
// Struct_140c263b0_cp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c263b0_cp {
    unsigned char _pad_0[0xA];
    short impulseSquared;                        // 0A  src: GUESS (medium)
    short rhsX;                        // 0C  src: GUESS (low)
    short rhsY;                        // 0E  src: GUESS (low)
};
static_assert(sizeof(Struct_140c263b0_cp) == 0x10, "Struct_140c263b0_cp layout");
}

namespace {
// Struct_140c263b0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c263b0_info {
    unsigned char _pad_0[0x50];
    float tau;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    float frictionTau;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0xB0];
    float deltaTime;  // 10C  src: GUESS (medium)
    unsigned char _pad_110[0x4];
    int substepFactor;  // 114  src: GUESS (low)
};
static_assert(sizeof(Struct_140c263b0_info) == 0x118, "Struct_140c263b0_info layout");
}

extern "C" void hkMatrix3_TransformVector(__m128* result, const __m128* columns, const __m128* vector);  // 140aa7140

namespace {

// retail tables at 0x1420c8a80 (schema size by type) and 0x1420c8aa8 (results consumed by type);
// not in our initdata, so recovered here.
static const unsigned char kSchemaSize[33] = {
    16, 32, 16, 16, 255, 48, 48, 64, 64, 64, 80, 64, 32, 48, 48, 64, 64,
    48, 48, 48, 48, 112, 112, 112, 160, 96, 32, 32, 96, 255, 255, 255, 255};
static const unsigned char kSchemaResults[33] = {
    255, 255, 255, 255, 255, 1, 1, 1, 1, 2, 3, 1, 1, 1, 2, 3, 3,
    1, 1, 1, 1, 2, 2, 3, 4, 3, 0, 0, 0, 255, 255, 255, 255};

struct alignas(16) Accum {  // hkpVelocityAccumulator, 0x80
    unsigned char type;
    unsigned char flags;
    int i4;
    float f8;
    __m128 v10, v20, v30, v40, v50, v60, v70;
};
static_assert(sizeof(Accum) == 0x80, "accum");

struct Event {  // result list entry, 0x20
    int kind;
    int pad4;
    void* p8;
    void* p10;
    void* p18;
};

static __forceinline float dot3(__m128 v) {
    __m128 t = _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v);
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(v, v, 0xaa), t));
}

#define V(p, off) (*(const __m128*)((const char*)(p) + (off)))
#define F(p, off) (*(float*)((char*)(p) + (off)))
#define I(p, off) (*(int*)((char*)(p) + (off)))

// (B.ang * j20 + A.ang * j10) + (A.lin - B.lin) * j00
static __forceinline float jac1d(const char* j, const Accum* a, const Accum* b) {
    __m128 s = _mm_add_ps(_mm_mul_ps(b->v50, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0]), _mm_mul_ps(a->v50, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk10[0]));
    s = _mm_add_ps(s, _mm_mul_ps(_mm_sub_ps(a->v40, b->v40), V(j, 0x00)));
    return dot3(s);
}

// (B.ang * j10 + A.ang * j00)
static __forceinline float jacAng(const char* j, const Accum* a, const Accum* b) {
    return dot3(_mm_add_ps(_mm_mul_ps(b->v50, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk10[0]), _mm_mul_ps(a->v50, V(j, 0x00))));
}

}  // namespace

extern "C" void sub_140c263b0(Struct_140c263b0_info* info, float* results, Struct_140c263b0_schemas* schemas, char* accums) {
    const float dt = info->deltaTime;
    const float k = (float)info->substepFactor * dt;
    const float tauA = dt * info->tau;
    const float tauB = dt * info->frictionTau;

    Struct_140c263b0_s* s = (Struct_140c263b0_s*)schemas;
    Event* ev = (Event*)&schemas->events;
    int numEvents = 0;
    char* out = 0;
    int stride = 0;
    Accum* A = 0;
    Accum* B = 0;
    void* hdrProps = 0;
    int pending = 0;
    Accum localA;
    Accum localB;
    Struct_140c263b0_j* j = 0;

    for (;;) {
        const int type = *(signed char*)s;
        switch (type) {
        case 0:
            *(int*)schemas = numEvents;
            return;

        case 1: {  // header
            A = (Accum*)&((Struct_140c263b0_a2_el*)accums)[(unsigned long long)s->bodyIndexA];
            B = (Accum*)&((Struct_140c263b0_a2_el*)accums)[(unsigned long long)s->bodyIndexB];
            out = s->output;
            stride = s->stride;
            hdrProps = *(void**)&s->unk10;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk20;
            if (!out) {
                for (signed char t = *(char*)s; t > 4 && t < 0x1d; t = *(char*)s) {
                    results += kSchemaResults[t];
                    s = (Struct_140c263b0_s*)((char*)s + kSchemaSize[t]);
                }
            }
            break;
        }

        case 2:  // goto
            s = (Struct_140c263b0_s*)((char*)s + ((long long)s->output));
            break;

        case 3:  // shift output
            out += (long long)(int)((short)stride * *(unsigned char*)&s->bodyIndexA);
            s = (Struct_140c263b0_s*)&s->unk10;
            break;

        case 19:
        case 20: {  // 1d with contact event when the impulse exceeds 99% of the limit
            j = (Struct_140c263b0_j*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk30;
            if (j->maxImpulse * 0.99f < *results) {
                Event* e = ev++;
                ++numEvents;
                e->kind = 0x10000;
                e->p8 = hdrProps;
                e->p10 = out;
            }
            goto lin1d;
        }

        case 7:
        case 8:
            j = (Struct_140c263b0_j*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk40;
            goto lin1d;

        case 6: {  // 1d bilateral with limit check
            j = (Struct_140c263b0_j*)s;
            float mag = fabsf(*results);
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk30;
            if (mag > j->maxImpulse * 0.99f)
                pending = 1;
            if (*(char*)s != 6 && pending) {
                Event* e = ev++;
                ++numEvents;
                e->p8 = hdrProps;
                pending = 0;
                e->kind = 0;
                e->p10 = 0;
            }
            goto lin1d;
        }

        case 5:
        case 17:
        case 18: {
            j = (Struct_140c263b0_j*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk30;
        lin1d:;
            float h = jac1d((char*)j, A, B);
            float r = tauA * ((Struct_hkpCdBody_motion_el*)j)->unk0C;
            I(out, 0) = *(int*)results;
            ((Struct_140c263b0_unk08*)out)->rhs = r - h * k;
            out += stride;
            ++results;
            break;
        }

        case 9:
        case 10: {  // 1d with motor / friction scaling
            float scale;
            char* j = (char*)s;
            if (type == 10) {
                ((Struct_hkpCdBody_motion_el*)s)->unk0C = results[2] + ((Struct_hkpCdBody_motion_el*)s)->unk0C;
                scale = results[1];
                s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk50;
            } else {
                scale = results[1];
                s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk40;
            }
            float h = jac1d(j, A, B);
            float r = (tauA * ((Struct_hkpCdBody_motion_el*)j)->unk0C - h * k) * scale;
            float* next = results + kSchemaResults[type];
            I(out, 0) = *(int*)results;
            results = next;
            ((Struct_140c263b0_unk08*)out)->rhs = r;
            out += stride;
            break;
        }

        case 12:
        case 13: {  // angular 1d
            char* j = (char*)s;
            s = (Struct_140c263b0_s*)((char*)s + ((type == 12) ? 0x20 : 0x30));
            float h = jacAng(j, A, B);
            float r = ((Struct_hkpCdBody_motion_el*)j)->unk1C * dt;
            I(out, 0) = *(int*)results;
            ((Struct_140c263b0_unk08*)out)->rhs = r - h * k;
            out += stride;
            ++results;
            break;
        }

        case 14:
        case 15: {
            float scale;
            char* j = (char*)s;
            if (type == 15) {
                ((Struct_hkpCdBody_motion_el*)s)->unk1C = results[2] + ((Struct_hkpCdBody_motion_el*)s)->unk1C;
                scale = results[1];
                s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk40;
            } else {
                scale = results[1];
                s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk30;
            }
            float h = jacAng(j, A, B);
            float r = (((Struct_hkpCdBody_motion_el*)j)->unk1C * dt - h * k) * scale;
            float* next = results + kSchemaResults[type];
            I(out, 0) = *(int*)results;
            results = next;
            ((Struct_140c263b0_unk08*)out)->rhs = r;
            out += stride;
            break;
        }

        case 11: {  // pulley
            char* j = (char*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk40;
            __m128 v = _mm_add_ps(_mm_mul_ps(B->v50, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0]), _mm_mul_ps(A->v50, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0]));
            v = _mm_add_ps(v, _mm_sub_ps(_mm_mul_ps(A->v40, V(j, 0)), _mm_mul_ps(B->v40, *(const __m128*)&((Struct_140c263b0_j*)j)->bodyIndex)));
            float r = ((Struct_hkpCdBody_motion_el*)j)->unk0C * tauA;
            float h = dot3(v);
            I(out, 0) = *(int*)results;
            ((Struct_140c263b0_unk08*)out)->rhs = r - h * k;
            out += stride;
            ++results;
            break;
        }

        case 16: {  // stable ball socket
            char* j = (char*)s;
            float r0 = results[0];
            float r1 = results[1];
            float r2 = results[2];
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk40;
            ((Struct_140c263b0_unk08*)out)->impulseY = r1;
            F(out, 0) = r0;
            *(int*)&((Struct_140c263b0_unk08*)out)->rhs = 0;
            ((Struct_140c263b0_unk08*)out)->rhsY = 0;
            ((Struct_140c263b0_unk08*)out)->impulseZ = ((Struct_140c263b0_results*)results)->thirdImpulse;
            results += 3;
            ((Struct_140c263b0_unk08*)out)->rhsZ = 0;
            out += (long long)(stride * 3);
            float sq = r1 * r1 + r0 * r0 + r2 * r2;
            if (sq > ((Struct_hkpCdBody_motion_el*)j)->unk0C) {
                Event* e = ev++;
                ++numEvents;
                pending = 0;
                e->kind = 0;
                e->p8 = hdrProps;
                e->p10 = 0;
            }
            break;
        }

        case 21:
        case 22: {  // 2d linear (two rows)
            char* j = (char*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk70;
            __m128 d = _mm_sub_ps(A->v40, B->v40);
            float r0 = tauA * ((Struct_hkpCdBody_motion_el*)j)->unk0C;
            __m128 s0 = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_140c263b0_j*)j)->bodyIndex, A->v50), _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0], B->v50));
            s0 = _mm_add_ps(s0, _mm_mul_ps(d, V(j, 0)));
            float h0 = dot3(s0);
            __m128 s1 = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk40[0], A->v50), _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk50[0], B->v50));
            s1 = _mm_add_ps(s1, _mm_mul_ps(d, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0]));
            float h1 = dot3(s1);
            r0 = r0 - h0 * k;
            float r1 = tauA * ((Struct_hkpCdBody_motion_el*)j)->unk3C;
            I(out, 0) = *(int*)results;
            ((Struct_140c263b0_unk08*)out)->rhs = r0;
            out += stride;
            I(out, 0) = ((Struct_140c263b0_results*)results)->secondImpulse;
            ((Struct_140c263b0_unk08*)out)->rhs = r1 - h1 * k;
            out += stride;
            results += 2;
            break;
        }

        case 23: {  // 2d friction
            Struct_140c263b0_j* j = (Struct_140c263b0_j*)s;
            __m128 d = _mm_sub_ps(A->v40, B->v40);
            float scale = results[2];
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk70;
            char* fp = j->frictionOutput;
            __m128 s0 = _mm_add_ps(_mm_mul_ps(*(const __m128*)&j->bodyIndex, A->v50), _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0], B->v50));
            __m128 s1 = _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk40[0], A->v50);
            s0 = _mm_add_ps(s0, _mm_mul_ps(d, V(j, 0)));
            float h0 = dot3(s0);
            s1 = _mm_add_ps(s1, _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk50[0], B->v50));
            s1 = _mm_add_ps(s1, _mm_mul_ps(d, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0]));
            float h1 = dot3(s1);
            float r0 = (tauB * ((Struct_hkpCdBody_motion_el*)j)->unk0C - h0 * k) * scale;
            float r1 = (tauB * ((Struct_hkpCdBody_motion_el*)j)->unk3C - h1 * k) * scale;
            ((Struct_140c263b0_unk90*)fp)->rhsX = r0;
            ((Struct_140c263b0_unk90*)fp)->rhsY = r1;
            ((Struct_140c263b0_unk90*)fp)->impulseSquared = results[0] * results[0] + results[1] * results[1];
            results += 3;
            break;
        }

        case 24: {  // 3d friction
            char* j = (char*)s;
            const __m128 bAng = B->v50;
            __m128 aAng = A->v50;
            __m128 d = _mm_sub_ps(A->v40, B->v40);
            float scale = results[3];
            char* fp = s->frictionOutput;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unkA0;
            __m128 s0 = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_140c263b0_j*)j)->bodyIndex, aAng), _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0], bAng));
            __m128 s1 = _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk40[0], aAng);
            __m128 a60 = _mm_mul_ps(aAng, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk60[0]);
            s0 = _mm_add_ps(s0, _mm_mul_ps(d, V(j, 0)));
            float h0 = dot3(s0);
            s1 = _mm_add_ps(s1, _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk50[0], bAng));
            __m128 s2 = _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk70[0], bAng);
            s1 = _mm_add_ps(s1, _mm_mul_ps(d, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0]));
            s2 = _mm_add_ps(s2, a60);
            float h1 = dot3(s1);
            float h2 = dot3(s2);
            float r2 = ((Struct_hkpCdBody_motion_el*)j)->unk7C * tauB;
            float r0 = (tauB * ((Struct_hkpCdBody_motion_el*)j)->unk0C - h0 * k) * scale;
            float r1 = (tauB * ((Struct_hkpCdBody_motion_el*)j)->unk3C - h1 * k) * scale;
            ((Struct_140c263b0_unk90*)fp)->rhsX = r0;
            ((Struct_140c263b0_unk90*)fp)->rhsY = r1;
            ((Struct_140c263b0_unk90*)fp)->angularRhs = (r2 - h2 * k) * scale;
            ((Struct_140c263b0_unk90*)fp)->impulseSquared = results[0] * results[0] + results[1] * results[1] + results[2] * results[2];
            results += 4;
            break;
        }

        case 25: {  // rolling friction: packed halfs
            Struct_140c263b0_j* j = (Struct_140c263b0_j*)s;
            const __m128 aAng = A->v50;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk60;
            int n = kSchemaResults[type];
            __m128 s0 = _mm_add_ps(_mm_mul_ps(*(const __m128*)&j->bodyIndex, B->v50), _mm_mul_ps(aAng, V(j, 0)));
            __m128 s1 = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0], B->v50), _mm_mul_ps(aAng, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0]));
            float h0 = dot3(s0);
            float r1 = (dt * ((Struct_hkpCdBody_motion_el*)j)->unk1C - h0 * k) * results[2];
            float h1 = dot3(s1);
            Struct_140c263b0_cp* cp = (Struct_140c263b0_cp*)j->rollingOutput;
            float r2 = (dt * ((Struct_hkpCdBody_motion_el*)j)->unk3C - h1 * k) * results[2];
            float r0 = results[0] * results[0] + results[1] * results[1];
            results += n;
            cp->impulseSquared = *(int*)&r0 >> 16;
            cp->rhsX = *(int*)&r1 >> 16;
            cp->rhsY = *(int*)&r2 >> 16;
            break;
        }

        case 26:
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk20;
            break;

        case 27: {  // add velocity to a local copy of one accumulator
            Struct_140c263b0_j* j = (Struct_140c263b0_j*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk20;
            Accum* t;
            if (j->bodyIndex == 0) {
                localA = *A;
                A = &localA;
                t = &localA;
            } else {
                localB = *B;
                B = &localB;
                t = &localB;
            }
            t->v10 = _mm_add_ps(t->v10, V(j, 0));
            t->v40 = _mm_add_ps(V(j, 0), t->v40);
            break;
        }

        case 28: {  // set mass: local copies of both accumulators, scaled inverse masses
            char* j = (char*)s;
            s = (Struct_140c263b0_s*)((Struct_140c263b0_s_2*)s)->unk60;
            localA = *A;
            A = &localA;
            localB = *B;
            B = &localB;
            __m128 t0, t1, t2, t3;
            hkMatrix3_TransformVector(&t0, (const __m128*)j, &localA.v20);
            hkMatrix3_TransformVector(&t1, (const __m128*)j, &localA.v50);
            hkMatrix3_TransformVector(&t2, (const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0], &localB.v20);
            hkMatrix3_TransformVector(&t3, (const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk30[0], &localB.v50);
            localA.v10 = _mm_add_ps(localA.v10, t0);
            localA.v40 = _mm_add_ps(localA.v40, t1);
            localB.v10 = _mm_add_ps(localB.v10, t2);
            localB.v40 = _mm_add_ps(localB.v40, t3);
            break;
        }

        case 30: {  // chain: n 1d rows, accumulator byte offsets in a u32 list
            char* j = (char*)&s->unk10;
            if (!out) {
                results += s->rowCount;
                s = (Struct_140c263b0_s*)((char*)s + (*(unsigned int*)&s->bodyIndexA));
                break;
            }
            unsigned n = s->rowCount;
            unsigned* idx = (unsigned*)&((Struct_140c263b0_140c263b0_el*)(((Struct_140c263b0_s_2*)s)->unk14))[(unsigned long long)n];
            for (int i = 0; i < (int)s->rowCount; ++i) {
                const Accum* a = (const Accum*)(accums + idx[0]);
                const Accum* b = (const Accum*)(accums + idx[1]);
                ++idx;
                __m128 v = _mm_add_ps(_mm_mul_ps(b->v50, *(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0]), _mm_mul_ps(a->v50, *(const __m128*)&((Struct_140c263b0_j*)j)->bodyIndex));
                int imp = *(int*)results;
                ++results;
                v = _mm_add_ps(v, _mm_mul_ps(_mm_sub_ps(a->v40, b->v40), V(j, 0)));
                float r = dt * ((Struct_hkpCdBody_motion_el*)j)->unk0C;
                j += 0x30;
                I(out, 0) = imp;
                ((Struct_140c263b0_unk08*)out)->rhs = r - dot3(v) * k;
                out += stride;
            }
            s = (Struct_140c263b0_s*)((char*)s + (*(unsigned int*)&s->bodyIndexA));
            break;
        }

        case 31: {  // ball socket chain: n x 3 rows
            char* j = (char*)&s->unk10;
            unsigned n = s->rowCount;
            if (!out) {
                results += (int)(n * 3);
                s = (Struct_140c263b0_s*)((char*)s + (*(unsigned int*)&s->bodyIndexA));
                break;
            }
            unsigned* idx = (unsigned*)&((Struct_140c263b0_s_el*)s)[((long long)(int)(n + 1) + 1 + 18 * (long long)n)];
            for (int i = 0; i < (int)s->rowCount; ++i) {
                const Accum* a = (const Accum*)(accums + idx[0]);
                const Accum* b = (const Accum*)(accums + idx[1]);
                ++idx;
                for (int r = 3; r != 0; --r) {
                    __m128 v = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_140c263b0_j*)j)->bodyIndex, a->v50), _mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)j)->unk20[0], b->v50));
                    int imp = *(int*)results;
                    ++results;
                    v = _mm_add_ps(v, _mm_mul_ps(_mm_sub_ps(a->v40, b->v40), V(j, 0)));
                    float rr = dt * ((Struct_hkpCdBody_motion_el*)j)->unk0C;
                    j += 0x30;
                    I(out, 0) = imp;
                    ((Struct_140c263b0_unk08*)out)->rhs = rr - dot3(v) * k;
                    out += stride;
                }
            }
            s = (Struct_140c263b0_s*)((char*)s + (*(unsigned int*)&s->bodyIndexA));
            break;
        }

        case 32: {  // powered chain: n x (3 linear + 3 angular) with motor limits
            for (int i = 0; i < (int)s->bodyIndexA; ++i) {
                unsigned nn = s->bodyIndexA;
                ((unsigned char*)s->output)[i] =
                    *(unsigned char*)((char*)s + 0x4f4 * (long long)nn + 0x40 * (long long)i + 0x44);
            }
            unsigned n = s->bodyIndexA;
            const long long angOff = 0x90 * (long long)n;
            if (!out) {
                results += (int)(n * 3 * 2);
                s = (Struct_140c263b0_s*)((char*)s + s->unk10);
                break;
            }
            unsigned* idx = (unsigned*)((char*)s + (((long long)(int)(n * 3) + 2 + ((long long)n << 5)) << 5) + angOff);
            if ((int)n > 0) {
                const long long rowStep = (long long)(stride * 3 * 2);
                char* ang = (char*)((Struct_140c263b0_s_2*)s)->unk2C + angOff;
                char* lin = (char*)((Struct_140c263b0_s_2*)s)->unk30;
                long long k2 = 0;
                for (int c = 0; c < (int)s->bodyIndexA; ++c) {
                    const Accum* a = (const Accum*)(accums + idx[0]);
                    const Accum* b = (const Accum*)(accums + idx[1]);
                    float* res = results;
                    float* angOut = (float*)&((Struct_140c263b0_unk08*)out)->angularRhs[0];
                    long long lim = 0;
                    for (int r = 0; r < 3; ++r) {
                        __m128 v = _mm_add_ps(_mm_mul_ps(*(const __m128*)&((Struct_hkpCdBody_motion_el*)lin)->unk10[0], b->v50), _mm_mul_ps(V(lin, 0), a->v50));
                        int imp = *(int*)res;
                        v = _mm_add_ps(v, _mm_mul_ps(_mm_sub_ps(a->v40, b->v40), V(lin, -0x10)));
                        float rl = dt * F(lin, -4);
                        I(out, 0) = imp;
                        ((Struct_140c263b0_unk08*)out)->rhs = rl - dot3(v) * k;

                        __m128 w = _mm_add_ps(_mm_mul_ps(V(ang, -0xc), a->v50), _mm_mul_ps(*(const __m128*)&((Struct_140c263b0_ang*)ang)->angularB, b->v50));
                        float ra = dt * ((Struct_140c263b0_ang*)ang)->rhs;
                        ((int*)angOut)[-1] = ((Struct_140c263b0_res*)res)->angularImpulse;
                        float x = ra - dot3(w) * k;
                        angOut[0] = x;

                        unsigned nn = s->bodyIndexA;
                        Struct_140c263b0_m* m = (Struct_140c263b0_m*)((char*)s + 0x4f4 * (long long)nn + (k2 << 5));
                        const int sh = (unsigned char)r * 2;
                        if (((m->limitFlags >> sh) & 3) == 3) {
                            float lo = ((Struct_140c263b0_m_b*)((char*)m + lim))->minForce / *(float*)ang * info->deltaTime /
                                       ((Struct_140c263b0_m_b*)((char*)m + lim))->unk54 * 1.5f;
                            if (!(x > lo)) x = lo;
                            angOut[0] = x;
                        }
                        if (((m->limitFlags >> sh) & 3) == 1) {
                            float hi = ((Struct_140c263b0_m_b*)((char*)m + lim))->maxForce / *(float*)ang * info->deltaTime /
                                       ((Struct_140c263b0_m_b*)((char*)m + lim))->unk54 * 1.5f;
                            if (hi <= x) x = hi;
                            angOut[0] = x;
                        }
                        lin += 0x30;
                        ++res;
                        ang += 0x20;
                        lim += 0x14;
                        angOut += 2;
                    }
                    results += 6;
                    out += rowStep;
                    k2 += 2;
                    ++idx;
                }
            }
            s = (Struct_140c263b0_s*)((char*)s + s->unk10);
            break;
        }

        default:  // 4, 29 (never emitted): retail spins on them
            break;
        }
    }
}
