// name: BShkbUtils::GraphTraverser::TraverseNode  // src: GUESS (confidence: medium) (visits a node once, gives it to the functor and goes on with its children, with their weights)
// sub_140c436b0 -- recursive Havok behavior-graph walk (Skyrim's active-node visitor). For `node` (hkbNode):
// marks it in the visited set (a6+8, BSTScatterTable-like pointer set), then dispatches on its class
// (node->vf+0x08) against the hkClass getters: blenders recurse into children with scaled weights,
// state machines pick the active state (or blend the transition's two states), references follow
// node+0x48/+0x50, modifiers/generators are reported to the visitor (a3 vtable +0x08..+0x30) and
// children are collected through node->vf+0x40/+0x48 into an hkLocalArray (LIFO scratch).
// ctx (a1): +0 -> +0x58 node lookup table, +8 current behavior. flags (a2): +0 float time, +4..+0xb
// bytes. weight (a5): {float w, float w2; u16 flags, u16 extra}. Returns whether any visitor call
// accepted (bool).
#include "types/hkLifoAllocator.h"
#include "types/hkbContext.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_Lookup_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Lookup_ctx {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_140c436b0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c436b0_i {
    unsigned char _pad_0[0x44];
    float worldFromModelWeight;  // 44  src: GUESS (medium)
};
}

namespace {
// Struct_140c436b0_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c436b0_s {
    unsigned char _pad_0[0x58];
    char* generator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140c436b0_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c436b0_desc {
    unsigned char _pad_0[0x30];
    char* generator;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c436b0_desc) == 0x38, "Struct_140c436b0_desc layout");
}

namespace {
// Struct_140c436b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c436b0_e {
    char* node;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c436b0_e) == 0x18, "Struct_140c436b0_e layout");
}

namespace {
// Struct_140c436b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c436b0_node {
    unsigned char _pad_0[0x48];
    char* ref;                        // 48  src: GUESS (low)
    char* childGenerator;                        // 50  src: GUESS (low)
    void* unk58;                        // 58
    void* children;                        // 60  src: GUESS (medium)
    int childCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x14];
    int index;                          // 80  src: GUESS (low)
    float timeInTransition;                        // 84  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    void* states;                        // 90  src: GUESS (medium)
    int stateCount;                          // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140c436b0_node) == 0xA0, "Struct_140c436b0_node layout");
}

namespace {
// Struct_140c436b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c436b0_p {
    unsigned char _pad_0[0x30];
    char* generator;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c436b0_p) == 0x38, "Struct_140c436b0_p layout");
}

namespace {
// Struct_140c436b0_visited: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c436b0_visited {
    unsigned char _pad_0[0x8];
    unsigned char visitedNodes[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int hashCapacity;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    char* endEntry;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c436b0_visited) == 0x30, "Struct_140c436b0_visited layout");
}

