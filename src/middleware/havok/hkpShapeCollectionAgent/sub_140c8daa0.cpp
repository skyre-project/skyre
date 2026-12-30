// name: hkpShapeCollectionAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8daa0: profiler-zone wrapper around a virtual-dispatch loop over a1's (id, object) entries.
#include "types/hkpShape.h"
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_profRec_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_profRec_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c8daa0_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8daa0_v13 {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8daa0_v13) == 0x10, "Struct_140c8daa0_v13 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

namespace {
__forceinline void profRec(const char* s) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = (char*)v[1];
    if ((unsigned long long)cur < v[3]) {
        *(const char**)cur = s;
        unsigned long long t = __rdtsc();
        ((Struct_profRec_cur*)cur)->unk08 = t;
        v[1] = (unsigned long long)((char*)&((Struct_profRec_cur*)cur)->unk10[0]);
    }
}
struct ProfGuard {
    __forceinline ProfGuard() { profRec(str_TtShapeCollection); }
    __forceinline ~ProfGuard() { profRec(str_Et); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c8daa0(hkpShapeCollectionAgent* self, hkpCdBody* bodyA, long long bodyB, long long input, long long pointDetails) {
    ProfGuard g;
    volatile hkpCdBody* cdBody = bodyA;
    Struct_140c8daa0_v13* data = (Struct_140c8daa0_v13*)self->agents.data;
    void* container = (void*)((long long (*)(void*))(*(hkpShape_vtbl**)bodyA->shape)->getContainer)(bodyA->shape);
    int remaining = self->agents.size - 1;
    volatile long long i = (long long)bodyA->motion;
    unsigned char shapeBuffer[512];
    while (remaining >= 0) {
        unsigned int shapeKey = *(unsigned int*)data;
        long long childShape = (*(long long (**)(void*, unsigned int, void*))(*(char**)container + 0x28))(container, shapeKey, shapeBuffer);
        // splitlocal_fix: retail stack record rsp+0x30..0x3c {v22 +0x0, v23 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v22[0x0 + 0x10];
        using slf_v22_t0 = long long;
        slf_v22_t0& childBody = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x0 + 0x0);
        static_assert(sizeof(slf_v22_t0) <= 0x8, "splitlocal_fix: v22 overruns its retail slot");
        using slf_v22_t1 = unsigned int;
        slf_v22_t1& childKey = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x0 + 0x8);
        static_assert(sizeof(slf_v22_t1) <= 0x4, "splitlocal_fix: v23 overruns its retail slot");
        childBody = childShape;
        childKey = shapeKey;
        void* obj = data->agent;
        (*(void (**)(void*, long long*, long long, long long, long long))(*(char**)obj + 0x20))(obj, &childBody, bodyB, input, pointDetails);
        --remaining;
        ++data;
    }
}
