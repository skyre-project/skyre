// name: hkpMoppAabbCastVirtualMachine::queryRayOnTree  // src: LE_MAP (?queryRayOnTree@hkpMoppAabbCastVirtualMachine@@IAEXPBUhkpMoppAabbCastVirtualMachineQueryInt@@PBEQAUhkpMoppAabbCastVirtualMachineQueryFloat@@H@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140cc3bf0 -- Havok MOPP virtual machine, linear-cast query over the MOPP byte code (recursive).
// a1 = VM state (+0x18 code object: +0x10 offset vector, +0x20 byte data; +0x20 code scale; +0x24 shape-type
// row; +0x28 current hit fraction; +0x2c early-out fraction; +0x30/+0x38 collector; +0x40 cast input;
// +0x48 key mask), a2 = query frame (offset, extents, scales, shift, key offset, properties), a3 = current
// byte-code cursor, a4 = segment {from, to} in code space (clipped in place), a5 = chunk offset (key bits).
// Split nodes clip the segment and recurse into the near child; terminals fetch the child shape from the
// shape container, filter it through the collision filter and dispatch the cast agent.
// Reconstructed from the retail asm; branch conditions keep the retail NaN behaviour.
#include "types/hkMemoryRouter.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc3bf0_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc3bf0_unk40 {
    unsigned char _pad_0[0x58];
    char* meshShape;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140cc3bf0_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc3bf0_unk30 {
    unsigned char _pad_0[0x18];
    char* filter;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140cc3bf0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc3bf0_buf {
    unsigned char _pad_0[0x200];
    unsigned char endMarker[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc3bf0_buf) == 0x208, "Struct_140cc3bf0_buf layout");
}

namespace {
// Struct_140cc3bf0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc3bf0_owner {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc3bf0_owner) == 0x28, "Struct_140cc3bf0_owner layout");
}

namespace {
// Struct_140cc3bf0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc3bf0_unk18 {
    unsigned char _pad_0[0x10];
    unsigned char domainOrigin[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc3bf0_unk18) == 0x18, "Struct_140cc3bf0_unk18 layout");
}

namespace {
// Struct_140cc3bf0_ci: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc3bf0_ci {
    unsigned char _pad_0[0x30];
    void* input;                        // 30  src: GUESS (medium)
    void* otherBody;                        // 38  src: GUESS (low)
    void* meshBody;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc3bf0_ci) == 0x48, "Struct_140cc3bf0_ci layout");
}

namespace {
// Struct_140cc3bf0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc3bf0_parent {
    unsigned char _pad_0[0x10];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc3bf0_parent) == 0x18, "Struct_140cc3bf0_parent layout");
}

namespace {
// Struct_140cc3bf0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc3bf0_child {
    unsigned char _pad_0[0x18];
    int col;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc3bf0_child) == 0x1C, "Struct_140cc3bf0_child layout");
}

namespace {
// Struct_140cc3bf0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cc3bf0_a1::unk18; class not known)
struct Struct_140cc3bf0_a1_unk18 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_140cc3bf0_a1_unk18) == 0x28, "Struct_140cc3bf0_a1_unk18 layout");
}

namespace {
// Struct_140cc3bf0_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cc3bf0_a1::unk30; class not known)
struct Struct_140cc3bf0_a1_unk30 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140cc3bf0_a1_unk30) == 0xC, "Struct_140cc3bf0_a1_unk30 layout");
}

namespace {
// Struct_140cc3bf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc3bf0_a1 {
    unsigned char _pad_0[0x18];
    Struct_140cc3bf0_a1_unk18* moppCode;   // 18  src: GUESS (medium)
    float codeScale;                        // 20  src: GUESS (low)
    int row;                          // 24  src: GUESS (low)
    float hitFraction;                        // 28  src: GUESS (medium)
    float clippedFraction;                        // 2C  src: GUESS (low)
    Struct_140cc3bf0_a1_unk30* collector;   // 30  src: GUESS (medium)
    void* startCollector;                        // 38  src: GUESS (low)
    Struct_140cc3bf0_ci* castContext;         // 40  src: GUESS (low)
    int keyMask;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140cc3bf0_a1) == 0x50, "Struct_140cc3bf0_a1 layout");
}

