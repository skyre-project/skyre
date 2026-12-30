// name: hkpMoppBvTreeShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// sub_140b413f0: TLS-traced wrapper (TtrcMopp entry/exit tags) around sub_140b91060; returns a2.
#include "types/hkpMoppBvTreeShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140b413f0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b413f0_buf {
    unsigned char _pad_0[0x10];
    unsigned char codeInfo[0x10];  // +10  src: GUESS (medium)
    void* moppData;                        // 20  src: GUESS (medium)
    int moppDataSize;                          // 28  src: GUESS (medium)
    int moppDataCapacity;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b413f0_buf) == 0x30, "Struct_140b413f0_buf layout");
}

namespace {
// Struct_140b413f0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b413f0_obj {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140b413f0_obj) == 0x60, "Struct_140b413f0_obj layout");
}

namespace {
// Struct_140b413f0_a4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b413f0_a4_2 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b413f0_a4_2) == 0x28, "Struct_140b413f0_a4_2 layout");
}

namespace {
// Struct_140b413f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b413f0_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b413f0_cur) == 0x18, "Struct_140b413f0_cur layout");
}

namespace {
// Struct_140b413f0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b413f0_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b413f0_cur2) == 0x18, "Struct_140b413f0_cur2 layout");
}

namespace {
// Struct_140b413f0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b413f0_v13 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b413f0_v13) == 0x28, "Struct_140b413f0_v13 layout");
}

namespace {
// Struct_140b413f0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b413f0_a4 {
    unsigned char _pad_0[0x40];
    int shapeKeyIndex;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140b413f0_a4) == 0x48, "Struct_140b413f0_a4 layout");
}

namespace {
// Struct_140b413f0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b413f0_tls {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b413f0_tls) == 0x20, "Struct_140b413f0_tls layout");
}

namespace {
// Struct_140b413f0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b413f0_tls2 {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b413f0_tls2) == 0x20, "Struct_140b413f0_tls2 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb1b0[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpMoppLongRayVirtualMachine_queryLongRay(void*, void*, void*, void*, void*, void*);  // 140b91060

struct Opaque_140b413f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140b413f0(hkpMoppBvTreeShape* self, char* hitFlag /* src: GUESS (low) */, Opaque_140b413f0_a3* a3, Struct_140b413f0_a4* rayCtx /* src: GUESS (low) */) {
    Struct_140b413f0_tls* tls = (Struct_140b413f0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b413f0_cur* cur = (Struct_140b413f0_cur*)tls->current;
    if ((char*)cur < (char*)tls->end) {
        *(const void**)&cur->name = str_TtrcMopp;
        unsigned long long t = __rdtsc();
        cur->timestamp = (unsigned)t;
        tls->current = (char*)&cur->next;
    }
    ++rayCtx->shapeKeyIndex;
    int moppSize = (int)self->moppDataSize;
    void* moppBase = self->moppData;
    Struct_140b413f0_v13* childBody = (Struct_140b413f0_v13*)self->child.childShape;
    __declspec(align(16)) char buf[0x40];
    __m128 x = _mm_load_ps((float*)&self->codeInfoCopy);
    _mm_store_ps((float*)&((Struct_140b413f0_buf*)buf)->codeInfo[0], x);
    ((Struct_140b413f0_buf*)buf)->moppData = moppBase;
    ((Struct_140b413f0_buf*)buf)->moppDataSize = moppSize;
    ((Struct_140b413f0_buf*)buf)->moppDataCapacity = moppSize;
    buf[0x30] = 2;
    // retail: obj = [rsp+0x30 .. 0xc0), 16-aligned; sub_140b91060 writes up to +0x8c and uses movaps on +0x30
    __declspec(align(16)) char obj[0x90];
    ((Struct_140b413f0_obj*)obj)->unk50 = 0;
    ((Struct_140b413f0_obj*)obj)->unk58 = 0;
    if (childBody)
        childBody = (Struct_140b413f0_v13*)&childBody->unk20;
    hkpMoppLongRayVirtualMachine_queryLongRay(obj, hitFlag, childBody, buf, a3, rayCtx);
    --rayCtx->shapeKeyIndex;
    if (*hitFlag)
        *ARRAY_ELEMENT(int, (((Struct_140b413f0_a4_2*)rayCtx)->shapeKeys), (rayCtx->shapeKeyIndex)) = 0;
    Struct_140b413f0_tls2* tls2 = (Struct_140b413f0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b413f0_cur2* cur2 = (Struct_140b413f0_cur2*)tls2->current;
    if ((char*)cur2 < (char*)tls2->end) {
        *(const void**)&cur2->name = str_Et;
        unsigned long long t2 = __rdtsc();
        cur2->timestamp = (unsigned)t2;
        tls2->current = (char*)&cur2->next;
    }
    return hitFlag;
}
