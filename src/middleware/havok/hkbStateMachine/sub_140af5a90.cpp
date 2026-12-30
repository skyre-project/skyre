// name: hkbStateMachine::findBestTransitions  // src: FO4_PDB (hkbStateMachine::findBestTransitions, callerprop (fixpoint) sim 0.87)
// sub_140af5a90 -- hkbStateMachine: resolve the transition candidates for an event into the 16-byte result array
// (param_10). Scans the global list and the state's own list (sub_140af56f0 / sub_140af5610), picks the winner by
// priority (+0x40) and appends it (rec16 = {id, id, sub, ..., state id at +0xc}).
#include "types/hkMemoryRouter.h"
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
// Struct_entryOf_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryOf_a3 {
    unsigned char _pad_0[0xB0];
    char* unkB0;  // B0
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
// Struct_firstOk_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_firstOk_ret {
    unsigned char _pad_0[0x42];
    unsigned char unk42;  // 42
};
}

namespace {
// Struct_copyList_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_copyList_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_copyList_copyList: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_copyList_copyList {
    unsigned char _pad_0[0x4];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x2];
    unsigned short unk0A;  // 0A
};
}

namespace {
// Struct_copyList_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_copyList_a2 {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
}

namespace {
// Struct_copyList_dofs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_copyList_dofs {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
}

namespace {
// Struct_140af5a90_p9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af5a90_p9 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af5a90_data_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af5a90_data_el_b {
    unsigned char transitionRecord[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140af5a90_w0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af5a90_w0 {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af5a90_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af5a90_unk10_el {
    unsigned char _pad_0[0x34];
    int toStateId;                          // 34  src: GUESS (medium)
    unsigned char _pad_38[0x10];        // 38
};
}

namespace {
// Struct_140af5a90_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af5a90_data_el {
    unsigned char transitionRef[0x6];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140af5a90_data_el) == 0x6, "Struct_140af5a90_data_el layout");
}

namespace {
// Struct_140af5a90_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af5a90_e {
    unsigned char _pad_0[0x34];
    int state;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af5a90_e) == 0x38, "Struct_140af5a90_e layout");
}

namespace {
// Struct_140af5a90_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af5a90_slot {
    unsigned char _pad_0[0x4];
    unsigned short machineIndex;               // 04  src: GUESS (low)
    short sourceStateIndex;                        // 06  src: GUESS (low)
    short sourceTransitionIndex;                        // 08  src: GUESS (low)
    unsigned short sourceMachineIndex;               // 0A  src: GUESS (low)
    int state;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140af5a90_slot) == 0x10, "Struct_140af5a90_slot layout");
}

namespace {
// Struct_140af5a90_eA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af5a90_eA {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af5a90_eA) == 0x42, "Struct_140af5a90_eA layout");
}

namespace {
// Struct_140af5a90_graph: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af5a90_graph {
    unsigned char _pad_0[0xB0];
    char* nodeMaps;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140af5a90_graph) == 0xB8, "Struct_140af5a90_graph layout");
}

namespace {
// Struct_140af5a90_lst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af5a90_lst {
    unsigned char _pad_0[0x10];
    char* transitions;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af5a90_lst) == 0x18, "Struct_140af5a90_lst layout");
}

namespace {
// Struct_140af5a90_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af5a90_src {
    unsigned int indexPair;                 // 00  src: GUESS (low)
    unsigned short machineIndex;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140af5a90_src) == 0x8, "Struct_140af5a90_src layout");
}