namespace {
// Struct_140c436b0_flags: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c436b0_flags {
    float deltaTime;                        // 00  src: GUESS (medium)
    char shouldVisitLeaves;                         // 04  src: GUESS (low)
    char isEventCollectEnabled;                         // 05  src: GUESS (low)
    char isReferenceFollowed;                         // 06  src: GUESS (low)
    char includesZeroWeight;                         // 07  src: GUESS (medium)
    char includesAllChildren;                         // 08  src: GUESS (low)
    char usesCurrentState;                         // 09  src: GUESS (medium)
    char unk0A;                         // 0A
    char shouldMarkBlenders;                         // 0B  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c436b0_flags) == 0x10, "Struct_140c436b0_flags layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;  // hkLifoAllocator TLS slot
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator instance
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* ptr, int size);  // 140aa3430
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char BSTHashMap_InsertOrAssign_43430(char* table, unsigned long long* key, unsigned char* value, void* out);  // 140c43430
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
extern "C" void* GetActiveChild(void* ctx, char* node, void* cls, unsigned char hasVariables);  // 140c44750
extern "C" void* GetGlobal_dcdf0();  // 140adcdf0
extern "C" void* GetHkbClipGeneratorClass();  // 140add7d0
extern "C" void* GetGlobal_afd20();  // 140bafd20
extern "C" void* GetGlobal_dd660();  // 140add660
extern "C" void* GetGlobal_dfb20();  // 140adfb20
extern "C" void* GetGlobal_afd50();  // 140bafd50
extern "C" void* GetHkbStateMachineClass();  // 140adf8b0
extern "C" void* GetGlobal_afc30();  // 140bafc30
extern "C" void* GetGlobal_dda60();  // 140adda60
extern "C" void* GetGlobal_dd930();  // 140add930
extern "C" void* GetGlobal_dd9f0();  // 140add9f0
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30
extern "C" void hkbBlenderGenerator_computeEndInterval(char* node);  // 140b028e0
extern "C" float hkbBlenderGeneratorUtils_getGeneratorWeight(char* node, int idx);  // 140b236f0
// retail leaves r8 unset at both calls (neither callee uses it); 0 is passed for the declared slot
extern "C" int hkbStateMachine_getStartStateId(char* node, hkbContext* ctx, long long unused);  // 140af8d30
extern "C" int hkbStateMachine_getStateIndex(char* node, int idx, unsigned long long unused);  // 140af4a30
extern "C" float hkbBlendCurveUtils_blendParameterToWeight(int mode, float t);  // 140ad7280
extern "C" void BSTArrayBase_ctor(void* base);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct Weight {  // 12 bytes, copied by value
    float w;
    float w2;
    unsigned short flags;
    unsigned short extra;
};

struct ChildInfo {  // 16-byte hkArray element filled by node->vf+0x48
    char* node;
    void* pad;
};

struct LocalArr {  // hkLocalArray<ChildInfo>
    ChildInfo* data;
    int size;
    int capFlags;
    void* local;
    int localSize;

    __forceinline explicit LocalArr(int n) {
        data = 0;
        size = 0;
        capFlags = 0x80000000;
        localSize = n;
        char* m;
        if (n) {
            char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int sz = (n * 0x10 + 0x7f) & 0xffffff80;
            m = (char*)((hkLifoAllocator*)tls)->cur;
            char* end = m + sz;
            if (sz > ((hkLifoAllocator*)tls)->slabSize || end > (char*)((hkLifoAllocator*)tls)->end)
                m = (char*)hkLifoAllocator_allocateFromNewSlab(tls, sz);
            else
                ((hkLifoAllocator*)tls)->cur = end;
        } else {
            m = 0;
        }
        data = (ChildInfo*)m;
        capFlags = n | (int)0x80000000;
        local = m;
    }
    __forceinline ~LocalArr() {
        void* l = local;
        int s = size;
        if (l == data) s = 0;
        size = s;
        int sz = (localSize * 0x10 + 0x7f) & 0xffffff80;
        char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int al = (sz + 0xf) & 0xfffffff0;
        if (sz > ((hkLifoAllocator*)tls)->slabSize || (char*)l + al != (char*)((hkLifoAllocator*)tls)->cur || ((hkLifoAllocator*)tls)->firstNonLifoEnd == l)
            hkLifoAllocator_slowBlockFree(tls, l, al);
        else
            ((hkLifoAllocator*)tls)->cur = l;
        size = 0;
        if (capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (capFlags & 0x3fffffff) << 4);
    }
};

struct ChildArgs {  // passed to node->vf+0x48
    LocalArr* arr;
    int flags;
};

struct ScrapEntry {  // 0x18
    char* node;
    char* behavior;
    unsigned short extra;
};

struct ScrapArr {  // BSScrapArray<ScrapEntry>
    void* allocator;
    ScrapEntry* data;
    unsigned capacity;
    unsigned pad;
    unsigned size;

