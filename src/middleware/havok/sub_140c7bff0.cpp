// name: hkpBvTreeAgent::staticGetPenetrations  // src: HAVOK_SDK (called from a matched function 0.709, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpBvTreeAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c7bff0: Havok collision agent "symmetric flip" query: runs a bounding-volume tree query for the
// pair, then walks the resulting key list and dispatches the narrow-phase function registered for each hit.
// Havok stat timers (TlsGetValue(dword_14325A8E0) -> {.., cur@+8, ..., end@+0x18}) bracket the phases.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpBvTreeShape.h"
#include "types/hkpCdBodyPairCollector.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7bff0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7bff0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7bff0_DAT_1420bce08) == 0x28, "Struct_140c7bff0_DAT_1420bce08 layout");
}

namespace {
// Struct_140c7bff0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7bff0_rec {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7bff0_rec) == 0x1C, "Struct_140c7bff0_rec layout");
}

namespace {
// Struct_140c7bff0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7bff0_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7bff0_cur) == 0x20, "Struct_140c7bff0_cur layout");
}

namespace {
// Struct_140c7bff0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7bff0_t {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7bff0_t) == 0x20, "Struct_140c7bff0_t layout");
}

extern "C" unsigned long dword_14325A8E0;
extern "C" char DAT_141a19e68[];
extern "C" char str_141a11dd0[];
extern "C" char DAT_141a19e78[];
extern "C" char str_1419ba240[];
extern "C" void* DAT_1420bce08;  // hkMemoryRouter-style allocator object (vtable at [0])
extern "C" void hkpBvTreeAgent_staticCalcAabb(char* bodyA, char* bodyB, long long* input, char* out);  // 140c7e470

namespace {
struct IntArray {
    unsigned* data;
    int size;
    unsigned capFlags;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c7bff0(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    Struct_140c7bff0_t* t = (Struct_140c7bff0_t*)TlsGetValue(dword_14325A8E0);
    Struct_140c7bff0_cur* cur = (Struct_140c7bff0_cur*)t->current;
    if ((char*)cur < (char*)t->end) {
        cur->name = str_LtBvTree;
        cur->sectionName = str_StQueryTree;
        cur->timestamp = __rdtsc();
        t->current = &cur->next;
    }
    alignas(16) char query[32];  // hkAabb: the tree query reads it with aligned loads (sub_140b411e0: maxps xmm0,[rdx])
    hkpBvTreeAgent_staticCalcAabb((char*)bodyA, (char*)bodyB, (long long*)input, query);
    hkpBvTreeShape* treeShape = (hkpBvTreeShape*)bodyB->shape;
    unsigned keyBuf[128];
    IntArray keys;
    keys.data = keyBuf;
    keys.size = 0;
    keys.capFlags = 0x80000080;
    treeShape->queryAabb(query, &keys);

    t = (Struct_140c7bff0_t*)TlsGetValue(dword_14325A8E0);
    cur = (Struct_140c7bff0_cur*)t->current;
    if ((char*)cur < (char*)t->end) {
        cur->name = str_StNarrowPhase;
        cur->timestamp = __rdtsc();
        t->current = &cur->sectionName;
    }
    unsigned* it = keys.data;
    long long idx = *(int*)&bodyA->shape->type;
    unsigned* end = it + keys.size;
    // hkfix: the child body passed to the narrow-phase func is a full 0x20-byte hkpCdBody at rsp+0x40:
    // {shape (+0), shapeKey (+8), motion = bodyB->motion (+0x10, [rsp+0x50]), parent = bodyB (+0x18, [rsp+0x58])}.
    // Only the first two fields were built, so the callee walked a garbage parent chain.
    long long motion = (long long)bodyB->motion;
    char* list = (char*)treeShape->getContainer();
    for (; it != end; ++it) {
        char* sub = (char*)input->filter + 0x18;
        char hit[8];
        char* r = (*(char* (**)(char*, char*, long long*, char*, char*, char*, unsigned))(*(char**)sub + 8))(
            sub, hit, (long long*)input, (char*)bodyA, (char*)bodyB, list, *it);
        if (*r) {
            alignas(16) char tmp[512];  // hkpShapeBuffer
            Struct_140c7bff0_rec* rec = (Struct_140c7bff0_rec*)(*(long long* (**)(char*, unsigned, char*))(*(char**)list + 0x28))(list, *it, tmp);
            long long tbl = (long long)input->dispatcher;
            struct {
                long long p;
                unsigned k;
                unsigned pad;
                long long motion;
                char* parent;
            } arg;
            arg.motion = motion;
            arg.parent = (char*)bodyB;
            arg.k = *it;
            arg.p = (long long)rec;
            unsigned kind = *(unsigned char*)(0x20 * idx + tbl + rec->shapeType + 0x2b0);
            (*(void (**)(char*, void*, long long*, char*))(tbl + 0x28 * kind + 0xab8))((char*)bodyA, &arg, (long long*)input, (char*)collector);
            if (collector->earlyOut)
                break;
        }
    }

    t = (Struct_140c7bff0_t*)TlsGetValue(dword_14325A8E0);
    cur = (Struct_140c7bff0_cur*)t->current;
    if ((char*)cur < (char*)t->end) {
        cur->name = str_lt;
        cur->timestamp = __rdtsc();
        t->current = &cur->sectionName;
    }
    keys.size = 0;
    if ((int)keys.capFlags >= 0)
        (*(void (**)(void*, void*, unsigned))((Struct_140c7bff0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(&hkContainerHeapAllocator_s_alloc, keys.data,
                                                                                                                         (keys.capFlags & 0x3fffffff) * 4);
}
