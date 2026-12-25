// name: hkpWorldOperationUtil::removeEntityBP  // src: HAVOK_SDK (called from a matched function 0.745, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removeEntityBP(hkpWorld *,hkpEntity *))
// sub_140b5ded0 -- gather the child entries of `node` (+0x44 based) through a scratch array carved from the thread's bump
#include "types/hkpSimulation.h"
#include "types/hkpBroadPhase.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldObject.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5ded0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5ded0_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140b5ded0_tls) == 0x28, "Struct_140b5ded0_tls layout");
}

namespace {
// Struct_140b5ded0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5ded0_tls2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b5ded0_tls2) == 0x30, "Struct_140b5ded0_tls2 layout");
}
extern "C" unsigned DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
namespace {
struct Lifo {
    char pad[0x30];
};
struct S {
    char** data;
    int size;
    unsigned cap;
    char** base;
    unsigned n;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* ptr, unsigned int sz);  // 140aa3430
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(char* tbl, char** pair, int n);  // 140c042b0
extern "C" char DAT_1420bce08[];

extern "C" void sub_140b5ded0(hkpWorld* self, hkpWorldObject* node) {
    if (node->collidable.shape != nullptr) {
        char* res10 = (char*)node;
        long long* owner = (long long*)self->simulation;
        ((hkpSimulation*)owner)->resetCollisionInformationForEntities(&res10, 1, self, 1);
        unsigned cnt = self->broadPhaseQuerySize;
        S s;
        s.base = 0;
        s.data = 0;
        s.size = 0;
        s.cap = 0x80000000;
        s.n = cnt;
        if (cnt != 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            s.base = (char**)tls->stack.cur;
            int sz = (cnt * 0x10 + 0x7f) & 0xffffff80;
            char* top = (char*)s.base + sz;
            if (tls->stack.slabSize < sz || (char*)tls->stack.end < top) {
                s.base = (char**)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, sz);
            } else {
                tls->stack.cur = top;
            }
        }
        s.cap = cnt | 0x80000000;
        s.data = s.base;
        long long* ow2 = (long long*)self->broadPhase;
        ((hkpBroadPhase*)ow2)->removeObject(&node->collidable.broadPhaseHandle.id, &s);
        if (s.size > 0) {
            hkpTypedBroadPhaseDispatcher_removePairs((char*)self->broadPhaseDispatcher, s.data, s.size);
        }
        char** b2 = s.base;
        if (s.base == s.data) s.size = 0;
        int sz2 = (s.n * 0x10 + 0x7f) & 0xffffff80;
        hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        unsigned int sz3 = (sz2 + 0xf) & 0xfffffff0;
        if (tls2->stack.slabSize < sz2 || (char*)b2 + (int)sz3 != (char*)tls2->stack.cur ||
            (char**)tls2->stack.firstNonLifoEnd == b2) {
            hkLifoAllocator_slowBlockFree(tls2, b2, sz3);
        } else {
            tls2->stack.cur = b2;
        }
        s.size = 0;
        if ((int)s.cap >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s.data, (s.cap & 0x3fffffff) << 4);
        }
    }
}
