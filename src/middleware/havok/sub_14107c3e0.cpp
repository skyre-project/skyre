// name: bhkCollisionFilter::bhkCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of bhkCollisionFilter)
// sub_14107c3e0: init of object at a1 (vtable/fields, two ctor-array tables filled from string tables).
#include "types/bhkCollisionFilter.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" void* BSFixedString_ctor_9a7d0(void** p);  // 14019a7d0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void bhkCollisionFilter_InitLayerDefaults(bhkCollisionFilter* p);  // 14107cbd0

extern "C" char DAT_141a825f0[];
extern "C" char DAT_141a82618[];
extern "C" char DAT_141a82630[];
extern "C" char DAT_141a82658[];
extern "C" char DAT_141a82670[];
extern "C" void* DAT_1421a3e00;
extern "C" char DAT_1420d1f80[];
extern "C" char DAT_1420d2100[];

namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(this); }
};
}

extern "C" bhkCollisionFilter* sub_14107c3e0(bhkCollisionFilter* filter /* src: GUESS (medium) */) {
    hkpCollisionFilter_ctor((char*)filter);
    char* t = (char*)&filter->unk48;
    if (t == 0)
        bhkCollisionFilter_pInstance = 0;
    else
        bhkCollisionFilter_pInstance = t - 0x48;

    *(char**)filter = bhkCollisionFilter_vftable;
    (*(void**)&static_cast<hkpCollidableCollidableFilter&>(*(filter))) = bhkCollisionFilter_vftable_10;
    (*(void**)&static_cast<hkpShapeCollectionFilter&>(*(filter))) = bhkCollisionFilter_vftable_18;
    (*(void**)&static_cast<hkpRayShapeCollectionFilter&>(*(filter))) = bhkCollisionFilter_vftable_20;
    (*(void**)&static_cast<hkpRayCollidableFilter&>(*(filter))) = bhkCollisionFilter_vftable_28;
    filter->nextSystemGroup = 0xA;
    *(void**)&filter->triggerField = 0;
    *(void**)&filter->sensorField = 0;

    char** dst = (char**)&filter->collisionLayerNames[0];
    EHVectorConstructorIterator(dst, 8, 0x40, (void(__cdecl*)(void*))BSFixedString_ctor_9a7d0, (void(__cdecl*)(void*))BSFixedString_Release);
    char** dst2 = (char**)&filter->collisionBoneNames[0];
    EHVectorConstructorIterator(dst2, 8, 0x20, (void(__cdecl*)(void*))BSFixedString_ctor_9a7d0, (void(__cdecl*)(void*))BSFixedString_Release);

    char** src = (char**)DAT_1420d1f80;
    unsigned long long n = 0x2f;
    do {
        {
            StrTmp tmp;
            char** r = BSFixedString_ctor_b0f90((char**)&tmp, *src);
            BSFixedString_MoveAssign((char*)dst, (char*)r);
        }
        ++dst;
        ++src;
        --n;
    } while (n);

    char** src2 = (char**)DAT_1420d2100;
    unsigned long long m = 0x1d;
    do {
        {
            StrTmp tmp;
            char** r = BSFixedString_ctor_b0f90((char**)&tmp, *src2);
            BSFixedString_MoveAssign((char*)dst2, (char*)r);
        }
        ++dst2;
        ++src2;
        --m;
    } while (m);

    bhkCollisionFilter_InitLayerDefaults(filter);
    return filter;
}