namespace {
// Struct_140cc3bf0_lifo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc3bf0_lifo {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140cc3bf0_lifo) == 0x30, "Struct_140cc3bf0_lifo layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" unsigned int DAT_14325a844;  // hkMemoryRouter TLS slot (lifo allocator at +0)

namespace {

struct alignas(16) Frame {  // 0x40
    __m128 offset;                      // +0x00
    __m128 ext;                         // +0x10
    float f20;                          // +0x20
    int shift;                          // +0x24
    float scale;                        // +0x28
    int keyOffset;                      // +0x2c
    int props[4];                       // +0x30
};

struct CdBody {
    void* shape;
    unsigned key;
    unsigned pad;
    void* motion;
    void* parent;
};

inline __m128 lerp(float t, __m128 a, __m128 b) {
    __m128 s = _mm_set1_ps(t);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), s), a), _mm_mul_ps(s, b));
}

inline void copyFrame(Frame& dst, const Frame* src, bool withProp0) {
    dst.offset = src->offset;
    dst.ext = src->ext;
    dst.f20 = src->f20;
    dst.shift = src->shift;
    dst.scale = src->scale;
    dst.keyOffset = src->keyOffset;
    if (withProp0)
        dst.props[0] = src->props[0];
}

}  // namespace

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430

