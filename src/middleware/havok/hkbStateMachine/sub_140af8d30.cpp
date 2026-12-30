// name: hkbStateMachine::getStartStateId  // src: LE_MAP (?getStartStateId@hkbStateMachine@@AAEHABVhkbContext@@@Z, matched by unique string "%s/%s: Start state selection failed.  Choosing a...")
// sub_140af8d30: hkbStateMachine start-state selection. Picks the initial state id (from the pending id at +0xFC,
// or by the start-state mode at +0x86), validates it against the state table (sub_140af4a30) and, if it is not a
// valid enabled state, reports "Start state selection failed" and falls back to the first enabled state.
#include "types/hkbStateChooser.h"
#include "types/hkError.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbStateMachine.h"
#include "types/hkbCharacter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af8d30_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8d30_off {
    unsigned char _pad_0[0x70];
    signed char isEnabled;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140af8d30_v6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8d30_v6 {
    unsigned char _pad_0[0x70];
    signed char isEnabled;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140af8d30_tbl_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8d30_tbl_2 {
    unsigned char _pad_0[0x68];
    unsigned int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140af8d30_140af8d30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8d30_140af8d30 {
    unsigned char _pad_0[0x70];
    signed char isEnabled;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140af8d30_tbl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8d30_tbl {
    unsigned char _pad_0[0x68];
    unsigned int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140af8d30_unkD8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af8d30_unkD8 {
    unsigned char _pad_0[0x10];
    char* variableValues;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af8d30_unkD8) == 0x18, "Struct_140af8d30_unkD8 layout");
}

namespace {
// Struct_140af8d30_st: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af8d30_st {
    unsigned char _pad_0[0x68];
    unsigned int startStateId;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140af8d30_st) == 0x6C, "Struct_140af8d30_st layout");
}

namespace {
// Struct_140af8d30_x: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af8d30_x {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af8d30_x) == 0x60, "Struct_140af8d30_x layout");
}

namespace {
// Struct_140af8d30_xs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af8d30_xs {
    unsigned char _pad_0[0x38];
    unsigned long long name;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x88];
    void* variableIdMap;  // C8  src: GUESS (medium)
    unsigned char _pad_D0[0x8];
    char* variableValueSet;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af8d30_xs) == 0xE0, "Struct_140af8d30_xs layout");
}

namespace {
// Struct_140af8d30_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af8d30_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140af8d30_Value) == 0x28, "Struct_140af8d30_Value layout");
}

namespace {
// Struct_140af8d30_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af8d30_t {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140af8d30_t) == 0x30, "Struct_140af8d30_t layout");
}
struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int id, long long unused);  // 140af4a30
extern "C" int hkbSymbolIdMap_translateId(void* a, void* b, int c);  // 140af0420
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;
extern "C" char DAT_1420bce00[];