namespace {
// Struct_140af5a90_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af5a90_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140af5a90_tls) == 0x30, "Struct_140af5a90_tls layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];

namespace {
struct Arr6 {  // hkArray<6-byte record>
    short* data;
    int size;
    unsigned cap;
};
struct Out16 {  // hkArray<16-byte record>
    char* data;
    int size;
    unsigned cap;
};
}  // namespace

extern "C" void* hkbStateMachine_getNestedStateMachineTemplate(void* a, void* b, int idx);  // 140af8b90
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(void* self, char* o);  // 140ace3b0
extern "C" long long hkbStateMachine_findValidTransitions_f5610(void* a1, void* a2, long long a3, int a4, unsigned int a5, char a6, char a7, void* a8,
                                                                void* a9);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, long long idx, long long z);  // 140aa6960
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int id, long long unused);  // 140af4a30
extern "C" void hkLifoAllocator_slowBlockFree(void* tls, void* p, int size);  // 140aa3430: LIFO free (r8d = rounded size)
extern "C" int hkArrayUtil_reserveMore(void*** alloc, Out16* d, int elemSize);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void*** alloc, Out16* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkbStateMachine_collectTransitionsInList(hkbStateMachine* self, char* otherMachine, short sel, int eventId, int toStateId, char ignoreEvents, char ignoreToState, char requireFlag, long long* context, void* out);  // 140af56f0

namespace {
typedef void (*DeallocFn)(void*, void*, int);

__forceinline void freeArr(Arr6& a) {
    void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
    ((DeallocFn)vt[4])(hkContainerHeapAllocator_s_alloc, a.data, (int)(a.cap & 0x3fffffff) * 6);
}

// transition record (6 bytes {list, index, graph}) -> 0x48-byte entry
__forceinline char* entryOf(char* self, char* graph, short* rec) {
    if (rec[0] == -1) {
        char* o = self;
        if (rec[2] != -1) o = (char*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_entryOf_a3*)graph)->unkB0 + 0x50, rec[2], 0);
        return (char*)&((Struct_entryOf_x10_el*)(((Struct_entryOf_xa0*)(((Struct_entryOf_o*)o)->unkA0))->unk10))[(long long)rec[1]];
    }
    return (char*)&((Struct_entryOf_x10_el_b*)(((Struct_entryOf_x50*)(((Struct_entryOf_rec*)(*(char**)(*(char**)(self + 0x90) + (long long)rec[0] * 8)))->unk50))->unk10))[(long long)rec[1]];
}

// first record qualifies when its entry does not demand the flag, or the flag byte is set
__forceinline bool firstOk(char* self, char* graph, Arr6& a) {
    if (a.size < 1) return false;
    short* rec = a.data;
    char* e = entryOf(self, graph, rec);
    if ((((Struct_firstOk_ret*)e)->unk42 & 2) != 0) {
        char* base;
        if (rec[0] == -1)
            base = (char*)((hkbStateMachine*)self)->wildcardTransitionFlags.data;
        else
            base = (char*)((hkbStateMachine*)self)->transitionFlags.data;
        if ((*(unsigned char*)(rec[1] + base) & 2) == 0) return false;
    }
    return true;
}

__forceinline void initSlot(unsigned short* p) {
    if (p != 0) {
        p[0] = 0xfffe;
        p[1] = 0xffff;
        p[2] = 0xffff;
        p[3] = 0xfffe;
        p[4] = 0xffff;
        p[5] = 0xffff;
    }
}

__forceinline void copyList(Out16* out, Arr6& a, char* self, char* graph) {
    int count = a.size;
    unsigned cap = out->cap & 0x3fffffff;
    if ((int)cap < count) {
        int c2 = (int)cap * 2;
        int n = count;
        if (count < c2) n = c2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, out, n, 0x10);
    }
    int diff = count - out->size;
    if (0 < diff) {
        unsigned short* p = (unsigned short*)&((Struct_copyList_data_el*)out->data)[(long long)out->size];
        do {
            initSlot(p);
            p += 8;
            diff--;
        } while (diff != 0);
    }
    out->size = count;
    if (0 < a.size) {
        long long dofs = 0;
        long long sofs = 0;
        int i = 0;
        do {
            char* d = out->data + dofs;
            char* s = (char*)a.data + sofs;
            *(unsigned*)d = *(unsigned*)s;
            ((Struct_copyList_copyList*)d)->unk04 = ((Struct_copyList_a2*)s)->unk04;
            d = out->data + dofs;
            *(unsigned*)&((Struct_copyList_copyList*)d)->unk06 = *(unsigned*)s;
            ((Struct_copyList_copyList*)d)->unk0A = ((Struct_copyList_a2*)s)->unk04;
            char* e = entryOf(self, graph, (short*)s);
            i++;
            sofs += 6;
            ((Struct_copyList_dofs*)((char*)(out->data) + dofs))->unk0C = ((Struct_140af5a90_e*)e)->state;
            dofs += 0x10;
        } while (i < a.size);
    }
}
}  // namespace