extern "C" void sub_140cc3bf0(Struct_140cc3bf0_a1* a1, Frame* query /* src: GUESS (low) */, const unsigned char* code /* src: GUESS (low) */, __m128* segment /* src: GUESS (low) */, int a5) {
    Frame local;
    void* container = nullptr;
    alignas(16) __m128 seg[2];

    for (;;) {
        unsigned b2 = code[2];
        unsigned op = code[0];
        unsigned b1 = code[1];
        unsigned b3 = code[3];
        int axis = 999;
        float* s0 = (float*)&segment[0];
        float* s1 = (float*)&segment[1];
        const float* ex = (const float*)&query->ext;
        float x8, x9, lo, hi;
        int skipA, skipB;
        const unsigned char* cur;
        int v;

        switch (op) {
        case 0:
            return;

        case 1:
        case 2:
        case 3:
        case 4: {
            __m128 o = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss((float)(int)b1), _mm_set_ss((float)(int)b3)),
                                       _mm_unpacklo_ps(_mm_set_ss((float)(int)b2), _mm_setzero_ps()));
            float sc = 1 << op;
            segment[0] = _mm_sub_ps(segment[0], o);
            __m128 s = _mm_set1_ps(sc);
            segment[1] = _mm_sub_ps(segment[1], o);
            segment[0] = _mm_mul_ps(segment[0], s);
            segment[1] = _mm_mul_ps(segment[1], s);
            local.offset = _mm_mul_ps(_mm_add_ps(query->offset, o), s);
            local.shift = query->shift + (int)op;
            code += 4;
            local.scale = sc * query->scale;
            local.ext = _mm_mul_ps(query->ext, s);
            local.f20 = sc * query->f20;
            local.props[0] = query->props[0];
            local.keyOffset = query->keyOffset;
            query = &local;
            continue;
        }

        case 5:
            code += 2 + b1;
            continue;
        case 6:
            code += 3 + (long long)(int)((b1 << 8) + b2);
            continue;
        case 7:
            code += 4 + (unsigned long long)((b1 << 16) + (b2 << 8) + b3);
            continue;

        case 9:
            if (query != &local) {
                copyFrame(local, query, true);
                query = &local;
            }
            local.keyOffset += (int)b1;
            code += 2;
            continue;
        case 0xA:
            if (query != &local) {
                copyFrame(local, query, true);
                query = &local;
            }
            local.keyOffset += (int)((b1 << 8) + b2);
            code += 3;
            continue;
        case 0xB:
            v = (b3 << 8) + (b2 << 16) + (b1 << 24) + code[4];
            if (query != &local) {
                copyFrame(local, query, true);
                query = &local;
            }
            local.keyOffset = v;
            code += 5;
            continue;
        case 0xC:
            a5 = ((b1 << 8) | b2) << 9;
            code = (const unsigned char*)a1->moppCode->unk20 + (long long)a5;
            continue;
        case 0xD:
            code += 5;
            continue;
        case 0x70:
            a5 = (((((b1 << 8) + b2) << 8) + b3) << 8) + code[4];
            code = (const unsigned char*)a1->moppCode->unk20 + (long long)a5;
            continue;

        case 0x10:
        case 0x11:
        case 0x12:
            axis = (int)op - 0x10;
            x8 = s0[axis];
            x9 = s1[axis];
            lo = (float)(int)b2 - ex[axis];
            hi = (float)(int)b1 + ex[axis];
            goto split4;
        case 0x13: {
            float e = (ex[2] + ex[1]) * 2.0f;
            x8 = s0[2] + s0[1];
            x9 = s1[2] + s1[1];
            lo = (float)(int)b2 * 2.0f - e;
            hi = (float)(int)b1 * 2.0f + e;
            goto split4;
        }
        case 0x14: {
            float e = (ex[2] + ex[1]) * 2.0f;
            x8 = s0[1] - s0[2];
            x9 = s1[1] - s1[2];
            lo = (float)(int)b2 * 2.0f - 255.0f - e;
            hi = (float)(int)b1 * 2.0f - 255.0f + e;
            goto split4;
        }
        case 0x15: {
            float e = (ex[2] + ex[0]) * 2.0f;
            x8 = s0[2] + s0[0];
            x9 = s1[2] + s1[0];
            lo = (float)(int)b2 * 2.0f - e;
            hi = (float)(int)b1 * 2.0f + e;
            goto split4;
        }
        case 0x16: {
            float e = (ex[2] + ex[0]) * 2.0f;
            x8 = s0[0] - s0[2];
            x9 = s1[0] - s1[2];
            lo = (float)(int)b2 * 2.0f - 255.0f - e;
            hi = (float)(int)b1 * 2.0f - 255.0f + e;
            goto split4;
        }
        case 0x17: {
            float e = (ex[1] + ex[0]) * 2.0f;
            x8 = s0[1] + s0[0];
            x9 = s1[1] + s1[0];
            lo = (float)(int)b2 * 2.0f - e;
            hi = (float)(int)b1 * 2.0f + e;
            goto split4;
        }
        case 0x18: {
            float e = (ex[1] + ex[0]) * 2.0f;
            x8 = s0[0] - s0[1];
            x9 = s1[0] - s1[1];
            lo = (float)(int)b2 * 2.0f - 255.0f - e;
            hi = (float)(int)b1 * 2.0f - 255.0f + e;
            goto split4;
        }
        case 0x19:
            x8 = (s0[1] + s0[0]) + s0[2];
            x9 = (s1[1] + s1[0]) + s1[2];
            lo = (float)(int)b2 * 3.0f - query->f20;
            hi = (float)(int)b1 * 3.0f + query->f20;
            goto split4;
        case 0x1A:
            x8 = (s0[1] + s0[0]) - s0[2];
            x9 = (s1[1] + s1[0]) - s1[2];
            lo = (float)(int)b2 * 3.0f - 255.0f - query->f20;
            hi = (float)(int)b1 * 3.0f - 255.0f + query->f20;
            goto split4;
        case 0x1B:
            x8 = (s0[0] - s0[1]) + s0[2];
            x9 = (s1[0] - s1[1]) + s1[2];
            lo = (float)(int)b2 * 3.0f - 255.0f - query->f20;
            hi = (float)(int)b1 * 3.0f - 255.0f + query->f20;
            goto split4;
        case 0x1C:
            x8 = (s0[0] - s0[1]) - s0[2];
            x9 = (s1[0] - s1[1]) - s1[2];
            lo = (float)(int)b2 * 3.0f - 510.0f - query->f20;
            hi = (float)(int)b1 * 3.0f - 510.0f + query->f20;
        split4:
            skipB = b3;
            skipA = 0;
            cur = code + 4;
            goto split;

        case 0x20:
        case 0x21:
        case 0x22: {
            cur = code + 3;
            skipA = 0;
            axis = (int)op - 0x20;
            skipB = b2;
            float f = (float)(int)b1;
            x8 = s0[axis];
            x9 = s1[axis];
            hi = f + 1.0f;
            lo = f - ex[axis];
            hi = hi + ex[axis];
            goto split;
        }
        case 0x23:
        case 0x24:
        case 0x25:
            axis = (int)op - 0x23;
            x8 = s0[axis];
            x9 = s1[axis];
            lo = (float)(int)b2 - ex[axis];
            hi = (float)(int)b1 + ex[axis];
            skipA = (b3 << 8) + code[4];
            skipB = (code[5] << 8) + code[6];
            cur = code + 7;
        split: {
            if (!(x9 >= lo) && !(x8 >= lo)) {
                code = cur + skipA;
                continue;
            }
            long long sb = skipB;
            code = cur + sb;
            if (x8 > hi && x9 > hi)
                continue;
            __m128 p0 = segment[0];
            __m128 p1 = segment[1];
            float h0 = x8 - hi;
            float h1 = x9 - hi;
            seg[0] = p0;
            seg[1] = p1;
            float l0 = x8 - lo;
            float l1 = x9 - lo;
            if (!(h0 >= h1)) {
                // moving up: lower child first (recursed), then the upper one here
                if (!(h1 * h0 >= 0.0f))
                    seg[1] = lerp(h0 / (h0 - h1), p0, p1);
                sub_140cc3bf0(a1, query, cur + (long long)skipA, seg, a5);
                if (!(l1 * l0 >= 0.0f))
                    segment[0] = lerp(l0 / (l0 - l1), segment[0], segment[1]);
                float hit = a1->hitFraction;
                if (!(hit >= a1->clippedFraction)) {
                    __m128* ci = (__m128*)a1->castContext;
                    a1->clippedFraction = hit;
                    __m128 s = _mm_set1_ps(hit);
                    __m128 e = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), s), ci[0]), _mm_mul_ps(ci[1], s)),
                                          *(__m128*)((Struct_140cc3bf0_unk18*)a1->moppCode)->domainOrigin);
                    segment[1] = e;
                    segment[1] = _mm_mul_ps(_mm_set1_ps(query->scale), e);
                    segment[1] = _mm_sub_ps(segment[1], query->offset);
                    if (axis < 3 && lo > ((float*)&segment[1])[axis])
                        return;
                }
            } else {
                // moving down: upper child first (recursed), then the lower one here
                if (!(l1 * l0 >= 0.0f))
                    seg[1] = lerp(l0 / (l0 - l1), p0, p1);
                sub_140cc3bf0(a1, query, code, seg, a5);
                if (!(h1 * h0 >= 0.0f))
                    segment[0] = lerp(h0 / (h0 - h1), segment[0], segment[1]);
                float hit = a1->hitFraction;
                if (!(hit >= a1->clippedFraction)) {
                    __m128* ci = (__m128*)a1->castContext;
                    a1->clippedFraction = hit;
                    __m128 s = _mm_set1_ps(hit);
                    __m128 e = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), s), ci[0]), _mm_mul_ps(ci[1], s)),
                                          *(__m128*)((Struct_140cc3bf0_unk18*)a1->moppCode)->domainOrigin);
                    segment[1] = e;
                    segment[1] = _mm_mul_ps(_mm_set1_ps(query->scale), e);
                    segment[1] = _mm_sub_ps(segment[1], query->offset);
                    if (axis < 3 && !(hi >= ((float*)&segment[1])[axis]))
                        return;
                }
                code += (long long)skipA - sb;
            }
            continue;
        }

        case 0x26:
        case 0x27:
        case 0x28: {
            code += 3;
            axis = (int)op - 0x26;
            x8 = (float)(int)b1;  // lo plane
            x9 = (float)(int)b2;  // hi plane
            goto single;
        }
        case 0x29:
        case 0x2A:
        case 0x2B: {
            axis = (int)op - 0x29;
            int vhi = (((code[4] << 8) + code[5]) << 8) + code[6];
            int vlo = (((b1 << 8) + b2) << 8) + b3;
            code += 7;
            const float* off = (const float*)&query->offset;
            x8 = (float)vlo * a1->codeScale * query->scale - off[axis];
            x9 = (float)vhi * a1->codeScale * query->scale - off[axis];
        }
        single: {
            float h = x9 + ex[axis];
            float l = x8 - ex[axis];
            float c0 = s0[axis];
            float c1 = s1[axis];
            long long side;
            if (!(c0 >= c1)) {
                if (!(c1 >= l))
                    return;
                if (c0 > h)
                    return;
                side = 0;
            } else {
                if (!(c0 >= l))
                    return;
                if (c1 > h)
                    return;
                side = 1;
            }
            __m128 p0 = segment[0];
            __m128 p1 = segment[1];
            float d1 = c1 - h;
            float d0 = c0 - h;
            if (!(d1 * d0 >= 0.0f))
                segment[1 - side] = lerp(d0 / (d0 - d1), p0, p1);
            d1 = c1 - l;
            d0 = c0 - l;
            if (!(d1 * d0 >= 0.0f))
                segment[side] = lerp(d0 / (d0 - d1), p0, p1);
            continue;
        }

        case 0x50:
            v = b1;
            goto terminal;
        case 0x51:
            v = (b1 << 8) + b2;
            goto terminal;
        case 0x52:
            v = (((b1 << 8) + b2) << 8) + b3;
            goto terminal;
        case 0x53:
            v = (((((b1 << 8) + b2) << 8) + b3) << 8) + code[4];
            goto terminal;

        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
            code += 2;
            local.props[op - 0x60] = b1;
            goto propCopy;
        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67:
            code += 3;
            local.props[op - 0x64] = (b1 << 8) + b2;
            goto propCopy;
        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6B:
            v = (b3 << 8) + (b2 << 16) + (b1 << 24) + code[4];
            code += 5;
            local.props[op - 0x68] = v;
        propCopy:
            if (query != &local) {
                copyFrame(local, query, false);
                query = &local;
            }
            continue;

        default:
            if (op >= 0x30 && op <= 0x4F) {
                v = (int)op - 0x30;
                goto terminal;
            }
            __debugbreak();
            continue;
        }

    terminal: {
        unsigned key = (v + query->keyOffset) | (a1->keyMask & ((a5 >> 9) << 8));
        a5 = key;
        Struct_140cc3bf0_ci* ci = a1->castContext;
        Struct_140cc3bf0_owner* owner = (Struct_140cc3bf0_owner*)((Struct_140cc3bf0_unk40*)(*(char**)ci->meshBody))->meshShape;
        char* cont;
        if (owner) {
            cont = (char*)&owner->shapeContainer;
            container = cont;
        } else {
            cont = nullptr;
        }
        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140cc3bf0_buf* buf = (Struct_140cc3bf0_buf*)lifo->stack.cur;
        char* bufEnd = (char*)&buf->endMarker;
        if (lifo->stack.slabSize < 0x200 || bufEnd > (char*)lifo->stack.end)
            buf = (Struct_140cc3bf0_buf*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x200);
        else
            lifo->stack.cur = bufEnd;

        Struct_140cc3bf0_child* child = (Struct_140cc3bf0_child*)(*(void* (**)(void*, unsigned, void*))(*(char**)cont + 0x28))(cont, key, buf);
        ci = a1->castContext;
        char* filt = ((Struct_140cc3bf0_unk30*)ci->input)->filter + 0x18;
        unsigned char ok;
        unsigned char* res = (*(unsigned char* (**)(void*, unsigned char*, void*, void*, void*, void*, unsigned))(*(char**)filt + 8))(
            filt, &ok, ci->input, ci->otherBody, ci->meshBody, container, key);
        if (*res) {
            ci = a1->castContext;
            CdBody cd;
            cd.parent = ci->meshBody;
            cd.motion = ((Struct_140cc3bf0_parent*)cd.parent)->motion;
            long long row = a1->row;
            cd.shape = child;
            long long col = child->col;
            cd.key = key;
            char* disp = *(char**)ci->input;
            unsigned long long t = *(unsigned char*)(disp + row * 32 + col + 0x2B0);
            (*(void (**)(void*, CdBody*, void*, void*, void*))(disp + (t + 0x45) * 0x28))(
                ci->otherBody, &cd, ci->input, a1->collector, a1->startCollector);
            *(int*)&a1->hitFraction = a1->collector->unk08;
        }
        lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (lifo->stack.slabSize < 0x200 || (char*)&buf->endMarker != (char*)lifo->stack.cur || (char*)lifo->stack.firstNonLifoEnd == (char*)buf)
            hkLifoAllocator_slowBlockFree(lifo, (char*)buf, 0x200);
        else
            lifo->stack.cur = buf;
        return;
    }
    }
}