    __forceinline ScrapArr() {
        allocator = 0;
        data = 0;
        capacity = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Functor {
    void* vtbl;
    void* arr;
};
}

namespace {
typedef bool (*VisitFn)(void*, char*, char*, Weight*);
typedef void (*NotifyFn)(void*, char*, char*, Weight*);
typedef bool (*VisitTimedFn)(void*, char*, float, char*, Weight*);
typedef bool (*CollectFn)(void*, char*, char*, Weight*, ScrapArr*);

__forceinline void* Vf(void* obj, int off) { return *(void**)(*(char**)obj + off); }
__forceinline char* Lookup(char* ctx, char* key) {
    return (char*)hkbBehaviorGraph_getNodeClone_ce3b0(((Struct_Lookup_ctx*)(*(char**)ctx))->unk58, key);
}
__forceinline int ChildCount(char* node, int mode) {
    return ((int (*)(char*, int))Vf(node, 0x40))(node, mode);
}
__forceinline void GetChildren(char* node, int mode, ChildArgs* args) {
    ((void (*)(char*, int, ChildArgs*))Vf(node, 0x48))(node, mode, args);
}
}

extern "C" bool sub_140c436b0(hkbContext* ctx, Struct_140c436b0_flags* flags, void* visitor, Struct_140c436b0_node* node, Weight* weight, Struct_140c436b0_visited* visited) {
    bool result = false;
    void* cls = ((void* (*)(char*))Vf(node, 0x08))((char*)node);
    char generic = 1;
    char isStateMachine = 0;
    char restore = 0;
    char* savedBehavior = 0;
    char* table = (char*)&visited->visitedNodes;

    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)node);
    bool seen = false;
    char* entries = visited->entries;
    if (entries) {
        Struct_140c436b0_e* e = &((Struct_140c436b0_e*)entries)[(hash & (unsigned)(visited->hashCapacity - 1))];
        if (e->next) {
            for (;;) {
                if (e->node == (char*)node) {
                    seen = true;
                    break;
                }
                e = (Struct_140c436b0_e*)e->next;
                if ((char*)e == visited->endEntry) break;
            }
        }
    }

    if (seen) {
        cls = 0;
        generic = 0;
    } else {
        unsigned char one = 1;
        unsigned long long key = (unsigned long long)node;
        char out[8];
        BSTHashMap_InsertOrAssign_43430(table, &key, &one, out);
        if (cls) goto dispatch;
    }

    // visited / class-less node: report it and walk its direct children
    if (weight->flags && flags->includesAllChildren && !((bool (*)(char*))Vf(node, 0xa8))((char*)node)) {
        ((NotifyFn)Vf(visitor, 0x20))(visitor, (char*)ctx, (char*)node, weight);
        int n = ChildCount((char*)node, 0);
        if (n > 0) {
            LocalArr arr(n);
            ChildArgs args;
            args.arr = &arr;
            args.flags = 0;
            GetChildren((char*)node, 0, &args);
            for (int i = 0; i < arr.size; ++i) {
                char* child = arr.data[i].node;
                if (child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited) || result)) result = true;
            }
        }
        return result;
    }
    goto tail;