struct Opaque_140af5a90_p2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140af5a90(hkbStateMachine* self, Opaque_140af5a90_p2* behaviorGraph /* src: GUESS (medium) */, int eventId /* src: GUESS (medium) */, int fromStateId /* src: GUESS (medium) */, unsigned int toStateId /* src: GUESS (medium) */, char ignoreEvents /* src: GUESS (medium) */, char ignoreToState /* src: GUESS (medium) */, void* p8,
                              long long* ctxRef /* src: GUESS (medium) */, Out16* outRecords /* src: GUESS (medium) */) {
    char* node = 0;
    char* r = (char*)hkbStateMachine_getNestedStateMachineTemplate(self, behaviorGraph, self->sCurrentStateIndexAndEntered >> 1);
    if (r != 0) node = (char*)hkbBehaviorGraph_getNodeClone_ce3b0(behaviorGraph, r);
    Struct_140af5a90_graph* graph = (Struct_140af5a90_graph*)((Struct_140af5a90_p9*)(*ctxRef))->behaviorGraph;

    if (eventId != -1 && eventId == self->randomTransitionEventID) {
        Arr6 A;
        A.data = 0;
        A.size = 0;
        A.cap = 0x80000000;
        hkbStateMachine_findValidTransitions_f5610(self, node, (long long)(unsigned)eventId, fromStateId, toStateId, ignoreEvents, ignoreToState, ctxRef, &A);
        if (A.size != 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            unsigned u = (unsigned)(A.size * 4 + 0x7f) & 0xffffff80;
            int* ids = (int*)tls->stack.cur;
            if (tls->stack.slabSize < (int)u || (unsigned long long)tls->stack.end < (unsigned long long)((long long)(int)u + (long long)ids))
                ids = (int*)hkLifoAllocator_allocateFromNewSlab(tls, u);
            else
                *(long long*)&tls->stack.cur = (long long)(int)u + (long long)ids;
            int i = 0;
            if (0 < A.size) {
                long long ofs = 0;
                int* dst = ids;
                do {
                    Struct_140af5a90_e* e = (Struct_140af5a90_e*)entryOf((char*)self, (char*)graph, (short*)((char*)A.data + ofs));
                    *dst = hkbStateMachine_getStateIndex(self, e->state, 0);
                    i++;
                    dst++;
                    ofs += 6;
                } while (i < A.size);
            }
            int pick = self->getRandomState(ids, A.size, (char*)behaviorGraph);
            if ((unsigned)outRecords->size == (outRecords->cap & 0x3fffffff)) hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, outRecords, 0x10);
            initSlot((unsigned short*)&((Struct_140af5a90_data_el_b*)outRecords->data)[(long long)outRecords->size]);
            Struct_140af5a90_slot* slot = (Struct_140af5a90_slot*)&((Struct_140af5a90_data_el_b*)outRecords->data)[(long long)outRecords->size];
            outRecords->size = outRecords->size + 1;
            Struct_140af5a90_src* src = (Struct_140af5a90_src*)((Struct_140af5a90_data_el*)A.data)[(long long)pick].transitionRef;
            *(unsigned*)slot = src->indexPair;
            slot->machineIndex = src->machineIndex;
            *(unsigned*)&slot->sourceStateIndex = src->indexPair;
            slot->sourceMachineIndex = src->machineIndex;
            Struct_140af5a90_e* e = (Struct_140af5a90_e*)entryOf((char*)self, (char*)graph, (short*)src);
            slot->state = e->state;
            tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            if (tls->stack.slabSize < (int)u ||
                (long long)(int)((u + 15) & 0xfffffff0) + (long long)ids != (long long)tls->stack.cur ||
                (char*)tls->stack.firstNonLifoEnd == (char*)ids)
                hkLifoAllocator_slowBlockFree(tls, ids, (u + 15) & 0xfffffff0);
            else
                tls->stack.cur = ids;
        }
        if ((int)A.cap >= 0) {
            A.size = 0;
            freeArr(A);
        }
        return;
    }

    short id = hkbStateMachine_getStateIndex(self, fromStateId, 0);
    Arr6 A;
    A.data = 0;
    A.size = 0;
    A.cap = 0x80000000;
    hkbStateMachine_collectTransitionsInList(self, node, (short)(unsigned short)id, eventId, toStateId, ignoreEvents, ignoreToState, 0, ctxRef, &A);
    Arr6 B;
    B.data = 0;
    B.size = 0;
    B.cap = 0x80000000;
    hkbStateMachine_collectTransitionsInList(self, node, -1, eventId, toStateId, ignoreEvents, ignoreToState, 1, ctxRef, &B);

    bool okA = firstOk((char*)self, (char*)graph, A);
    bool okB = firstOk((char*)self, (char*)graph, B);

    bool take = false;  // append a single record
    short* rec = 0;
    bool toList = false;  // fall to the list copies
    if (okA) {
        rec = A.data;
        take = true;
        if (okB) {
            Struct_140af5a90_eA* eA = (Struct_140af5a90_eA*)entryOf((char*)self, (char*)graph, A.data);
            Struct_140af5a90_eA* eB = (Struct_140af5a90_eA*)entryOf((char*)self, (char*)graph, B.data);
            if (eA->priority < eB->priority) rec = B.data;
        }
    } else if (okB) {
        rec = B.data;
        take = true;
    } else {
        toList = true;
    }

    if (take) {
        int w01 = *(int*)rec;
        short w2 = rec[2];
        if (w01 < 0) {
            toList = true;
        } else {
            short w0 = w01;
            short w1 = (unsigned)w01 >> 16;
            Struct_140af5a90_lst* lst;
            hkbStateMachine* o = self;
            if (w0 == -1) {
                if (w2 != -1) o = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(graph->nodeMaps + 0x50, w2, 0);
                lst = (Struct_140af5a90_lst*)o->wildcardTransitions;
            } else {
                lst = (Struct_140af5a90_lst*)((Struct_140af5a90_w0*)(((char**)((*(clib::hkArray*)&self->states).data))[(long long)w0]))->transitions;
            }
            int state = ((Struct_140af5a90_unk10_el*)lst->transitions)[(long long)w1].toStateId;
            if ((unsigned)outRecords->size == (outRecords->cap & 0x3fffffff)) hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, outRecords, 0x10);
            Struct_140af5a90_slot* slot = (Struct_140af5a90_slot*)&((Struct_140af5a90_data_el_b*)outRecords->data)[(long long)outRecords->size];
            if (slot != 0) {
                *(int*)slot = w01;
                slot->machineIndex = w2;
                slot->sourceStateIndex = w0;
                slot->sourceTransitionIndex = w1;
                slot->sourceMachineIndex = w2;
                slot->state = state;
            }
            outRecords->size = outRecords->size + 1;
        }
    }

    if (toList) {
        bool useA = false;
        if (0 < A.size) {
            useA = true;
            if (0 < B.size) {
                Struct_140af5a90_eA* eA = (Struct_140af5a90_eA*)entryOf((char*)self, (char*)graph, A.data);
                Struct_140af5a90_eA* eB = (Struct_140af5a90_eA*)entryOf((char*)self, (char*)graph, B.data);
                useA = eB->priority <= eA->priority;
            }
        }
        if (useA)
            copyList(outRecords, A, (char*)self, (char*)graph);
        else
            copyList(outRecords, B, (char*)self, (char*)graph);
    }

    B.size = 0;
    if ((int)B.cap >= 0) freeArr(B);
    B.data = 0;
    B.cap = 0x80000000;
    if ((int)A.cap >= 0) {
        A.size = 0;
        freeArr(A);
    }
}
