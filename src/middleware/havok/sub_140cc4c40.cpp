// name: hkCalculatePenetrationDepth  // src: LE_MAP (?hkCalculatePenetrationDepth@@YA?AW4hkpGskStatus@@PBVhkpConvexShape@@0ABVhkTransform@@MPAVhkpCdVertex@@2PAVhkVector4@@HAAUhkpGskOut@@@Z, matched by unique string "TtPenetration")
// locals: src: GUESS (confidence: medium) (named from their use)
// Traced TLS probe wrapper: records two trace tags, builds a 5-slot param block, dispatches to sub_140cc5310 (and sub_140cc8ea0 on result 3).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc4c40_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc4c40_v14 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc4c40_v14) == 0x18, "Struct_140cc4c40_v14 layout");
}

namespace {
// Struct_140cc4c40_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc4c40_v20 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int stampOut;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc4c40_v20) == 0x18, "Struct_140cc4c40_v20 layout");
}

namespace {
// Struct_140cc4c40_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc4c40_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc4c40_Value) == 0x20, "Struct_140cc4c40_Value layout");
}

namespace {
// Struct_140cc4c40_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc4c40_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc4c40_v19) == 0x20, "Struct_140cc4c40_v19 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1ef70[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned int hkGskPenetration_Solve(void* a, long long b, void* c, void* d);  // 140cc5310
extern "C" void sub_140cc8ea0(long long shapeA, long long shapeB, void* bToA, long long normalOut, long long pointOut, long long resultRec);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140cc4c40(long long shapeA /* src: GUESS (medium) */, long long shapeB /* src: GUESS (medium) */, void* transform /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */, long long cacheA /* src: GUESS (medium) */, long long cacheB /* src: GUESS (medium) */, long long collisionOut /* src: GUESS (medium) */, int solveFlags /* src: GUESS (medium) */, long long resultOut /* src: GUESS (medium) */) {
    Struct_140cc4c40_Value* Value;
    Struct_140cc4c40_v14* unk08;
    unsigned long long timeStamp;
    // retail builds ONE 0x90-byte record at rsp+0x30 and passes its address to sub_140cc5310:
    // {+0x00 a3[0..3], +0x40 splat(a4), +0x50 a4*a4, +0x58 a1, +0x60 a2, +0x68 int 0, +0x70 a5, +0x78 a6,
    //  +0x80 a7, +0x88 int solveFlags}. Previously only +0x00..+0x54 were in the object; the rest were separate locals.
    struct alignas(16) Rec {
        __m128 v23[5];                  // +0x00
        float v24;                      // +0x50
        int pad54;
        long long v25;                  // +0x58
        long long v26;                  // +0x60
        int v27;                        // +0x68
        int pad6c;
        long long v28;                  // +0x70
        long long v29;                  // +0x78
        long long v30;                  // +0x80
        int v31;                        // +0x88
    };
    static_assert(sizeof(Rec) == 0x90, "Rec layout");
    Rec rec;
    unsigned int result;
    void* timerArgument;
    Struct_140cc4c40_v19* monitorStream;
    Struct_140cc4c40_v20* timerCommand;
    unsigned long long stampOut;

    Value = (Struct_140cc4c40_Value*)TlsGetValue(hkMonitorStream_m_instance);
    unk08 = (Struct_140cc4c40_v14*)Value->writeCursor;
    if ((unsigned long long)unk08 < Value->bufferEnd) {
        unk08->timerName = str_TtPenetration;
        timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->writeCursor = (unsigned long long)&unk08->nextRecord;
    }
    rec.v23[0] = ((__m128*)transform)[0];
    rec.v23[2] = ((__m128*)transform)[2];
    rec.v23[1] = ((__m128*)transform)[1];
    rec.v23[3] = ((__m128*)transform)[3];
    rec.v30 = collisionOut;
    rec.v25 = shapeA;
    rec.v26 = shapeB;
    rec.v24 = tolerance * tolerance;
    rec.v23[4] = _mm_shuffle_ps(_mm_set_ss(tolerance), _mm_set_ss(tolerance), 0);
    rec.v28 = cacheA;
    rec.v29 = cacheB;
    rec.v27 = 0;
    rec.v31 = solveFlags;
    result = hkGskPenetration_Solve(&rec, resultOut, timerArgument, Value);
    if (result == 3) {
        sub_140cc8ea0(shapeA, shapeB, transform, cacheA, cacheB, resultOut);
        result = 1;
    }
    monitorStream = (Struct_140cc4c40_v19*)TlsGetValue(hkMonitorStream_m_instance);
    timerCommand = (Struct_140cc4c40_v20*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->bufferEnd) {
        timerCommand->timerName = str_Et;
        stampOut = __rdtsc();
        timerCommand->stampOut = stampOut;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->nextRecord;
    }
    return result;
}
