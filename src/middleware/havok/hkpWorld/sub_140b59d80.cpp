// name: hkpWorld::LinearCast  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b59d80 -- perform a world linear cast. Brackets the work with the profiler marker
// "TtworldLinCast"/rdtsc into the per-thread sample buffer (TlsGetValue(DAT_14325a8e0)). If a custom
// caster is installed (+0x90) and accepts (vfunc 0x20), delegates to its vfunc 0x40; otherwise builds
// a default hkpWorldLinearCaster on the stack and runs sub_140c05110. The phantom pointer (+0xd0, +0x10
// when set) and the broadphase (+200, its +0x90) are passed through.
#include "types/hkpLinearCastInput.h"
#include "types/hkpCollidable.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpWorld.h"
#include "field_vcall_dyn_cast.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b59d80_bp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b59d80_bp {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_140b59d80_bp) == 0x98, "Struct_140b59d80_bp layout");
}

namespace {
// Struct_140b59d80_caster_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b59d80_caster_obj {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
    unsigned char _pad_50[0x60];
    unsigned int epsilon;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b59d80_caster_obj) == 0xB4, "Struct_140b59d80_caster_obj layout");
}

namespace {
// Struct_140b59d80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b59d80_p {
    unsigned char _pad_0[0x8];
    int timeStamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b59d80_p) == 0xC, "Struct_140b59d80_p layout");
}

namespace {
// Struct_140b59d80_pv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b59d80_pv {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b59d80_pv) == 0x20, "Struct_140b59d80_pv layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5568[];  // "TtworldLinCast"
extern "C" char vtbl_1419f4f40[];  // hkpWorldLinearCaster::vftable
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorldLinearCaster_linearCast(void*, void*, void*, void*, long long, long long, void*, long long,
                                                void*, void*);

extern "C" void sub_140b59d80(hkpWorld* self, hkpCollidable* collidable /* src: LE_MAP */, hkpLinearCastInput* castInput /* src: LE_MAP */, hkpCdPointCollector* collector /* src: GUESS (high) */,
                              hkpCdPointCollector* startCollector /* src: LE_MAP */) {
    Struct_140b59d80_pv* pv = (Struct_140b59d80_pv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b59d80_p* p = (Struct_140b59d80_p*)pv->timerCursor;
    if ((unsigned long long*)p < (unsigned long long*)pv->timerEnd) {
        *(unsigned long long*)p = (unsigned long long)str_TtworldLinCast;
        p->timeStamp = __rdtsc();
        pv->timerCursor = (unsigned long long*)p + 2;
    }

    long long* caster = (long long*)self->kdTreeManager;
    if (caster != 0) {
        char cVar3 = VF_(char (*)(long long*), caster, 0x20)(caster);
        if (cVar3 != 0) {
            long long lVar5 = (long long)self->collisionFilter;
            if (lVar5 != 0) lVar5 = lVar5 + 0x10;
            Struct_140b59d80_bp* bp = (Struct_140b59d80_bp*)*(long long*)&self->collisionInput;
            VF_(void (*)(long long*, void*, void*, long long, long long, void*, void*, void*),
                caster, 0x40)(caster, collidable, castInput, lVar5, (long long)bp,
                              bp->unk90, collector, startCollector);
            goto done;
        }
    }
    {
        // retail: the hkpWorldLinearCaster is ONE 0xc0-byte, 16-aligned object at rsp+0x50 {+0 vtable, +0x4c u32 0,
        // +0xb0 float 0x34000000}; it was a 0x48-byte array with the two fields as separate locals, so
        // sub_140c05110 wrote past it and read uninitialised fields.
        __declspec(align(16)) unsigned char caster_obj[0xc0];
        void** local_c8 = (void**)caster_obj;
        local_c8[0] = vtbl_1419f4f40;
        ((Struct_140b59d80_caster_obj*)caster_obj)->epsilon = 0x34000000;
        ((Struct_140b59d80_caster_obj*)caster_obj)->unk4C = 0;
        long long lVar5 = (long long)self->collisionFilter + 0x10;
        if (self->collisionFilter == nullptr) lVar5 = 0;
        Struct_140b59d80_bp* bp = (Struct_140b59d80_bp*)*(long long*)&self->collisionInput;
        hkpWorldLinearCaster_linearCast(local_c8, self->broadPhase, collidable, castInput, lVar5, (long long)bp,
                                        bp->unk90, 0, collector, startCollector);
    }
done:
    pv = (Struct_140b59d80_pv*)TlsGetValue(hkMonitorStream_m_instance);
    p = (Struct_140b59d80_p*)pv->timerCursor;
    if ((unsigned long long*)p < (unsigned long long*)pv->timerEnd) {
        *(unsigned long long*)p = (unsigned long long)str_Et;
        p->timeStamp = __rdtsc();
        pv->timerCursor = (unsigned long long*)p + 2;
    }
}