dispatch:
    if (flags->isReferenceFollowed && GetGlobal_dcdf0() == cls) {
        savedBehavior = (char*)ctx->behavior;
        restore = 1;
        *(char**)&ctx->behavior = (char*)node;
        goto generic_child;
    }
    if (GetHkbClipGeneratorClass() == cls) {
        if (flags->shouldVisitLeaves) result = ((VisitTimedFn)Vf(visitor, 0x28))(visitor, (char*)ctx, flags->deltaTime, (char*)node, weight);
        return result;
    }
    if (GetGlobal_afd20() == cls) {
        if (flags->shouldVisitLeaves) result = ((VisitFn)Vf(visitor, 0x18))(visitor, (char*)ctx, (char*)node, weight);
        return result;
    }
    if (GetGlobal_dd660() == cls) {  // blender generator
        if (weight->flags != 0 && !flags->usesCurrentState) {
            hkbBindable_copyVariablesToMembers((char*)node, ctx, false);
            hkbBlenderGenerator_computeEndInterval((char*)node);
        }
        for (int i = 0; i < node->childCount; ++i) {
            float w = hkbBlenderGeneratorUtils_getGeneratorWeight((char*)node, i);
            Struct_140c436b0_desc* desc = (Struct_140c436b0_desc*)((char**)node->children)[i];
            char* child = Lookup((char*)ctx, desc->generator);
            if (child && (flags->includesZeroWeight || w > 0.0f || (((char*)node)[0x5a] & 8))) {
                Weight ws = *weight;
                unsigned short add;
                if (w == 0.0f && !(((char*)node)[0x5a] & 8))
                    add = 1;
                else
                    add = 0;
                ws.flags |= add;
                ws.w = ws.w * w;
                ws.w2 = ws.w2 * (((Struct_140c436b0_i*)(((char**)node->children)[i]))->worldFromModelWeight * w);
                if (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, &ws, visited) || result) result = true;
            }
        }
        if (flags->shouldMarkBlenders) ((char*)node)[0x9c] = 1;
        return result;
    }
    if (GetGlobal_dfb20() == cls) {  // state machine
        isStateMachine = 1;
        goto generic_child;
    }
    if (GetGlobal_afd50() == cls) {
        if (flags->shouldVisitLeaves) {
            ((NotifyFn)Vf(visitor, 0x10))(visitor, (char*)ctx, (char*)node, weight);
            if (node->childGenerator)
                result = ((VisitTimedFn)Vf(visitor, 0x28))(visitor, (char*)ctx, flags->deltaTime, node->childGenerator, weight);
        }
        return result;
    }
    if (flags->isEventCollectEnabled && GetHkbStateMachineClass() == cls) {
        ScrapArr arr;
        Functor f;
        f.vtbl = vtbl_1417efb40;
        f.arr = &arr;
        BSTArrayBase_InitialReserve(&arr.size, &f, 5, 0x18);
        f.vtbl = vtbl_1417e1408;
        if (((CollectFn)Vf(visitor, 0x30))(visitor, (char*)ctx, (char*)node, weight, &arr)) {
            int idx;
            if (weight->flags == 0 || flags->usesCurrentState)
                idx = node->index;
            else
                idx = hkbStateMachine_getStartStateId((char*)node, ctx, 0);
            int s = hkbStateMachine_getStateIndex((char*)node, idx, 0);
            char* target;
            if (s < 0 || s >= node->stateCount)
                target = 0;
            else
                target = ((Struct_140c436b0_s*)(((char**)node->states)[s]))->generator;
            for (unsigned i = 0; i < arr.size; ++i) {
                if (flags->isReferenceFollowed && arr.data[i].node) {
                    char* saved = (char*)ctx->behavior;
                    if (arr.data[i].behavior) *(char**)&ctx->behavior = arr.data[i].behavior;
                    Weight ws = *weight;
                    ws.extra = arr.data[i].extra;
                    if (target != arr.data[i].node) ws.flags = (weight->flags & 0xfffe) + 3;
                    char* child = Lookup((char*)ctx, arr.data[i].node);
                    result = child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, &ws, visited) || result);
                    if (arr.data[i].behavior) *(char**)&ctx->behavior = saved;
                }
            }
            generic = 0;
        }
        goto tail_after_scrap;
    }
    if (GetGlobal_afc30() == cls) {
        char* child = Lookup((char*)ctx, node->childGenerator);
        if (child) result = sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited);
        Weight ws = *weight;
        ws.w2 = 0.0f;
        for (int i = 0; i < *(int*)&node->children; ++i) {
            Struct_140c436b0_p* p = (Struct_140c436b0_p*)((char**)node->unk58)[i];
            if (p) {
                char* c = Lookup((char*)ctx, p->generator);
                if (c && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)c, &ws, visited) || result)) result = true;
            }
        }
        return result;
    }
    if (weight->flags && (GetGlobal_dda60() == cls || (flags->unk0A && GetGlobal_dd930() == cls))) {
        int mode = flags->includesAllChildren ? 0 : 2;
        int n = ChildCount((char*)node, mode);
        LocalArr arr(n);
        ChildArgs args;
        args.arr = &arr;
        args.flags = 0;
        GetChildren((char*)node, mode, &args);
        for (int i = 0; i < args.arr->size; ++i) {
            char* child = args.arr->data[i].node;
            if (child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited) || result)) result = true;
        }
        return result;
    }
    if (flags->includesAllChildren) {
        if (((bool (*)(char*))Vf(node, 0xa8))((char*)node)) {
            if (flags->includesAllChildren && weight->flags && GetGlobal_dd9f0() == cls) {
                char* ref = node->ref;
                if (ref) result = sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)ref, weight, visited);
                goto generic_child;
            }
        } else {
            ((NotifyFn)Vf(visitor, 0x20))(visitor, (char*)ctx, (char*)node, weight);
            if (!weight->flags) goto generic_child;
            int n = ChildCount((char*)node, 0);
            if (n > 0) {
                LocalArr arr(n);
                ChildArgs args;
                args.arr = &arr;
                args.flags = 0;
                GetChildren((char*)node, 0, &args);
                for (int i = 0; i < arr.size; ++i) {
                    char* child = arr.data[i].node;
                    if (child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited) || result))
                        result = true;
                }
            }
            return result;
        }
    }
    if (GetGlobal_dda60() == cls) result = ((VisitFn)Vf(visitor, 0x08))(visitor, (char*)ctx, (char*)node, weight);
    goto generic_child;

