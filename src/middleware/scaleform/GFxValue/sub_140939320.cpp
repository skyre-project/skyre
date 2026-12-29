// name: EnemyHealth::SetPercent  // src: GUESS (confidence: medium) (calls SetPercent in the movie with the health of the target)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140939320: vector-construct a 0x18 slot, call SetPercent, conditionally init two sub-objects, vector-destruct.
#include "types/EnemyHealth.h"
#include <string.h>
#include "global_names.h"

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void __cdecl GFxValue_ctor_75550(void*);  // 140575550
extern "C" void __cdecl GFxValue_Release(void*);  // 140575960
extern "C" void NiMatrix4_SetIdentity(void*);  // 140d02350
extern "C" void GFxValue_ObjectInterface_GetDisplayInfo(void*, void*, void*);  // 140cf5500
extern "C" void GFxValue_ObjectInterface_SetDisplayInfo(void*, void*, void*);  // 140cf7330
extern "C" char DAT_141976cf8[];

namespace {
struct Slot {
    void* a;
    int b;
    void* c;
};
struct VecGuard {
    Slot* s;
    __forceinline ~VecGuard() { CRT_EHVectorDestructorIterator(s, 0x18, 1, GFxValue_Release); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140939320(EnemyHealth* self) {
    Slot s;
    VecGuard g = {&s};
    // splitlocal_fix: retail stack record rsp+0x60..0x90 {v7 +0x0, v8 +0x28} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0xf0];  // recneighbour: the whole 0xe2-byte display-info record (see below)
    using slf_v7_t0 = char[40];
    slf_v7_t0& pinfo = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x28, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = long long;
    slf_v7_t1& viewFlags = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x28);
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    // recneighbour: matrix / v10 / v11 [rsp+0xc0/0x100/0x140] are +0x60 / +0xa0 / +0xe0 of the record v7 (retail rsp+0x60):
    // sub_140cf5500 / sub_140cf7330 read and write 0xe2 bytes through v7, the flags word v11 tells them which members
    // are set. As separate locals the callees saw garbage flags and members (and wrote past our 0x30-byte record).
    char(&matrix)[64] = *reinterpret_cast<char(*)[64]>(slf_v7 + 0x60);
    char(&matrixStorage)[64] = *reinterpret_cast<char(*)[64]>(slf_v7 + 0xa0);
    short& viewState = *reinterpret_cast<short*>(slf_v7 + 0xe0);

    self->lastHit = 0;
    EHVectorConstructorIterator(&s, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
    *(int*)&self->percent = 0;
    if ((s.b & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(s.a, (char*)&s, (int*)s.c);
        s.a = 0;
    }
    s.b = 3;
    s.c = 0;
    GFxValue_ObjectInterface_Invoke((void**)self->healthMeter, (char*)self->unk48, 0, str_SetPercent,
                                    (char*)&s, 1, ((int)self->unk40 & 0x8f) == 8);
    if (((int)self->unk58 & 0x8f) == 8) {
        NiMatrix4_SetIdentity(matrix);
        NiMatrix4_SetIdentity(matrixStorage);
        viewState = 0;
        GFxValue_ObjectInterface_GetDisplayInfo(self->nameFrame, self->unk60, pinfo);
        viewState |= 0x20;
        viewFlags = 0;
        GFxValue_ObjectInterface_SetDisplayInfo(self->nameFrame, self->unk60, pinfo);
    }
}
