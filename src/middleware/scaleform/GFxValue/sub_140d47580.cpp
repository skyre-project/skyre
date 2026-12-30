// name: GFxPlaceObject::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.817; declared void GFxPlaceObject::Execute(GFxSprite *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47580: fills an out-buffer via vfuncs on a1/a2, calls sub_140d5b9b0, then forwards buf[0] to a vfunc on the global object.
#include "types/GFxSprite.h"
#include "types/GFxPlaceObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d47580_v5_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d47580_v5::unkF0; class not known)
struct Struct_140d47580_v5_unkF0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d47580_v5_unkF0) == 0x18, "Struct_140d47580_v5_unkF0 layout");
}

namespace {
// Struct_140d47580_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47580_v5 {
    unsigned char _pad_0[0xF0];
    Struct_140d47580_v5_unkF0* context;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d47580_v5) == 0xF8, "Struct_140d47580_v5 layout");
}
#pragma check_stack(on)
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GFxMatrix2D_SetIdentity(void* a);  // 140d03aa0
extern "C" void GFxSprite_AddDisplayObject(char* a, void* b, char* c, long long d, long long e, int f, int g, long long h, long long i);  // 140d5b9b0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d47580(GFxPlaceObject* self, GFxSprite* sprite) {
    unsigned long long buf[3] = {0, 0, 0};
    char buffer[32];
    // splitlocal_fix: retail stack record rsp+0x88..0xb0 {matrix +0x0, v11 +0x18, v12 +0x1c, v13 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x30];
    using slf_v10_t0 = unsigned long long[3];
    slf_v10_t0& matrix = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x18, "splitlocal_fix: matrix overruns its retail slot");
    using slf_v10_t1 = volatile int;
    slf_v10_t1& clipDepth = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x18);
    static_assert(sizeof(slf_v10_t1) <= 0x4, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v10_t2 = volatile int;
    slf_v10_t2& blendMode = *reinterpret_cast<slf_v10_t2*>(slf_v10 + 0x8 + 0x1c);
    static_assert(sizeof(slf_v10_t2) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v10_t3 = volatile long long;
    slf_v10_t3& characterId = *reinterpret_cast<slf_v10_t3*>(slf_v10 + 0x8 + 0x20);
    static_assert(sizeof(slf_v10_t3) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    clipDepth = 0;
    blendMode = 0;
    characterId = 0x40000;
    GRenderer_Cxform_ctor(buffer);
    GFxMatrix2D_SetIdentity(matrix);
    (*(void (**)(void*, void*))(*(char**)self + 0x40))(self, buf);
    Struct_140d47580_v5* environment = (Struct_140d47580_v5*)((char* (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite);
    GFxSprite_AddDisplayObject((char*)sprite, buf, (char*)&environment->context->unk10, 0, 0, -1, 4, 0, 0);
    return ((long long (*)(void*, unsigned long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, buf[0]);
}
