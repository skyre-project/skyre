// name: BShkbAnimationGraphManager::GetGraphVariableBool  // src: GUESS (confidence: low) (queries provider for refcounted owner, locks it, indexes an entry array, forwards to GetGraphVariabl)
// Recursive-lock-guarded dispatch via vcall on provider; TLS tag 0x3a scoped around callee; releases lock and refcount.
#include "polymorphic_object.h"
#include "types/Struct_140bca010.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405553c0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405553c0_heldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405553c0_heldRef) == 0x10, "Struct_1405553c0_heldRef layout");
}

// Opaque_1405553c0_inB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405553c0_inB;

namespace {
// Struct_1405553c0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405553c0_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char updateLock[0x10];          // A0  src: GUESS (medium)
    unsigned int index;                 // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1405553c0_owner) == 0xB8, "Struct_1405553c0_owner layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (low) (BSAutoLock out-slot) */, void* lock /* src: GUESS (low) (lock word pointer) */);  // 140199fa0
extern "C" unsigned char BShkbAnimationGraph_GetGraphVariableBool(BShkbAnimationGraph* a /* src: GUESS (low) (callee arg) */, void* b /* src: GUESS (low) (callee arg) */, void* c /* src: GUESS (low) (callee arg) */);  // 140bd3350
extern "C" char DAT_14369a278[];

namespace {

__forceinline int* TlsTagSlot() {
    unsigned idx = *(unsigned*)g_tls_index;  // src: GUESS (medium) (TLS block index global)
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base, retail: mov rax,gs:[0x58])
    return (int*)(*(char**)(tls + idx * 8) + 0x768);
}

struct TagScope {
    int* slot;  // src: GUESS (medium) (TLS tag slot address)
    int old;  // src: GUESS (medium) (saved tag value)
    __forceinline TagScope() {
        slot = TlsTagSlot();
        old = *slot;
        *slot = 0x3a;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct LockGuard {
    void* p;  // src: GUESS (medium) (lock object acquired by BSAutoLock)
    __forceinline LockGuard(void* lockp /* src: GUESS (medium) (address of lock object) */) {
        p = 0;
        BSAutoLock_BSSpinLock_ctor(&p, lockp);
    }
    __forceinline ~LockGuard() {
        if (p) {
            volatile long* lk = (volatile long*)p;  // src: GUESS (medium) (recursive lock: owner thread, count)
            _mm_lfence();
            if (lk[0] == (long)GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lk[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lk[1]);
                }
            }
        }
    }
};

}  // namespace

extern "C" unsigned char sub_1405553c0(void* provider /* src: GUESS (low) (vcall source, queried for target) */,
                                       Struct_140bca010* inA /* src: GUESS (low) (forwarded to callee) */,
                                       Opaque_1405553c0_inB* inB /* src: GUESS (low) (forwarded to callee) */) {
    unsigned char result = 0;  // src: GUESS (medium) (return value from callee)
    void* target = 0;  // src: GUESS (medium) (object returned by provider vcall, refcounted)
    if ((*(unsigned char (**)(void*, void**))(*(char**)provider + 0x10))(provider, &target)) {
        Struct_1405553c0_owner* owner = (Struct_1405553c0_owner*)target;  // src: GUESS (low) (object whose lock and entry array are used)
        TagScope tag;  // src: GUESS (medium) (RAII TLS tag scope around callee)
        LockGuard g((char*)&owner->updateLock);  // src: GUESS (medium) (RAII lock guard on owner lock)
        unsigned index = owner->index;  // src: GUESS (medium) (entry index, compared against count)
        if (index < owner->graphCount) {
            char* entries = (owner->capacity >= 0) ? (char*)owner->graphs : (char*)&owner->graphs;  // src: GUESS (medium) (inline or heap entry array)
            BShkbAnimationGraph* entry = (BShkbAnimationGraph*)*(void**)(entries + 8 * index);  // src: GUESS (medium) (selected entry)
            if (entry)
                result = BShkbAnimationGraph_GetGraphVariableBool(entry, inA, inB);
        }
    }
    Struct_1405553c0_heldRef* heldRef = (Struct_1405553c0_heldRef*)target;  // src: GUESS (medium) (copy of target for release)
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
        ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    return result;
}
