// name: hkbStateMachine::endTransition  // src: LE_MAP (?endTransition@hkbStateMachine@@AAEXHABVhkbContext@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140af7730 -- hkbStateMachine: finish the pending-transition chain up to entry `idx` (array at +0xb0, 0x28-byte
// entries): switch to the last entry's state if its transition requests it, hand the next entry its predecessor's
// state, release the consumed entries (sub_140aa2770) and compact the remainder to the front.
#include "types/Struct_140c40020.h"
#include "types/Struct_140af4600.h"
#include "types/hkbStateMachine.h"
#include <intrin.h>
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af7730_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af7730_unk00 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af7730_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af7730_data_el {
    unsigned char transitionInfo[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140af7730_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af7730_x50 {
    unsigned char _pad_0[0x10];
    char* transitions;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Arr_data_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Arr_data_el_2 {
    unsigned char unk00[0x20];          // 00
    int unk20;                          // 20
    unsigned char _pad_24[0x4];         // 24
};
}

namespace {
// Struct_Arr_data_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_el_3 {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140af7730_x10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af7730_x10_el {
    unsigned char transitionInfo[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140af7730_id: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af7730_id {
    unsigned char _pad_0[0x58];
    void* generator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af7730_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af7730_data {
    unsigned char _pad_0[0x1C];
    int fromStateId;  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140af7730_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af7730_b {
    unsigned char _pad_0[0x10];
    unsigned char transitionRefs[0x10];          // 10  src: GUESS (low)
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_140af7730_b_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af7730_b_b {
    unsigned char _pad_0[0x10];
    unsigned char transitionRefs[0x10];          // 10  src: GUESS (low)
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_140af7730_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af7730_unkB0 {
    unsigned char _pad_0[0x50];
    unsigned char machineMap[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140af7730_unkB0) == 0x58, "Struct_140af7730_unkB0 layout");
}

namespace {
// Struct_140af7730_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140af7730_slot {
    unsigned char _pad_0[0x8];
    unsigned long long internalState;           // 08  src: GUESS (medium)
    unsigned short stateIndex;               // 10  src: GUESS (medium)
    unsigned short transitionIndex;               // 12  src: GUESS (medium)
    unsigned short machineIndex;               // 14  src: GUESS (medium)
    unsigned short sourceStateIndex;               // 16  src: GUESS (low)
    unsigned short sourceTransitionIndex;               // 18  src: GUESS (low)
    unsigned short sourceMachineIndex;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0xC];
};
static_assert(sizeof(Struct_140af7730_slot) == 0x28, "Struct_140af7730_slot layout");
}

namespace {
// Struct_140af7730_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af7730_e {
    unsigned char _pad_0[0x42];
    unsigned char transitionFlags;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af7730_e) == 0x43, "Struct_140af7730_e layout");
}

namespace {
// Struct_140af7730_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af7730_ent {
    unsigned char _pad_0[0x10];
    unsigned char transitionRef[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int toStateId;                          // 20  src: GUESS (medium)
    char keepPreviousState;                         // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140af7730_ent) == 0x28, "Struct_140af7730_ent layout");
}

extern "C" char DAT_1420bce08[];

namespace {
struct Arr {  // hkArray<0x28-byte entry>
    char* data;
    int size;
    unsigned cap;
};
}  // namespace

extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, long long idx, long long z);  // 140aa6960
extern "C" void hkbStateMachine_setStateInternal(char* self, unsigned int stateId, unsigned long long keepPrev, void** ctx, bool recurse);  // 140af7e60
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int id, long long unused);  // 140af4a30
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void sub_140af37a0(char* a);

extern "C" void sub_140af7730(hkbStateMachine* self, int idx, Struct_140c40020* ctx) {
    if (idx < 0) return;
    Struct_140af4600* graph = (Struct_140af4600*)((Struct_140af7730_unk00*)ctx->character)->behaviorGraph;
    Arr* arr = (Arr*)&self->activeTransitions;
    char* base = arr->data;
    long long k = idx;
    int count = self->activeTransitions.size;
    int last = count - 1;
    int j = idx;
    if (idx < last) {
        int ref = ((Struct_Arr_data_el_2*)base)[k].unk20;
        int* p = (int*)&((Struct_Arr_data_el_3*)base)[(k * 5 + 9)];
        long long kk = k;
        do {
            int jj = j;
            if (*p != ref) {
                j = jj;
                break;
            }
            j = jj + 1;
            kk++;
            p += 10;
        } while (kk < (long long)last);
    }
    Struct_140af7730_ent* ent = (Struct_140af7730_ent*)&((Struct_Arr_data_el_2*)base)[(long long)j];
    if (j == last) {
        short* rec = (short*)&ent->transitionRef;
        Struct_140af7730_e* e;
        if (rec[0] == -1) {
            hkbStateMachine* o = self;
            if (rec[2] != -1) o = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140af7730_unkB0*)graph->unkB0)->machineMap, rec[2], 0);
            e = (Struct_140af7730_e*)&((Struct_140af7730_data_el*)o->wildcardTransitions->transitions.data)[(long long)rec[1]];
        } else {
            e = (Struct_140af7730_e*)&((Struct_140af7730_x10_el*)(((Struct_140af7730_x50*)(*(char**)(*(char**)((char*)self->states.data + (long long)rec[0] * 8) + 0x50)))->transitions))[(long long)rec[1]];
        }
        if ((e->transitionFlags & 0x10) != 0)
            hkbStateMachine_setStateInternal((char*)self, ent->toStateId, ent->keepPreviousState != 0, (void**)ctx, false);
    }
    if (j < last) {
        int id = hkbStateMachine_getStateIndex(self, ent->toStateId, 0);
        long long ofs = (long long)(j + 1) * 0x28;
        void** obj = *(void***)(ofs + arr->data);
        typedef void (*VFn)(void*, void*);
        ((VFn)(*(void***)obj)[0xe8 / 8])(obj, ((Struct_140af7730_id*)(((char**)self->states.data)[(long long)id]))->generator);
        ((Struct_140af7730_data*)((char*)arr->data + ofs))->fromStateId = ent->toStateId;
    }
    long long o2 = 0;
    if (-1 < j) {
        long long n = (long long)j + 1;
        do {
            hkReferencedObject_RemoveReference(*(void**)(o2 + arr->data));
            o2 += 0x28;
            n--;
        } while (n != 0);
    }
    long long from = j + 1;
    if (from < (long long)count) {
        long long left = count - from;
        long long src = from * 0x28;
        do {
            char* b = arr->data;
            long long dst = from * -0x28 + src;
            ((unsigned long long*)(b + dst))[0] = ((unsigned long long*)(b + src))[0];
            ((unsigned long long*)(b + dst))[1] = ((unsigned long long*)(b + src))[1];
            ((unsigned long long*)&((Struct_140af7730_b*)((char*)b + dst))->transitionRefs[0])[0] = ((unsigned long long*)&((Struct_140af7730_b_b*)((char*)b + src))->transitionRefs[0])[0];
            ((unsigned long long*)&((Struct_140af7730_b*)((char*)b + dst))->transitionRefs[0])[1] = ((unsigned long long*)&((Struct_140af7730_b_b*)((char*)b + src))->transitionRefs[0])[1];
            ((Struct_140af7730_b*)((char*)b + dst))->unk20 = ((Struct_140af7730_b_b*)((char*)b + src))->unk20;
            left--;
            src += 0x28;
        } while (left != 0);
    }
    int newCount = count - (j + 1);
    unsigned cap = arr->cap & 0x3fffffff;
    if ((int)cap < newCount) {
        int c2 = (int)cap * 2;
        int n = newCount;
        if (newCount < c2) n = c2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, arr, n, 0x28);
    }
    int di = (self->activeTransitions.size - newCount) - 1;
    if (-1 < di) {
        char* p = arr->data + (long long)newCount * 0x28 + (long long)di * 0x28;
        do {
            sub_140af37a0(p);
            p -= 0x28;
            di--;
        } while (-1 < di);
    }
    int diff = newCount - self->activeTransitions.size;
    if (0 < diff) {
        Struct_140af7730_slot* slot = &((Struct_140af7730_slot*)arr->data)[(long long)self->activeTransitions.size];
        long long n = diff;
        do {
            if (slot != 0) {
                slot->internalState = 0;
                slot->stateIndex = 0xfffe;
                slot->transitionIndex = 0xffff;
                slot->machineIndex = 0xffff;
                slot->sourceStateIndex = 0xfffe;
                slot->sourceTransitionIndex = 0xffff;
                slot->sourceMachineIndex = 0xffff;
            }
            ++slot;
            n--;
        } while (n != 0);
    }
    self->activeTransitions.size = newCount;
    *(unsigned char*)&self->stateOrTransitionChanged = 1;
    graph->hasStateChanged = 1;
}
