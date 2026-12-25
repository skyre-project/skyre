// ActorCause: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorCause.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ActorCause.cpp.
#include "types/ActorCause.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" u32 DAT_14219e55c;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" u32 DAT_1431e7738;
extern "C" void* DAT_1431e7740;
extern "C" void* DAT_1431e7748;
extern "C" unsigned long DAT_1431e7750;
extern "C" long DAT_1431e7754;
namespace {
struct GlobalSpinGuard {
    unsigned long* lock;
    __forceinline GlobalSpinGuard() {
        lock = &g_RegisterTrackedRecord_data;
        unsigned long tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_RegisterTrackedRecord_data == tid) {
            _InterlockedIncrement(&g_RegisterTrackedRecord_int);
        } else {
            u32 spins = 0;
            if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0) != 0) {
                    for (;;) {
                        if (spins < 10000) {
                            ++spins;
                            Sleep(0);
                        } else {
                            Sleep(1);
                        }
                        if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0) == 0) break;
                    }
                }
                _mm_lfence();
            }
            g_RegisterTrackedRecord_data = tid;
            _mm_sfence();
        }
    }
    __forceinline ~GlobalSpinGuard() {
        _mm_lfence();
        if (g_RegisterTrackedRecord_data == GetCurrentThreadId()) {
            if (g_RegisterTrackedRecord_int == 1) {
                g_RegisterTrackedRecord_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_RegisterTrackedRecord_int);
            }
        }
    }
};

struct Node {
    void* item;
    Node* next;
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Node(void* it) : item(it), next(0) {}
};

struct Ctx {
    u32 handle;
    float x, y, z;
    u32 serial;
    u32 pad;
};
}

// sub_140441cb0  name: ActorCause::ActorCause  // src: FO4_PDB (??0ActorCause@@QEAA@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 7.3)
// sub_140441cb0 -- ctor of a 0x18-byte "current reference context" record and push it as the active one.
// Record: {u32 refHandle; float pos[3]; u32 serial; u32 0}.  From `ref`: its position (+0x54..+0x5c)
// and handle (sub_140687400); without a ref: the default point DAT_14331c458.. and the invalid handle.
// serial = DAT_1431e7738++.  Under the global reentrant spin lock DAT_1431e7750 {owner tid, count}
// (inlined BSSpinLock::Lock: pause / Sleep(0) x10000 / Sleep(1)), the previously active record
// (DAT_1431e7740) is pushed onto the context stack DAT_1431e7748 (0x10-byte MemoryManager nodes
// {record, next}) and this record becomes active.
void* ActorCause::Construct_140441cb0(TESObjectREFR* ref) {
    SKD_FN(140441cb0);
    Ctx* self = (Ctx*)this;
    *(u64*)self = 0;
    *(u64*)&self->y = 0;
    if (ref) {
        self->x = ref->data.location.x;
        self->y = ref->data.location.y;
        self->z = ref->data.location.z;
        char tmp[8];
        self->handle = *((Actor*)ref)->GetActorHandle((unsigned*)tmp);
    } else {
        self->x = NiPoint3_ZERO;
        self->y = g_HighProcessData_ctor_float;
        self->z = g_HighProcessData_ctor_float_2;
        self->handle = BSUntypedPointerHandle_16_10_hNull;
    }
    self->pad = 0;
    self->serial = g_RegisterTrackedRecord_count++;
    {
        GlobalSpinGuard g;
        if (g_pRecord) {
            Node* n = new Node(g_pRecord);
            n->next = (Node*)g_RegisterTrackedRecord_pNode;
            g_RegisterTrackedRecord_pNode = n;
        }
        g_pRecord = self;
    }
    return self;
}
