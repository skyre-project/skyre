// name: hkbStateMachine::requestTransitions  // src: LE_MAP (?requestTransitions@hkbStateMachine@@AAEXABVhkbContext@@AAV?$hkArray@UProspectiveTransitionInfo@hkbStateMachine@@UhkContainerHeapAllocator@@@@H_N2@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140af6700 -- hkbStateMachine: pick among the transition candidates in `p3` (16-byte records) and fire the
// winner (sub_140af71c0), or switch states directly (sub_140af7e60) when no transition is pending; otherwise
// queue the filtered candidates into the pending array at +0xe0 (0x18-byte records).
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/Struct_140af6700.h"
#include "types/Struct_140af4600.h"
#include "types/hkbStateMachine.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_entryOf_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_o {
    unsigned char _pad_0[0xA0];
    char* unkA0;  // A0
};
}

namespace {
// Struct_entryOf_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_rec {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
}

namespace {
// Struct_entryOf_xa0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_xa0 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_entryOf_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_x50 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140af6700_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af6700_unk00 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_entryOf_x10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_x10_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_entryOf_x10_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_x10_el_b {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_keepPrevOf_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_keepPrevOf_a2 {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
};
}

namespace {
// Struct_hkbStateMachine_delayedTransitions_data_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkbStateMachine_delayedTransitions_data_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140af6700_unk98_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af6700_unk98_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140af6700_rbase2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af6700_rbase2 {
    unsigned char _pad_0[0x2];
    short transitionIndex;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_hkbStateMachine_delayedTransitions_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbStateMachine_delayedTransitions_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140af6700_data_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af6700_data_b {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    unsigned char isKeepPrevious;                // 14  src: GUESS (low)
    unsigned char unk15;                // 15
};
}

namespace {
// Struct_140af6700_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af6700_rec {
    unsigned char _pad_0[0x10];
    short transitionRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140af6700_rec) == 0x12, "Struct_140af6700_rec layout");
}

namespace {
// Struct_140af6700_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af6700_data_el {
    unsigned char transition[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140af6700_data_el) == 0x28, "Struct_140af6700_data_el layout");
}

namespace {
// Struct_140af6700_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af6700_data {
    unsigned char _pad_0[0xC];
    unsigned int stateId;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af6700_data) == 0x10, "Struct_140af6700_data layout");
}

namespace {
// Struct_140af6700_e12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af6700_e12 {
    unsigned char _pad_0[0x40];
    short priority;                        // 40  src: GUESS (medium)
    unsigned char transitionFlags;                // 42  src: GUESS (medium)
    unsigned char _pad_43[0x1];
};
static_assert(sizeof(Struct_140af6700_e12) == 0x44, "Struct_140af6700_e12 layout");
}

namespace {
// Struct_140af6700_e3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af6700_e3 {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af6700_e3) == 0x42, "Struct_140af6700_e3 layout");
}

namespace {
// Struct_140af6700_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af6700_e {
    unsigned char _pad_0[0x42];
    unsigned char transitionFlags;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af6700_e) == 0x43, "Struct_140af6700_e layout");
}

namespace {
// Struct_140af6700_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af6700_e2 {
    unsigned char _pad_0[0x20];
    long long transitionEffect;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140af6700_e2) == 0x28, "Struct_140af6700_e2 layout");
}

namespace {
// Struct_140af6700_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af6700_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140af6700_tls) == 0x30, "Struct_140af6700_tls layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];

namespace {
struct Arr16 {  // hkArray<16-byte record>
    char* data;
    int size;
    unsigned cap;
};
struct Map {
    void* a;
    int b;
    unsigned c;
};
}  // namespace

extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, long long idx, long long z);  // 140aa6960
extern "C" void hkbStateMachine_setStateInternal(char* self, unsigned int stateId, unsigned long long keepPrev, void** ctx, bool recurse);  // 140af7e60
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);  // 140aa66b0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkbStateMachine_beginTransition(hkbStateMachine* self, hkbContext* ctx, void* ref, bool flag);  // 140af71c0
extern "C" int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(void* map, void* storage, unsigned size);  // 140aa69f0
extern "C" void hkLifoAllocator_slowBlockFree(void* tls, void* p, int size);  // 140aa3430: LIFO free (r8d = rounded size)
extern "C" void hkMapBase_dtor(void* map);  // 140aa6510
extern "C" char hkbStateMachine_isTransitionInAbutmentRange(char* self, Struct_140af6700* a, long long b);  // 140af8cd0

