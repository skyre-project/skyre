// name: hkbCompiledExpressionSet::evaluateExpression  // src: LE_MAP (?evaluateExpression@hkbCompiledExpressionSet@@QBE_NABVhkbContext@@HAAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140b206b0: evaluates a Havok expression bytecode slice onto a TLS lifo float stack.
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkMemoryRouter.h"
#include "types/hkbCompiledExpressionSet.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b206b0_unk58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b206b0_unk58 {
    unsigned char _pad_0[0x78];
    char* unk78;  // 78
};
}

namespace {
// Struct_140b206b0_v47: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b206b0_v47 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b206b0_v47) == 0x38, "Struct_140b206b0_v47 layout");
}

namespace {
// Struct_140b206b0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_buf {
    unsigned char _pad_0[0x200];
    unsigned char unk200[0x8];  // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b206b0_buf) == 0x208, "Struct_140b206b0_buf layout");
}

namespace {
// Struct_140b206b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_unk00 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
static_assert(sizeof(Struct_140b206b0_unk00) == 0x60, "Struct_140b206b0_unk00 layout");
}

namespace {
// Struct_140b206b0_rng: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_rng {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140b206b0_rng) == 0x8, "Struct_140b206b0_rng layout");
}

namespace {
struct Struct_140b206b0_p50;
}
namespace {
// Struct_140b206b0_p0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_p0 {
    unsigned char _pad_0[0x50];
    Struct_140b206b0_p50* unk50;        // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_140b206b0_p0) == 0x60, "Struct_140b206b0_p0 layout");
}

namespace {
// Struct_140b206b0_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_p1 {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
    unsigned char _pad_90[0x38];
    long long unkC8;                    // C8
    long long unkD0;                    // D0
};
static_assert(sizeof(Struct_140b206b0_p1) == 0xD8, "Struct_140b206b0_p1 layout");
}

namespace {
// Struct_140b206b0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_unk40 {
    unsigned char _pad_0[0x80];
    char* unk80;  // 80
};
static_assert(sizeof(Struct_140b206b0_unk40) == 0x88, "Struct_140b206b0_unk40 layout");
}

namespace {
// Struct_140b206b0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b206b0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b206b0_DAT_1420bce08) == 0x28, "Struct_140b206b0_DAT_1420bce08 layout");
}

namespace {
// Struct_140b206b0_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b206b0_p50 {
    unsigned char _pad_0[0x40];
    Struct_140b206b0_unk40* unk40;  // 40
};
static_assert(sizeof(Struct_140b206b0_p50) == 0x48, "Struct_140b206b0_p50 layout");
}

namespace {
// Struct_140b206b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b206b0_a2 {
    unsigned long long unk00;           // 00
    Struct_140b206b0_p1* unk08;         // 08
};
static_assert(sizeof(Struct_140b206b0_a2) == 0x10, "Struct_140b206b0_a2 layout");
}

namespace {
// Struct_140b206b0_p58: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b206b0_p58 {
    unsigned char _pad_0[0xC8];
    long long unkC8;  // C8
    unsigned char _pad_D0[0x8];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_140b206b0_p58) == 0xE0, "Struct_140b206b0_p58 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};
using Arena = Lifo;

struct ArrData {
    float* data;
    int size;
    int capacityAndFlags;
    float* localMemory;
    int initialCapacity;
};
}  // namespace

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90
extern "C" unsigned long long hkbCharacterSetup_GetCharacterPropertyIdMap(char* a);  // 140b00070
extern "C" float hkbCompiledExpressionSet_getVariableAsFloat(char** a1, char* variableValueSet, long long from, long long toIdMap, int a5);  // 140b21b70
extern "C" float SafeACos(float a0);  // 140b21cb0
extern "C" float SafeArcSin(float a0);  // 140b21ce0
extern "C" float crt_powf(float base, float exponent);  // 1415a98ca
extern "C" float crt_cosf(float angle);  // 1415a98e8
extern "C" float crt_sinf(float angle);  // 1415a98ee