tail_after_scrap:
tail:
    if (!generic) return result;

generic_child:
    if (weight->flags) {
        char* child = (char*)GetActiveChild(ctx, (char*)node, cls, flags->usesCurrentState);
        if (child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited) || result)) result = true;
    } else {
        int mode = flags->includesAllChildren ? 1 : 3;
        int n = ChildCount((char*)node, mode);
        LocalArr arr(n);
        ChildArgs args;
        args.arr = &arr;
        args.flags = 0;
        GetChildren((char*)node, mode, &args);
        if (!cls || !isStateMachine) {
            for (int i = 0; i < args.arr->size; ++i) {
                char* child = Lookup((char*)ctx, args.arr->data[i].node);
                if (child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited) || result)) result = true;
            }
        } else if (args.arr->size == 1) {
            char* child = Lookup((char*)ctx, args.arr->data[0].node);
            if (child && (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)child, weight, visited) || result)) result = true;
        } else {
            // transition between two states: blend weights by the transition progress
            float one = kFloat_1_copy10;
            float dur = node->timeInTransition + *(float*)&node->index;
            float t;
            if (dur == 0.0f) {
                t = 0.0f;
            } else {
                t = (node->timeInTransition + flags->deltaTime) / dur;
                t = t > 0.0f ? t : 0.0f;
                t = t < one ? t : one;
            }
            float b = hkbBlendCurveUtils_blendParameterToWeight((int)(signed char)((char*)node)[0x5b], t);
            float b2 = b;
            unsigned short tf = *(unsigned short*)&node->unk58;
            if (tf & 1)
                b2 = one;
            else if (tf & 4)
                b2 = 0.0f;
            char* from = Lookup((char*)ctx, args.arr->data[0].node);
            char* to = Lookup((char*)ctx, args.arr->data[1].node);
            if (from && from[0x42] != 1) {
                Weight ws = *weight;
                ws.w = ws.w * b;
                ws.w2 = ws.w2 * b2;
                if (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)from, &ws, visited) || result) result = true;
            }
            if (to) {
                Weight ws = *weight;
                ws.w = ws.w * (one - b);
                ws.w2 = ws.w2 * (one - b2);
                if (sub_140c436b0(ctx, flags, visitor, (Struct_140c436b0_node*)to, &ws, visited) || result) result = true;
            }
        }
    }
    if (restore) *(char**)&ctx->behavior = savedBehavior;
    return result;
}