namespace {
__forceinline char* entryOf(char* self, char* graph, short* rec) {
    if (rec[0] == -1) {
        char* o = self;
        if (rec[2] != -1) o = (char*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(*(char**)&((Struct_140af4600*)graph)->unkB0 + 0x50, rec[2], 0);
        return (char*)&((Struct_entryOf_x10_el*)(((Struct_entryOf_xa0*)(((Struct_entryOf_o*)o)->unkA0))->unk10))[(long long)rec[1]];
    }
    return (char*)&((Struct_entryOf_x10_el_b*)(((Struct_entryOf_x50*)(((Struct_entryOf_rec*)(*(char**)((char*)((hkbStateMachine*)self)->states.data + (long long)rec[0] * 8)))->unk50))->unk10))[(long long)rec[1]];
}

__forceinline bool keepPrevOf(char* self, int p4, char* e) {
    if (p4 == -1 || p4 != ((hkbStateMachine*)self)->returnToPreviousStateEventID || ((Struct_keepPrevOf_a2*)e)->unk34 != ((hkbStateMachine*)self)->previousStateID ||
        ((hkbStateMachine*)self)->previousStateID == ((hkbStateMachine*)self)->currentStateID || (((Struct_140af6700_e*)e)->transitionFlags & 0x40) != 0)
        return false;
    return true;
}
}  // namespace

extern "C" void sub_140af6700(hkbStateMachine* self, hkbContext* ctx /* src: GUESS (medium) */, Arr16* buf /* src: GUESS (low) */, int eventKey /* src: GUESS (medium) */, char recomputeKeep /* src: GUESS (medium) */, char keepPrevFlag /* src: GUESS (medium) */) {
    Struct_140af4600* graph = (Struct_140af4600*)((Struct_140af6700_unk00*)ctx->character)->behaviorGraph;
    if (*(char*)&self->isActive == 0) {
        if (recomputeKeep == 0) {
            char* e = entryOf((char*)self, (char*)graph, (short*)buf->data);
            keepPrevFlag = keepPrevOf((char*)self, eventKey, e) ? 1 : 0;
        }
        hkbStateMachine_setStateInternal((char*)self, ((Struct_140af6700_data*)buf->data)->stateId, (unsigned long long)(unsigned char)keepPrevFlag, (void**)ctx, false);
        return;
    }

    if (self->delayedTransitions.size < 1) {
        if (0 < self->activeTransitions.size) {
            Struct_140af6700_rec* rec = (Struct_140af6700_rec*)((Struct_140af6700_data_el*)self->activeTransitions.data)[(long long)(self->activeTransitions.size - 1)].transition;
            if (rec != 0) {
                Struct_140af6700_e12* e12 = (Struct_140af6700_e12*)entryOf((char*)self, (char*)graph, &rec->transitionRef);
                if ((e12->transitionFlags & 4) != 0) return;
                Struct_140af6700_e3* e3 = (Struct_140af6700_e3*)entryOf((char*)self, (char*)graph, (short*)buf->data);
                if (e3->priority < e12->priority) return;
            }
        }
    } else {
        Struct_140af6700_e12* e12 = (Struct_140af6700_e12*)entryOf((char*)self, (char*)graph, (short*)self->delayedTransitions.data);
        Struct_140af6700_e3* e3 = (Struct_140af6700_e3*)entryOf((char*)self, (char*)graph, (short*)buf->data);
        bool bVar = e3->priority < e12->priority;
        int n = hkMapBase_getSizeInBytesFor(self->delayedTransitions.size);
        int local40 = n;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        unsigned u = (unsigned)(n + 0x7f) & 0xffffff80;
        char* local48 = (char*)tls->stack.cur;
        if (tls->stack.slabSize < (int)u ||
            (unsigned long long)tls->stack.end < (unsigned long long)((long long)(int)u + (long long)local48))
            local48 = (char*)hkLifoAllocator_allocateFromNewSlab(tls, u);
        else
            *(long long*)&tls->stack.cur = (long long)(int)u + (long long)local48;
        Map map;
        hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, local48, local40);
        if (!bVar) {
            int i = 0;
            if (0 < self->delayedTransitions.size) {
                long long ofs = 0;
                do {
                    char* base = (char*)self->delayedTransitions.data;
                    Struct_140af6700_e* e = (Struct_140af6700_e*)entryOf((char*)self, (char*)graph, (short*)(base + ofs));
                    if ((e->transitionFlags & 8) != 0) {
                        bVar = true;
                        goto cleanup;
                    }
                    hkMapBase_insert_a6a60(&map, hkContainerHeapAllocator_s_alloc, (unsigned long long)e, 1);
                    i++;
                    ofs += 0x18;
                } while (i < self->delayedTransitions.size);
            }
            i = 0;
            if (0 < buf->size) {
                long long ofs = 0;
                do {
                    char* base = buf->data;
                    char* e = entryOf((char*)self, (char*)graph, (short*)(base + ofs));
                    int hit = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, (long long)e, 0);
                    if (hit == 0) {
                        i++;
                        ofs += 0x10;
                    } else {
                        buf->size = buf->size - 1;
                        if (buf->size != i) {
                            long long cnt = 4;
                            unsigned* dst = (unsigned*)(ofs + buf->data);
                            long long delta = ((unsigned long long)&((Struct_hkbStateMachine_delayedTransitions_data_el_2*)buf->data)[(long long)buf->size]) - (long long)dst;
                            do {
                                *dst = *(unsigned*)(delta + (long long)dst);
                                dst++;
                                cnt--;
                            } while (cnt != 0);
                        }
                    }
                } while (i < buf->size);
            }
            bVar = buf->size == 0;
        }
    cleanup:
        hkMapBase_clearAndDeallocate_a66b0(&map, hkContainerHeapAllocator_s_alloc);
        unsigned u2 = (unsigned)(local40 + 0x7f) & 0xffffff80;
        tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (tls->stack.slabSize < (int)u2 ||
            (long long)(int)((u2 + 15) & 0xfffffff0) + (long long)local48 != (long long)tls->stack.cur ||
            (char*)tls->stack.firstNonLifoEnd == local48)
            hkLifoAllocator_slowBlockFree(tls, local48, (u2 + 15) & 0xfffffff0);
        else
            tls->stack.cur = local48;
        hkMapBase_clearAndDeallocate_a66b0(&map, hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor(&map);
        if (bVar) return;
    }