extern "C" unsigned int DAT_14325a844;
extern "C" void** DAT_1420bce08;
extern "C" char DAT_1419e5308[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140b206b0(hkbCompiledExpressionSet* exprData /* src: GUESS (low) */, Struct_140b206b0_a2* a2, int a3, float* outVal /* src: GUESS (low) */) {
    int endIdx = exprData->rpn.size;
    if (!endIdx)
        return false;

    int* offsets = (int*)exprData->expressionToRpnIndex.data;
    int64_t curIdx = offsets[a3];
    if (a3 + 1 < (signed char)exprData->numExpressions)
        endIdx = offsets[a3 + 1];

    ArrData stack;
    stack.data = nullptr;
    stack.size = 0;
    stack.capacityAndFlags = 0x80000000;
    stack.initialCapacity = 0x80;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    float* buf = (float*)tls->stack.cur;
    char* nextCur = (char*)((Struct_140b206b0_buf*)buf)->unk200;
    if (tls->stack.slabSize < 0x200 || (uintptr_t)nextCur > (uintptr_t)tls->stack.end)
        buf = (float*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, 0x200);
    else
        tls->stack.cur = nextCur;

    int64_t i = curIdx;
    stack.data = buf;
    int64_t n = endIdx;
    float* localBuf = buf;
    int sz = stack.size;
    stack.capacityAndFlags = 0x80000080;
    stack.localMemory = buf;

    if (i < n) {
        while (true) {
            uint64_t token = ((uint64_t*)exprData->rpn.data)[i];
            uint8_t type = token >> 32;
            int8_t op = token >> 40;
            float tokenVal = *(float*)&token;

            if (type == 1) {
                float res = 0.0f;
                char arity = DAT_1419e5308[op];
                if (arity == 5) {
                    float v5 = buf[sz - 1];
                    stack.size = sz - 1;
                    float v4 = buf[sz - 2];
                    stack.size = sz - 2;
                    float v3 = buf[sz - 3];
                    stack.size = sz - 3;
                    int idx2 = sz - 4;
                    sz -= 5;
                    float v2 = buf[idx2];
                    stack.size = idx2;
                    float v1 = buf[sz];
                    stack.size = sz;
                    if (op == 0x2A) {
                        float base = v1;
                        float diff = fabsf(v1 - v2);
                        if (diff > (v5 - v4) - diff) {
                            if (v2 < v1) {
                                base = v2;
                                v2 = v1;
                                v3 = 1.0f - v3;
                            }
                            res = base - (((v5 - v2) + (base - v4)) * v3);
                            if (res < v4)
                                res = v5 - (v4 - res);
                        } else {
                            res = ((v2 - v1) * v3) + v1;
                        }
                    }
                } else if (arity == 3) {
                    float v3 = buf[sz - 1];
                    stack.size = sz - 1;
                    int idx2 = sz - 2;
                    sz -= 3;
                    float v2 = buf[idx2];
                    stack.size = idx2;
                    float v1 = buf[sz];
                    stack.size = sz;
                    switch (op) {
                    case 0x1F:
                        if (v1 < v2)
                            res = v2;
                        else
                            res = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(v1), _mm_set_ss(v3)));
                        break;
                    case 0x29:
                        res = ((v2 - v1) * v3) + v1;
                        break;
                    case 0x2B:
                        res = (v1 != 0.0f) ? v2 : v3;
                        break;
                    }
                } else if (arity == 2) {
                    int idx2 = sz - 1;
                    sz -= 2;
                    float v2 = buf[idx2];
                    stack.size = idx2;
                    float v1 = buf[sz];
                    stack.size = sz;
                    switch ((uint8_t)op) {
                    case 0x0E:
                        res = v1 * v2;
                        break;
                    case 0x0F:
                        res = v1 / v2;
                        break;
                    case 0x10:
                        res = v1 + v2;
                        break;
                    case 0x11:
                        res = v1 - v2;
                        break;
                    case 0x12:
                        res = v1 != 0.0f || v2 != 0.0f;
                        break;
                    case 0x13:
                        res = v1 != 0.0f && v2 != 0.0f;
                        break;
                    case 0x14:
                        res = v1 == v2;
                        break;
                    case 0x15:
                        res = v1 != v2;
                        break;
                    case 0x16:
                        res = v2 > v1;
                        break;
                    case 0x17:
                        res = v1 > v2;
                        break;
                    case 0x18:
                        res = v2 >= v1;
                        break;
                    case 0x19:
                        res = v1 >= v2;
                        break;
                    case 0x1A:
                        res = crt_powf(v1, v2);
                        break;
                    case 0x1B:
                        res = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(v1), _mm_set_ss(v2)));
                        break;
                    case 0x1C:
                        res = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(v1), _mm_set_ss(v2)));
                        break;
                    case 0x1D: {
                        Struct_140b206b0_rng* rng = (Struct_140b206b0_rng*)((Struct_140b206b0_unk58*)(((Struct_140b206b0_unk00*)a2->unk00)->unk58))->unk78;
                        int seed = 0x19660D * rng->unk04 + 0x3C6EF35F;
                        rng->unk04 = seed;
                        res = ((float)seed * 2.3283064e-10f) * (v2 - v1) + v1;
                        buf = stack.data;
                        sz = stack.size;
                        break;
                    }
                    case 0x1E:
                        res = hkMath_Atan2Approximation(v1, v2);
                        buf = stack.data;
                        sz = stack.size;
                        break;
                    case 0x20:
                        res = (int)v1 % (int)v2;
                        break;
                    case 0x27:
                        res = hkMath_Atan2Approximation(v1, v2) * 57.29578f;
                        buf = stack.data;
                        sz = stack.size;
                        break;
                    default:
                        break;
                    }
                } else if (DAT_1419e5308[op] == 1) {
                    --sz;
                    float v1 = buf[sz];
                    stack.size = sz;
                    switch ((uint8_t)op) {
                    case 0x02:
                        res = v1 == 0.0f;
                        break;
                    case 0x03:
                        res = -v1;
                        break;
                    case 0x04:
                        res = v1;
                        break;
                    case 0x05:
                        res = crt_sinf(v1);
                        break;
                    case 0x06:
                        res = crt_cosf(v1);
                        break;
                    case 0x07:
                        res = SafeArcSin(v1);
                        break;
                    case 0x08:
                        res = SafeACos(v1);
                        break;
                    case 0x09:
                        res = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v1)));
                        break;
                    case 0x0A:
                        res = fabsf(v1);
                        break;
                    case 0x0B: {
                        res = v1;
                        int iv = v1;
                        if (iv != (int)0x80000000 && (float)iv != v1) {
                            __m128 x = _mm_set_ss(v1);
                            res = iv + ((_mm_movemask_ps(_mm_unpacklo_ps(x, x)) & 1) ^ 1);
                        }
                        break;
                    }
                    case 0x0C: {
                        res = v1;
                        int iv = v1;
                        if (iv != (int)0x80000000 && (float)iv != v1) {
                            __m128 x = _mm_set_ss(v1);
                            res = iv - (_mm_movemask_ps(_mm_unpacklo_ps(x, x)) & 1);
                        }
                        break;
                    }
                    case 0x0D:
                        res = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v1)));
                        break;
                    case 0x21:
                        res = v1 * 0.017453292f;
                        break;
                    case 0x22:
                        res = v1 * 57.29578f;
                        break;
                    case 0x23:
                        res = crt_cosf(v1 * 0.017453292f);
                        break;
                    case 0x24:
                        res = crt_sinf(v1 * 0.017453292f);
                        break;
                    case 0x25:
                        res = SafeACos(v1) * 57.29578f;
                        break;
                    case 0x26:
                        res = SafeArcSin(v1) * 57.29578f;
                        break;
                    case 0x28:
                        if (v1 == 0.0f)
                            res = 0.0f;
                        else if (v1 < 0.0f)
                            res = -1.0f;
                        else
                            res = 1.0f;
                        break;
                    default:
                        break;
                    }
                } else if (op == 1) {
                    Struct_140b206b0_rng* rng = (Struct_140b206b0_rng*)((Struct_140b206b0_unk58*)(((Struct_140b206b0_unk00*)a2->unk00)->unk58))->unk78;
                    int seed = 0x19660D * rng->unk04 + 0x3C6EF35F;
                    rng->unk04 = seed;
                    res = (float)seed * 2.3283064e-10f;
                    buf = stack.data;
                    sz = stack.size;
                }
                if (sz == (stack.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 4);
                    sz = stack.size;
                    buf = stack.data;
                }
                buf[sz] = res;
                buf = stack.data;
                sz = ++stack.size;
            } else if (type == 2) {
                if (sz == (stack.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 4);
                    sz = stack.size;
                    buf = stack.data;
                }
                buf[sz] = tokenVal;
                buf = stack.data;
                sz = ++stack.size;
            } else if (type == 3) {
                float res = -1.0f;
                if (tokenVal != -1.0f) {
                    Struct_140b206b0_p0* p0 = (Struct_140b206b0_p0*)a2->unk00;
                    Struct_140b206b0_p1* p1 = a2->unk08;
                    Struct_140b206b0_p58* p58 = (Struct_140b206b0_p58*)p0->unk58;
                    res = hkbCompiledExpressionSet_getVariableAsFloat(
                        (char**)(p1->unk88 + 0x20),
                        (char*)p58->unkD8,
                        p1->unkC8,
                        p58->unkC8,
                        tokenVal);
                    buf = stack.data;
                    sz = stack.size;
                }
                if (sz == (stack.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 4);
                    sz = stack.size;
                    buf = stack.data;
                }
                buf[sz] = res;
                buf = stack.data;
                sz = ++stack.size;
            } else if (type == 7) {
                float res = -1.0f;
                if (tokenVal != -1.0f) {
                    Struct_140b206b0_p0* p0 = (Struct_140b206b0_p0*)a2->unk00;
                    Struct_140b206b0_p1* p1 = a2->unk08;
                    int idx = tokenVal;
                    Struct_140b206b0_p50* p50 = p0->unk50;
                    long long v46 = p1->unkD0;
                    Struct_140b206b0_v47* v47 = (Struct_140b206b0_v47*)p1->unk88;
                    char* variableValueSet = p50->unk40->unk80;
                    unsigned long long toIdMap = hkbCharacterSetup_GetCharacterPropertyIdMap((char*)p50);
                    res = hkbCompiledExpressionSet_getVariableAsFloat((char**)&v47->unk30, variableValueSet, v46, toIdMap, idx);
                    buf = stack.data;
                    sz = stack.size;
                }
                if (sz == (stack.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 4);
                    sz = stack.size;
                    buf = stack.data;
                }
                buf[sz] = res;
                buf = stack.data;
                sz = ++stack.size;
            }

            if (++i >= n) {
                localBuf = stack.localMemory;
                break;
            }
        }
    }

    bool ok;
    if (sz == 1) {
        sz = 0;
        ok = true;
        *outVal = *buf;
    } else {
        ok = false;
    }

    if (localBuf == buf)
        sz = 0;
    stack.size = sz;

    int allocBytes = (4 * stack.initialCapacity + 0x7F) & ~0x7F;
    hkMemoryRouter* tlsFree = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedBytes = (allocBytes + 0xF) & ~0xF;
    if (allocBytes > tlsFree->stack.slabSize || (char*)localBuf + alignedBytes != (char*)tlsFree->stack.cur || (char*)tlsFree->stack.firstNonLifoEnd == (char*)localBuf)
        hkLifoAllocator_slowBlockFree((Arena*)tlsFree, (char*)localBuf, alignedBytes);
    else
        tlsFree->stack.cur = localBuf;

    stack.size = 0;
    if (stack.capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void***, float*, unsigned int))((Struct_140b206b0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            stack.data,
            (stack.capacityAndFlags & 0x3FFFFFFF) << 2);
    }

    return ok;
}
