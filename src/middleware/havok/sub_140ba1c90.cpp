// name: hkpPhysicsData::populateFromWorld  // src: HAVOK_SDK (between matched neighbours of the same object 0.664, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhysicsData::populateFromWorld(hkpWorld const *,bool))
// sub_140ba1c90: lazy per-thread pool init at this+0x10; optionally build a 0x78-byte record and append it to the array at this+0x18.
#include "types/hkpPhysicsData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include "types/hkpPhysicsSystemWithContacts.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba1c90_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba1c90_tls {
    unsigned char _pad_0[0x58];
    char* heap;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba1c90_tls) == 0x60, "Struct_140ba1c90_tls layout");
}

namespace {
// Struct_140ba1c90_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba1c90_v7 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpWorldCinfo)
};
static_assert(sizeof(Struct_140ba1c90_v7) == 0xA, "Struct_140ba1c90_v7 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419fa790[];
extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void* hkpWorldCinfo_ctor_4dfa0(char* s);  // 140b4dfa0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpWorld_getCinfo(void* a, void* b);  // 140b547d0
extern "C" __int64 sub_140b5b4a0(void* a, void* b);
extern "C" void hkpPhysicsSystem_ctor(void* p);  // 140b7a3a0
extern "C" void hkpSaveContactPointsUtil_saveContactPoints_a9390(void* a, void* b, void* c);  // 140ba9390

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ba1c90(hkpPhysicsData* physData /* src: GUESS (medium) */, hkpWorld* world /* src: GUESS (medium) */, bool saveContactPoints /* src: GUESS (low) */) {
    hkpPhysicsData* self = physData;
    __int64 result;
    if (!(void*)self->worldCinfo) {
        Struct_140ba1c90_tls* tls = (Struct_140ba1c90_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140ba1c90_v7* cinfoRec = (Struct_140ba1c90_v7*)((hkMemoryAllocator*)tls->heap)->blockAlloc(0x100);
        cinfoRec->memSizeAndFlags = 0x100;
        *(void**)&self->worldCinfo = hkpWorldCinfo_ctor_4dfa0((char*)cinfoRec);
    }
    _ReadWriteBarrier();
    hkpWorld_getCinfo(world, (void*)self->worldCinfo);
    result = sub_140b5b4a0(world, (long long*)&self->systems.data);
    if (saveContactPoints) {
        // splitlocal_fix: retail stack record rsp+0x20..0x30 {scratchCh +0x0, scratchWord +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v14[0x0 + 0x10];
        using slf_v14_t0 = char[8];
        slf_v14_t0& scratchCh = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);
        static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: scratchCh overruns its retail slot");
        using slf_v14_t1 = __int64;
        slf_v14_t1& scratchWord = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x8);
        static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: scratchWord overruns its retail slot");
        scratchCh[0] = 0;
        scratchWord = 0;
        Struct_140ba1c90_tls* tls = (Struct_140ba1c90_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkpPhysicsSystemWithContacts* contSys = (hkpPhysicsSystemWithContacts*)((hkMemoryAllocator*)tls->heap)->blockAlloc(0x78);
        contSys->memSizeAndFlags = 0x78;
        hkpPhysicsSystem_ctor(contSys);
        *(void**)contSys = hkpPhysicsSystemWithContacts_vftable;
        contSys->contacts.data = 0;
        contSys->contacts.size = 0;
        contSys->contacts.capacityAndFlags = 0x80000000;
        hkpSaveContactPointsUtil_saveContactPoints_a9390(scratchCh, world, contSys);
        contSys->active = 0;
        if (self->systems.size == (self->systems.capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)(long long*)&self->systems.data, 8);
        int idx = self->systems.size;
        result = (long long)self->systems.data;
        ((void**)result)[idx] = contSys;
        (self->systems.size)++;
    }
    return result;
}
