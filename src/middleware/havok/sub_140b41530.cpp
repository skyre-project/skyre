// name: hkpMoppBvTreeShape::castRayWithCollectorImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpShape; Havok's name for it; CommonLib: CastRayWithCollectorImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b41530: TLS-traced wrapper around sub_140b91170 (Ttrc scope markers, rdtsc timestamps)
#include "types/hkpCdBody.h"
#include "types/hkpMoppBvTreeShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b41530_v23: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b41530_v23 {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_140b41530_v23) == 0x60, "Struct_140b41530_v23 layout");
}

namespace {
// Struct_140b41530_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41530_v15 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41530_v15) == 0x28, "Struct_140b41530_v15 layout");
}

namespace {
// Struct_140b41530_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41530_v18 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b41530_v18) == 0x18, "Struct_140b41530_v18 layout");
}

namespace {
// Struct_140b41530_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41530_v9 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b41530_v9) == 0x18, "Struct_140b41530_v9 layout");
}

namespace {
// Struct_140b41530_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b41530_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41530_Value) == 0x20, "Struct_140b41530_Value layout");
}

namespace {
// Struct_140b41530_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b41530_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41530_result) == 0x20, "Struct_140b41530_result layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb1b0[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpMoppLongRayVirtualMachine_queryLongRay_WithCollector(void* out, void* rdx, void* blk, long long a2, void* frame19, long long a4);  // 140b91170

namespace {
struct __declspec(align(16)) Blk {
    char pad[0x10];
    __m128i x;
    unsigned long long q20;
    int d28;
    int d2c;
    unsigned char b30;
};
// retail frame rsp+0x30: {v19,v20,v21,v22} then the cast object at rsp+0x50 (16-aligned, 0x90 bytes up to the
// Blk at rsp+0xe0): sub_140b91170 writes it up to +0x8c and movaps at +0x30, so it must not be 0x60/unaligned.
struct __declspec(align(16)) Frame {
    unsigned long long v19;
    int v20;
    unsigned long long v21;
    unsigned long long v22;
    char v23[0x90];  // +0x50 int v24, +0x58 u64 v25
};
}

extern "C" unsigned long long* sub_140b41530(hkpMoppBvTreeShape* self, long long input /* src: GUESS (medium) */, hkpCdBody* cdBody, long long collector /* src: GUESS (medium) */) {
    Struct_140b41530_Value* Value = (Struct_140b41530_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b41530_v9* unk08 = (Struct_140b41530_v9*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TtrcMopp;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = (unsigned)t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    int moppDataSize = (int)self->moppDataSize;
    Frame f;
    Blk b;
    f.v21 = (unsigned long long)cdBody->motion;
    unsigned long long codeWord = *(unsigned long long*)&self->moppData;
    b.x = *(__m128i*)&self->codeInfoCopy.x;
    b.q20 = codeWord;
    Struct_140b41530_v15* childShape = (Struct_140b41530_v15*)self->child.childShape;
    b.d28 = moppDataSize;
    b.d2c = moppDataSize;
    b.d28 = moppDataSize;
    b.d2c = moppDataSize;
    b.b30 = 2;
    ((Struct_140b41530_v23*)f.v23)->unk50 = 0;
    ((Struct_140b41530_v23*)f.v23)->unk58 = 0;
    f.v22 = (unsigned long long)cdBody;
    f.v19 = (unsigned long long)childShape;
    f.v20 = 0;
    char* unk20 = 0;
    if (childShape)
        unk20 = (char*)&childShape->shapeContainer;
    hkpMoppLongRayVirtualMachine_queryLongRay_WithCollector(f.v23, unk20, &b, input, &f.v19, collector);

    Struct_140b41530_result* result = (Struct_140b41530_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b41530_result* monitorStream = result;
    Struct_140b41530_v18* monitorEntry = (Struct_140b41530_v18*)result->monitorEntry;
    if ((unsigned long long)monitorEntry < result->timerEnd) {
        monitorEntry->label = str_Et;
        result = (Struct_140b41530_result*)__rdtsc();
        monitorEntry->timeStamp = (unsigned)(unsigned long long)result;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return (unsigned long long*)result;
}
