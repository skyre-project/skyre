// name: hkpGsk::castRay  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared hkBool hkpGsk::castRay(hkpConvexShape const *,hkpShapeRayCastInput const &,hkpShapeRayCastOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Ray-cast wrapper: TLS profiler markers around sub_140c96ab0, copies hit record to out on success.
#include "types/hkpShapeRayCastOutput.h"
#include "types/hkpShapeRayCastInput.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c96900_v12_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c96900_v12_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c96900_v12_2) == 0x8, "Struct_140c96900_v12_2 layout");
}

namespace {
// Struct_140c96900_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c96900_v10 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c96900_v10) == 0x18, "Struct_140c96900_v10 layout");
}

namespace {
// Struct_140c96900_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c96900_v12 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
};
static_assert(sizeof(Struct_140c96900_v12) == 0x44, "Struct_140c96900_v12 layout");
}

namespace {
// Struct_140c96900_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c96900_v17 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c96900_v17) == 0x18, "Struct_140c96900_v17 layout");
}

namespace {
// Struct_140c96900_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c96900_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c96900_Value) == 0x20, "Struct_140c96900_Value layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1b1e0[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpGsk_linearCast(long long, void*, long long, int, void*, long long, void*);  // 140c96ab0

struct V16 {
    unsigned w[4];
};

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_140c96900(long long gskCtx /* src: GUESS (low) */, bool* out /* src: GUESS (medium) */, hkpShapeRayCastInput* shapeRayCastInput, hkpShapeRayCastOutput* shapeRayCastOutput, V16* flagIn /* src: GUESS (low) */) {
    Struct_140c96900_Value* Value = (Struct_140c96900_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c96900_v10* unk08 = (Struct_140c96900_v10*)Value->timerCommand;
    if ((unsigned long long)unk08 < Value->end) {
        unk08->name = str_TtGJKRayCast;
        unsigned long long t = __rdtsc();
        unk08->timestamp = t;
        Value->timerCommand = (unsigned long long)&unk08->next;
    }
    Struct_140c96900_v12* copy = (Struct_140c96900_v12*)flagIn;
    // (fix 2026-10-27 split-local: retail unitCol|v24|v25 @rsp+0x40..0x6f as ONE object; sub_140c96ab0 reads all three)
    struct alignas(16) M48 {
        V16 a, b, c;
    } m48 = {};
    V16& unitCol = m48.a;
    V16& rotationColumnB = m48.b;
    V16& rotationColumnC = m48.c;
    // retail: recA / recB are ONE 0x20 record at rsp+0x70; sub_140c96ab0 updates recB through &recA (arg 7)
    struct {
        V16 v26, v27;
    } rec26;
    V16& recA = rec26.v26;
    V16& recB = rec26.v27;
    recA = *(V16*)((Struct_140c96900_v12_2*)copy)->unk00;
    recB = *(V16*)&copy->unk10;
    V16 savedRowA = *(V16*)&copy->unk20;
    V16 savedRowB = *(V16*)&copy->unk30;
    V16 savedRowC = *(V16*)&copy->unk40;
    unitCol.w[0] = 0x3f800000;
    rotationColumnB.w[1] = 0x3f800000;
    rotationColumnC.w[2] = 0x3f800000;
    hkpGsk_linearCast(gskCtx, &flagIn, (long long)shapeRayCastInput, 0, &unitCol, (long long)shapeRayCastOutput, &recA);
    Value = (Struct_140c96900_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c96900_v17* timerCommand = (Struct_140c96900_v17*)Value->timerCommand;
    if ((unsigned long long)timerCommand < Value->end) {
        timerCommand->name = str_Et;
        unsigned long long t = __rdtsc();
        timerCommand->timestamp = t;
        Value->timerCommand = (unsigned long long)&timerCommand->next;
    }
    if (!*(unsigned char*)&flagIn || *(float*)&recB.w[0] == 0.0f) {
        *out = 0;
    } else {
        copy->unk14 = recB.w[1];
        copy->unk18 = recB.w[2];
        copy->unk1C = recB.w[3];
        copy->unk10 = recB.w[0];
        *(V16*)((Struct_140c96900_v12_2*)copy)->unk00 = recA;
        copy->unk20 = savedRowA.w[0];
        copy->unk24 = savedRowA.w[1];
        copy->unk28 = savedRowA.w[2];
        copy->unk2C = savedRowA.w[3];
        copy->unk30 = savedRowB.w[0];
        copy->unk34 = savedRowB.w[1];
        copy->unk38 = savedRowB.w[2];
        copy->unk3C = savedRowB.w[3];
        copy->unk40 = savedRowC.w[0];
        *out = 1;
    }
    return out;
}