    Arr16* pend = (Arr16*)&self->delayedTransitions;
    self->delayedTransitions.size = 0;
    char* key = (char*)self;
    if ((char)self->cloneState == 2) key = hkbBehaviorGraph_getNodeClone_ce660((char*)graph, (char*)self);
    int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(graph->unkA0, (long long)key, 0);
    Struct_140af6700* st = (Struct_140af6700*)&((Struct_140af6700_unk98_el*)(*(long long*)graph->unk98))[(long long)idx];
    if (st->unk89 != 0) st = (Struct_140af6700*)&((Struct_140af6700_unk98_el*)(*(long long*)graph->unk98))[(long long)st->unk68];

    int i = 0;
    if (0 < buf->size) {
        long long ofs = 0;
        do {
            char* rbase = buf->data;
            Struct_140af6700_e* e = (Struct_140af6700_e*)entryOf((char*)self, (char*)graph, (short*)(rbase + ofs));
            char* rbase2 = buf->data;
            char* flags;
            if (*(short*)(rbase2 + ofs) == -1)
                flags = (char*)self->wildcardTransitionFlags.data;
            else
                flags = (char*)self->transitionFlags.data;
            if ((*(unsigned short*)&e->transitionFlags & 2) == 0 ||
                (*(unsigned char*)(((Struct_140af6700_rbase2*)((char*)rbase2 + ofs))->transitionIndex + flags) & 2) != 0) {
                bool fire = false;
                if ((*(unsigned short*)&e->transitionFlags & 0x4000) == 0) {
                    fire = true;
                } else if (st->unk4D == 0) {
                    Struct_140af6700_e2* e2 = (Struct_140af6700_e2*)entryOf((char*)self, (char*)graph, (short*)(rbase2 + ofs + 6));
                    if (hkbStateMachine_isTransitionInAbutmentRange((char*)self, st, e2->transitionEffect) != 0) fire = true;
                }
                if (fire) {
                    unsigned char keep = keepPrevOf((char*)self, eventKey, (char*)e) ? 1 : 0;
                    hkbStateMachine_beginTransition(self, ctx, (char*)&((Struct_hkbStateMachine_delayedTransitions_data_el_2*)buf->data)[(long long)i], keep != 0);
                    return;
                }
            }
            i++;
            ofs += 0x10;
        } while (i < buf->size);
    }

    int count = buf->size;
    unsigned cap = (unsigned)self->delayedTransitions.capacityAndFlags & 0x3fffffff;
    if ((int)cap < count) {
        int c2 = (int)cap * 2;
        int n = count;
        if (count < c2) n = c2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, pend, n, 0x18);
    }
    int diff = count - self->delayedTransitions.size;
    if (0 < diff) {
        unsigned short* p = (unsigned short*)&((Struct_hkbStateMachine_delayedTransitions_data_el*)pend->data)[(long long)self->delayedTransitions.size];
        do {
            if (p != 0) {
                p[0] = 0xfffe;
                p[1] = 0xffff;
                p[2] = 0xffff;
                p[3] = 0xfffe;
                p[4] = 0xffff;
                p[5] = 0xffff;
            }
            p += 12;
            diff--;
        } while (diff != 0);
    }
    self->delayedTransitions.size = count;
    if (0 < buf->size) {
        long long dofs = 0;
        long long sofs = 0;
        int k = 0;
        do {
            unsigned* s = (unsigned*)(sofs + buf->data);
            unsigned w1 = s[1], w2 = s[2], w3 = s[3];
            unsigned* d = (unsigned*)(dofs + pend->data);
            d[0] = s[0];
            d[1] = w1;
            d[2] = w2;
            d[3] = w3;
            unsigned char flag = keepPrevFlag;
            if (recomputeKeep == 0) {
                char* base = buf->data;
                char* e = entryOf((char*)self, (char*)graph, (short*)(base + sofs));
                flag = keepPrevOf((char*)self, eventKey, e) ? 1 : 0;
            }
            k++;
            sofs += 0x10;
            ((Struct_140af6700_data_b*)((char*)pend->data + dofs))->isKeepPrevious = flag;
            ((Struct_140af6700_data_b*)((char*)pend->data + dofs))->unk15 = 1;
            ((Struct_140af6700_data_b*)((char*)pend->data + dofs))->unk10 = 0;
            dofs += 0x18;
        } while (k < buf->size);
    }
    (*(uint8_t*)&ctx->eventTriggeredTransition) = (*(uint8_t*)&ctx->eventTriggeredTransition) | 2;
}
