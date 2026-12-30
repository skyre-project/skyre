// name: RefList::FindFirstInSpheres  // src: GUESS (confidence: low) (walks 16-byte entries, tests object position against up to two spheres, calls predicate, clears flag)
// sub_1402ce880: iterates the occupied 16-byte entries of the table at self+0x20 (count at +4). For each
// ref-counted object (position at +0x54..+0x5c) it applies up to two sphere tests from the query context at
// *ctx ({float* r1, float* c1, float* r2, float* c2, bool(**cb)(obj, arg), arg**, char* flag}; a radius of
// FLT_MAX disables a test, the second is skipped when it equals the first). The first object passing both tests
// for which the callback returns true clears *flag and ends the walk with 0; otherwise returns 1.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <float.h>
#include "skd_ints.h"

namespace {
// Struct_1402ce880_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ce880_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1402ce880_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ce880_a0 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1402ce880_dist2_o: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1402ce880_dist2_o {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce880_dist2_o) == 0x60, "Struct_1402ce880_dist2_o layout");
}

namespace {
// Struct_1402ce880_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ce880_cur {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce880_cur) == 0x10, "Struct_1402ce880_cur layout");
}

namespace {
// Struct_1402ce880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ce880_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce880_self) == 0x28, "Struct_1402ce880_self layout");
}

namespace {
// Struct_1402ce880_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ce880_ctx {
    void* firstRadius;                        // 00  src: GUESS (medium)
    void* firstCentre;                        // 08  src: GUESS (low)
    void* secondRadius;                        // 10  src: GUESS (medium)
    void* secondCentre;                        // 18  src: GUESS (low)
    void* callback;                        // 20  src: GUESS (medium)
    void* callbackArg;                        // 28  src: GUESS (medium)
    void* keepSearching;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce880_ctx) == 0x38, "Struct_1402ce880_ctx layout");
}

namespace {
__forceinline void dropRef(char* o /* src: GUESS (medium) */) {
    if (o) {
        char* sub = o + 0x20;  // src: GUESS (medium) refcount block sits at +0x20
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)sub)->DeleteThis();
    }
}
__forceinline float dist2(Struct_1402ce880_dist2_o* o /* src: GUESS (medium) */, const float* c /* src: GUESS (medium) */) {
    float dx = o->posX - c[0];  // src: GUESS (high) squared-distance terms
    float dy = o->posY - c[1];  // src: GUESS (high) squared-distance terms
    float dz = o->posZ - c[2];  // src: GUESS (high) squared-distance terms
    return dx * dx + dy * dy + dz * dz;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1402ce880(Struct_1402ce880_self* self /* src: GUESS (medium) */, char*** ctxp /* src: GUESS (medium) */) {
    const float kMax = FLT_MAX;  // src: GUESS (high) "no test" radius sentinel
    char* base = (char*)self->entries;  // src: GUESS (medium) entry table
    Struct_1402ce880_cur* cur = 0;  // src: GUESS (medium) current entry
    char* end = 0;  // src: GUESS (medium) one past the last entry
    if (base) {
        end = (char*)&((Struct_1402ce880_base_el*)base)[(unsigned long long)self->capacity];
        cur = (Struct_1402ce880_cur*)base;
        unsigned char found = 0;  // src: GUESS (medium) skip-empty flag
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
    }
    s64 result = 1;  // src: GUESS (medium) walk result, 1 = keep going
    if ((char*)cur != end) {
        for (;;) {
            if ((int)result != 1)
                return result;
            char* obj = *(char**)cur;  // src: GUESS (medium) ref-counted object
            if (obj)
                _InterlockedIncrement((volatile long*)&((Struct_1402ce880_a0*)obj)->refCount[0]);
            Struct_1402ce880_ctx* ctx = (Struct_1402ce880_ctx*)*ctxp;  // src: GUESS (medium) query context
            bool pass = false;  // src: GUESS (medium) both sphere tests passed
            if (obj) {
                float firstRadius = *(float*)ctx->firstRadius;  // src: GUESS (medium) first radius
                pass = true;
                if (firstRadius != kMax && dist2((Struct_1402ce880_dist2_o*)obj, (float*)ctx->firstCentre) >= firstRadius * firstRadius)
                    pass = false;
                if (pass) {
                    float secondRadius = *(float*)ctx->secondRadius;  // src: GUESS (medium) second radius
                    if (secondRadius != kMax) {
                        const float* firstCentre = (const float*)ctx->firstCentre;  // src: GUESS (medium) first centre
                        const float* secondCentre = (const float*)ctx->secondCentre;  // src: GUESS (medium) second centre
                        if (firstRadius != secondRadius || secondCentre[0] != firstCentre[0] || secondCentre[1] != firstCentre[1] || secondCentre[2] != firstCentre[2]) {
                            if (dist2((Struct_1402ce880_dist2_o*)obj, secondCentre) >= secondRadius * secondRadius)
                                pass = false;
                        }
                    }
                }
            }
            if (pass) {
                typedef unsigned char (*Cb)(char*, long long);  // src: GUESS (medium) callback signature
                Cb cb = *(Cb*)ctx->callback;  // src: GUESS (medium) predicate
                long long arg = *(long long*)ctx->callbackArg;  // src: GUESS (medium) predicate argument
                if (cb(obj, arg)) {
                    *(char*)ctx->keepSearching = 0;  // clears the caller's flag: a match was found
                    dropRef(obj);
                    result = 0;
                } else {
                    dropRef(obj);
                    result = 1;
                }
            } else {
                dropRef(obj);
                result = 1;
            }
            do
                ++cur;
            while ((char*)cur < end && !cur->next);
            if ((char*)cur == end)
                return result;
        }
    }
    return result;
}