namespace {
// hkStringBuf-style local string: {data, size, capacityAndFlags, inline[128]} -- one stack object
struct StrBuf {
    char* data;
    int size;
    int capFlags;
    char buf[0x80];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140af8d30(char* node /* src: GUESS (low) */, hkbContext* ctx /* src: GUESS (medium) */, long long /*unused: retail never reads r8*/) {
    hkbStateMachine* const self_ = (hkbStateMachine*)node;
    unsigned int startStateId;
    int sm = self_->nextStartStateIndexOverride;
    if (sm >= 0) {
        Struct_140af8d30_st* st = (Struct_140af8d30_st*)((char**)self_->states.data)[sm];
        startStateId = st->startStateId;
        self_->nextStartStateIndexOverride = -1;
    } else {
        unsigned char mode = self_->startStateMode;
        if (mode == 3) {
            hkbStateChooser* obj = (hkbStateChooser*)self_->startStateChooser;
            startStateId = ((unsigned int (*)(hkbStateChooser*, void*, char*))(*(const hkbStateChooser_vtbl**)obj)->chooseStateId)(obj, ctx, node);
            if (startStateId == 0xFFFFFFFFu)
                startStateId = self_->startStateID;
        } else if (mode == 2) {
            int cnt = self_->states.size;
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int idsBytes = (4 * cnt + 0x7F) & 0xFFFFFF80;
            char* lifoBase = (char*)Value->stack.cur;
            unsigned long long lifoEnd = (unsigned long long)(lifoBase + idsBytes);
            if (idsBytes > Value->stack.slabSize || lifoEnd > (unsigned long long)Value->stack.end)
                lifoBase = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, idsBytes);
            else
                *(unsigned long long*)&Value->stack.cur = lifoEnd;
            int* ids = (int*)lifoBase;
            int n = 0;
            int j = 0;
            Struct_140af8d30_st* st;
            if (self_->states.size > 0) {
                long long off = 0;
                int* w = ids;
                do {
                    if (*(char*)&((Struct_140af8d30_off*)(*(char**)((char*)self_->states.data + off)))->isEnabled) {
                        ++n;
                        *w++ = j;
                    }
                    ++j;
                    off += 8;
                } while (j < self_->states.size);
            }
            if (n) {
                int pick = self_->getRandomState(ids, n, *(char**)((char*)ctx->character + offsetof(hkbCharacter, behaviorGraph)));
                st = (Struct_140af8d30_st*)((char**)self_->states.data)[(long long)ids[pick]];
            } else {
                st = (Struct_140af8d30_st*)*(char**)self_->states.data;
            }
            startStateId = st->startStateId;
            hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int r8 = (idsBytes + 0xF) & 0xFFFFFFF0;
            if (idsBytes > t->stack.slabSize || lifoBase + r8 != (char*)t->stack.cur || (char*)t->stack.firstNonLifoEnd == lifoBase)
                hkLifoAllocator_slowBlockFree(t, lifoBase, r8);
            else
                t->stack.cur = lifoBase;
        } else if (!mode || self_->syncVariableIndex == -1) {
            startStateId = self_->startStateID;
        } else {
            Struct_140af8d30_x* x = (Struct_140af8d30_x*)ctx->character;
            Struct_140af8d30_xs* xs = (Struct_140af8d30_xs*)x->behaviorGraph;
            hkbBehaviorGraph* z = ctx->behavior;
            int e = hkbSymbolIdMap_translateId(z->variableIDMap.unk00, xs->variableIdMap, self_->syncVariableIndex);
            startStateId = ((unsigned int*)(((Struct_140af8d30_unkD8*)xs->variableValueSet)->variableValues))[e];
            if (hkbStateMachine_getStateIndex(self_, startStateId, 0) == -1)
                startStateId = self_->startStateID;
        }
    }

    if (hkbStateMachine_getStateIndex(self_, startStateId, 0) == -1 ||
        !*(char*)&((Struct_140af8d30_v6*)(((char**)self_->states.data)[hkbStateMachine_getStateIndex(self_, startStateId, 0)]))->isEnabled) {
        StrBuf s;
        s.capFlags = 0x80000080;
        s.data = s.buf;
        s.size = 1;
        s.buf[0] = 0;
        Struct_140af8d30_x* x = (Struct_140af8d30_x*)ctx->character;
        Struct_140af8d30_xs* xs = (Struct_140af8d30_xs*)x->behaviorGraph;
        const char* name1 = xs ? (const char*)(xs->name & ~1ULL) : "";
        const char* name2 = (const char*)((unsigned long long)self_->name._data & ~1ULL);
        hkStringBuf_printf((char*)&s, "%s/%s: Start state selection failed.  Choosing an arbitrary state.", name1, name2);
        void* eh = hkSingleton_hkError_s_instance;  // hkError instance; retail +0x29c `mov rax,[rcx]; call [rax+0x18]` (2026-11-17: the vtable was dereferenced twice)
        ((hkError*)eh)->message(1, 0xA781B89Fu, s.data, "StateMachine\\hkbStateMachine.cpp", 0xB17);
        char* tbl = (char*)self_->states.data;
        int idx = 0;
        startStateId = ((Struct_140af8d30_tbl_2*)(*(char**)tbl))->stateId;
        long long cnt = self_->states.size;
        if (cnt > 0) {
            long long k = 0;
            char* p = tbl;
            for (;;) {
                if (*(char*)&((Struct_140af8d30_140af8d30*)(*(char**)p))->isEnabled) {
                    startStateId = ((Struct_140af8d30_tbl*)(((char**)tbl)[idx]))->stateId;
                    break;
                }
                ++idx;
                ++k;
                p += 8;
                if (k >= cnt)
                    break;
            }
        }
        s.size = 0;
        if (s.capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.data, (unsigned int)(s.capFlags & 0x3fffffff));
    }
    return startStateId;
}
