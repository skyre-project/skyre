// name: CombatBehaviorFindObject::SearchData::CheckLocation  // src: FO4_PDB (?CheckLocation@SearchData@CombatBehaviorFindObject@@QEBA?AW4ACQUIRE_RESULT@@AEBVBGSWorldLocation@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 4.8)
// Refcounted TLS-handle lookup via callback, then sub_1408bc1b0 call; returns a2.
#include "types/CombatBehaviorThread.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140878440_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878440_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140878440_unk6A0) == 0x130, "Struct_140878440_unk6A0 layout");
}

namespace {
// Struct_140878440_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878440_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140878440_obj) == 0x10, "Struct_140878440_obj layout");
}

namespace {
// Struct_140878440_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140878440_result {
    void* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140878440_result) == 0x8, "Struct_140878440_result layout");
}

// Opaque_140878440_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140878440_obj;

namespace {
// Struct_140878440_tb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140878440_tb {
    unsigned char _pad_0[0x6A0];
    Struct_140878440_unk6A0* behaviorThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140878440_tb) == 0x6A8, "Struct_140878440_tb layout");
}

extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" void* CombatBehaviorFollowPath_ctor_bc1b0(void* self, void* out);  // 1408bc1b0
extern "C" unsigned DAT_14369a278;

namespace {
struct Pair {
    void* p;
    unsigned o;
    unsigned x;
};
typedef void** (*GetFn)(long long, long long*);

__forceinline void rel(void* o /* src: GUESS (high) */) {
    if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}

struct RcHold {
    void* p;
    ~RcHold() { rel(p); }
};
}

extern "C" long long sub_140878440(CombatBehaviorThread* base /* src: GUESS (low) */, clib::CombatBehaviorStack__ObjectPtr* out /* src: GUESS (low) */, GetFn* getFn /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: out -> clib::CombatBehaviorStack__ObjectPtr)
    long long handle = 0;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(base, out, 8);
    long long target = (long long)(*(void**)&base->stack.buffer) + out->pos;  // src: GUESS (medium)
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    Struct_140878440_tb* tb = (Struct_140878440_tb*)*(char**)(tls + (size_t)idx * 8);  // src: GUESS (medium)
    Pair slot = *(Pair*)(tb->behaviorThread)->unk128;  // src: GUESS (medium)
    if (slot.p)
        handle = *(long long*)slot.p + slot.o;
    long long outRef;  // src: GUESS (medium)
    Struct_140878440_result* result = (Struct_140878440_result*)(*getFn)(handle, &outRef);  // src: GUESS (medium)
    Opaque_140878440_obj* obj = (Opaque_140878440_obj*)result->path;  // src: GUESS (medium)
    if (obj)
        _InterlockedIncrement((volatile long*)((Struct_140878440_obj*)obj)->refCount);
    rel((void*)outRef);
    // Hold a second reference for the duration of the call below.
    RcHold hold;  // src: GUESS (medium)
    hold.p = obj;
    if (obj)
        _InterlockedIncrement((volatile long*)((Struct_140878440_obj*)obj)->refCount);
    rel(obj);
    CombatBehaviorFollowPath_ctor_bc1b0((void*)target, &hold.p);
    return (long long)out;
}
