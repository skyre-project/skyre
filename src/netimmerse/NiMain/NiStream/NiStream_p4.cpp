// NiStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiStream.cpp.
#include "types/NiRefObject.h"
#include "types/Struct_140ee9eb0.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_140ee4420.h"
#include "polymorphic_object.h"
#include "nif_stream_loader_model.h"
#include "types/Struct_140ee50f0.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/BSStream.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "mem_alloc_tag_sized_delete_nif.h"
#include <stddef.h>
#include "slot_call.h"
#include <stdint.h>
namespace {
// Struct_140ee3ed0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NiStream by the code it comes from or goes to, field names from there)
struct Struct_140ee3ed0_self {
    unsigned char _pad_0[0x258];
    unsigned char topObjects[0x14];         // 258  src: SHAPE (embedded object: address only)
    unsigned int count;                // 26C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee3ed0_self) == 0x270, "Struct_140ee3ed0_self layout");
}
// Opaque_140ee3ed0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3ed0_target;
extern "C" void* sub_140ee9eb0(void* a1, void* outRef, unsigned int index);
namespace {
struct RefGuard {
    volatile long* p;
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
extern "C" long DAT_1420cedd0;
extern "C" void* DAT_1420cedd8;
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t size, const char* src);
extern "C" long long NiStream_InitBackgroundLoadThread(void* self);  // 140ee8320
namespace {
// Struct_140ee4480_outRatios_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee4480_outRatios_2 {
    unsigned char _pad_0[0x4];
    float linkProgress;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee4480_outRatios_2) == 0x8, "Struct_140ee4480_outRatios_2 layout");
}
namespace {
// Struct_140ee4480_outRatios: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee4480_outRatios {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_140ee4480_outRatios) == 0x8, "Struct_140ee4480_outRatios layout");
}
namespace {
// Struct_140ee4480_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiStream at the same offsets
struct Struct_140ee4480_self {
    unsigned char _pad_0[0x228];
    unsigned int duration;  // 228  src: GUESS (low)
    unsigned char _pad_22C[0xAC];
    unsigned int backgroundLoadStatus;  // 2D8
    unsigned char _pad_2DC[0x4];
    unsigned int load;                // 2E0
    unsigned int link;                // 2E4
    unsigned int postLink;                // 2E8
    unsigned char _pad_2EC[0x4];
    void* releaseTarget;  // 2F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee4480_self) == 0x2F8, "Struct_140ee4480_self layout");
}
// sub_140ee45a0: if state(+0x2d8)==4, call sub_140eaffc0(+0x2f0) and set state=1; returns callee result.
namespace {
// Struct_140ee45a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NiStream by the code it comes from or goes to, field names from there)
struct Struct_140ee45a0_self {
    unsigned char _pad_0[0x2D8];
    int backgroundLoadStatus;  // 2D8
    unsigned char _pad_2DC[0x14];
    void* backgroundThread;  // 2F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee45a0_self) == 0x2F8, "Struct_140ee45a0_self layout");
}
extern "C" unsigned int NiThread_Resume_Thunk(void*);  // 140eaffc0
// sub_140ee45e0: state at +0x2D8 (4 -> call sub_140eaffc0(+0x2F0), 1 -> nothing); sets state to 2; returns prior/callee eax (src: GUESS (low))
namespace {
// Struct_140ee45e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as NiStream by the code it comes from or goes to, field names from there)
struct Struct_140ee45e0_self {
    unsigned char _pad_0[0x2D8];
    unsigned int backgroundLoadStatus;  // 2D8
    unsigned char _pad_2DC[0x14];
    void* backgroundThread;  // 2F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee45e0_self) == 0x2F8, "Struct_140ee45e0_self layout");
}
// Opaque_140ee4790_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee4790_source;
extern "C" char DAT_1417f5da0[];
extern "C" __declspec(dllimport) char* strtok_s(char* str, const char* delim, char** ctx);
extern "C" __declspec(dllimport) int atoi(const char* s);
// Opaque_140ee5060_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee5060_key;
namespace {
// Struct_140ee50f0_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee50f0_scrap {
    unsigned char _pad_0[0x18];
    unsigned char linkIds[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee50f0_scrap) == 0x20, "Struct_140ee50f0_scrap layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" __declspec(thread) char* bsr34_tls9c0;
// module TLS +0x9c0
namespace {
typedef int (*ReadFn)(void*, void*, int, int*, int);
struct Functor {
    void* vtbl;
    void* owner;
};
}
namespace {
// Struct_140ee5390_bsr34_tls9c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee5390_bsr34_tls9c0 {
    unsigned char _pad_0[0x8];
    void* linkIds;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee5390_bsr34_tls9c0) == 0x10, "Struct_140ee5390_bsr34_tls9c0 layout");
}
namespace {
// Struct_140ee53f0_bsr34_tls9b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee53f0_bsr34_tls9b8 {
    unsigned char _pad_0[0x8];
    char* linkIdCounts;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee53f0_bsr34_tls9b8) == 0x10, "Struct_140ee53f0_bsr34_tls9b8 layout");
}
extern "C" extern "C" __declspec(thread) char* bsr34_tls9b8;  // module TLS +0x9b8
namespace {
// Struct_140ee5430_scrap_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee5430_scrap_3 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee5430_scrap_3) == 0x1C, "Struct_140ee5430_scrap_3 layout");
}
namespace {
// Struct_140ee5430_scrap_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee5430_scrap_2 {
    unsigned char _pad_0[0x8];
    char* items;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ee5430_scrap_2) == 0x18, "Struct_140ee5430_scrap_2 layout");
}
namespace {
struct Struct_140ee5430_scrap;
}
// Opaque_140ee5430_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee5430_items;
namespace {
// Struct_140ee5430_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee5430_threadData {
    unsigned char _pad_0[0x9B8];
    Struct_140ee5430_scrap* scrap;  // 9B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee5430_threadData) == 0x9C0, "Struct_140ee5430_threadData layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned DAT_14369a278;
namespace {
struct ScrapFunctor {
    void* vt;
    char* p;
};
}
extern "C" void* sub_140ee9590(void* ctx, void* arg);
extern "C" void* DAT_14331c508;
extern "C" char vtbl_141a47250[];
extern "C" char vtbl_141a47310[];
extern "C" char vtbl_141a47360[];
extern "C" char* DAT_14331c500;
extern "C" char DAT_14331c510;
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
// 1415a97f8
namespace {
struct Registry {
    void* vptr;
    unsigned nBuckets;
    unsigned pad0c;
    void* buckets;
    unsigned count;
    unsigned pad1c;
    unsigned char copyKeys;
    static void* operator new(size_t) { return MMAlloc(0x28); }
    static void operator delete(void*) noexcept {}
    Registry() {
        vptr = vtbl_141a47250;
        nBuckets = 0x3b;
        count = 0;
        buckets = crt_NiMalloc(0x1d8);
        crt_memset(buckets, 0, (unsigned long long)nBuckets << 3);
        copyKeys = 0;
        vptr = vtbl_141a47310;
    }
};
struct PostArray {
    void* vptr;
    void* data;
    unsigned size;
    unsigned cap;
    static void* operator new(size_t) { return MMAlloc(0x18); }
    static void operator delete(void*) noexcept {}
    PostArray() {
        size = 0;
        cap = 0x30000;
        data = 0;
        vptr = vtbl_141a47360;
    }
};
}
extern "C" __declspec(dllimport) int strncpy_s(char*, size_t, const char*, size_t);
struct NiBinaryStream;
extern "C" unsigned DAT_1420cede0;
extern "C" unsigned DAT_1420cede4;
extern "C" unsigned DAT_1420cede8;
extern "C" unsigned DAT_14331c520;
extern "C" unsigned int NiBinaryStream_GetLine(NiBinaryStream* in, void* buf, unsigned int n);  // 140eae1b0
extern "C" bool GetGlobal_ae2c0();  // 140eae2c0
extern "C" char* crt_strstr_a97e6(const char* hay, const char* needle);  // 1415a97e6
extern "C" unsigned int NiBinaryStream_PutS(void* out, const void* text);  // 140eae250
// BSFixedString in sub_140ee6670: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" unsigned BSFixedString_length(void* fixedStr);  // 140eb1380
extern "C" void NiStream_SaveRTTI(NiStreamData* s);  // 140ee7560
extern "C" void NiStream_UpdateObjectGroups(NiStreamData* s);  // 140ee8110
// Recursive walker: updates flags at +0xf4 of node, calls vtbl+0x18, then recurses over child array at +0x118 (count word at +0x122).
// Opaque_140ee70c0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee70c0_child;
// Opaque_140ee70c0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee70c0_context;
namespace {
// Struct_140ee70c0_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee70c0_parent {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short retval;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ee70c0_parent) == 0x128, "Struct_140ee70c0_parent layout");
}
extern "C" long long NiStream_SetSelectiveUpdateFlagsTTTFRecursive(Opaque_140ee70c0_context* context /* src: GUESS (medium) */, void* node /* src: GUESS (medium) */);
// sub_140ee7140: two indirect stream-style calls on a1->0x298 accumulating byte counts into obj+8, then NUL-terminates a2 at the returned offset.
namespace {
// Struct_140ee7140_self: a record only this function uses, as far as it is known; src: SHAPE (used as NiStream by the code it comes from or goes to, field names from there)
struct Struct_140ee7140_self {
    unsigned char _pad_0[0x298];
    void* iStr;  // 298
};
static_assert(sizeof(Struct_140ee7140_self) == 0x2A0, "Struct_140ee7140_self layout");
}
namespace {
// Struct_140ee7140_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee7140_stream {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee7140_stream) == 0x18, "Struct_140ee7140_stream layout");
}
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long n, const char* src);
extern "C" char DAT_141a47478[];
namespace {
// Struct_140ee7ab0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee7ab0_stream {
    unsigned char _pad_0[0x8];
    unsigned int bytesWritten;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeProc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee7ab0_stream) == 0x20, "Struct_140ee7ab0_stream layout");
}
namespace {
// Struct_140ee7ab0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiStream at the same offsets
struct Struct_140ee7ab0_self {
    unsigned char _pad_0[0x280];
    void* fixedStrings;  // 280  src: GUESS (medium)
    unsigned char _pad_288[0x4];
    unsigned int count;  // 28C  src: GUESS (low)
    unsigned char _pad_290[0x10];
    void* oStr;  // 2A0
};
static_assert(sizeof(Struct_140ee7ab0_self) == 0x2A8, "Struct_140ee7ab0_self layout");
}
extern "C" void NiTLargeArray_SetSize(void* arr, unsigned n);  // 140eea120
extern "C" extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* s);  // 140eb0f90: BSFixedString ctor: writes *out, returns out
extern "C" void BSFixedString_Release(char** p);  // 140eb1100: BSFixedString dtor
extern "C" void BSFixedString_assign_b11e0(char** dst, char** src);  // 140eb11e0: BSFixedString assign
namespace {
struct Scrap {
    void* p;
    __forceinline Scrap(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    __forceinline ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct FS {
    char* p;
    __forceinline FS(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FS() { BSFixedString_Release(&p); }
};
__forceinline char* EmptyFS() {
    FS e(nullptr);
    return e.p;
}
}
// sub_140ee8040: sums per-entry vfunc(+0x18) results into obj(+0x2A0)+8 over the +0xD8 table
namespace {
// Struct_140ee8040_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8040_handler {
    unsigned char _pad_0[0x8];
    int currentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8040_handler) == 0x20, "Struct_140ee8040_handler layout");
}
namespace {
// Struct_140ee8040_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8040_base {
    unsigned char _pad_0[0xD0];
    int groupsCapacity;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
    void* table;  // D8  src: GUESS (low)
    unsigned char _pad_E0[0x18];
    int groupCount;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x1A4];
    void* handler;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8040_base) == 0x2A8, "Struct_140ee8040_base layout");
}
// sub_140ee8830: forwards a2 to obj->fn(+0x18) with flag=1, accumulates result into obj+8, returns it.
// Opaque_140ee8830_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8830_arg;
namespace {
// Struct_140ee8830_self: a record only this function uses, as far as it is known; src: SHAPE (used as NiStream by the code it comes from or goes to, field names from there)
struct Struct_140ee8830_self {
    unsigned char _pad_0[0x2A0];
    void* oStr;  // 2A0
};
static_assert(sizeof(Struct_140ee8830_self) == 0x2A8, "Struct_140ee8830_self layout");
}
namespace {
// Struct_140ee8830_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8830_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8830_target) == 0x20, "Struct_140ee8830_target layout");
}

// sub_140ee3ed0  name: NiStream::RemoveChild  // src: GUESS (confidence: low) (linear pointer search over a counted array, removes the match via sub_140ee9eb0, then releases its r)
// sub_140ee3ed0: find element in array, remove it via sub_140ee9eb0, and release ref
void NiStream::RemoveChild(void* target__p) {
    SKD_FN(140ee3ed0);
    Struct_140ee3ed0_self* self = (Struct_140ee3ed0_self*)this;
    Opaque_140ee3ed0_target* target /* src: GUESS (medium) */ = (Opaque_140ee3ed0_target*)target__p;
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int count = self->count;  // src: GUESS (medium)
    if (count) {
        Struct_140ee9eb0* arr = (Struct_140ee9eb0*)&self->topObjects;  // src: GUESS (medium)
        void** data = (void**)arr->entries;  // src: GUESS (medium)
        // linear search for the target pointer; bail out if not present
        while (target != data[idx]) {
            ++idx;
            if (idx >= count)
                return;
        }
        RefGuard removed;  // src: GUESS (medium)
        sub_140ee9eb0(arr, &removed.p, idx);
    }
}

// sub_140ee43b0  name: NiStream::ExecuteAndSignalCompletion  // src: GUESS (confidence: low) (dispatches a virtual, stores result at +0x2DC, then increments a global counter and releases a semap)
// sub_140ee43b0: dispatch virtual (+0x78 or +0x18) storing byte at +0x2DC, vcall +0x38, interlocked-increment counter, ReleaseSemaphore, return counter.
unsigned int NiStream::ExecuteAndSignalCompletion() {
    SKD_FN(140ee43b0);
    NiStream* self /* src: GUESS (high) */ = (NiStream*)this;
    char dispatchResult;  // src: GUESS (medium)
    // Object has a non-null field at +0x298: use the +0x78 virtual; otherwise the +0x18 virtual with the sub-object at +0x108.
    if ((*(void**)&self->iStr))
        dispatchResult = (*(char (**)(void*))(*(char**)self + 0x78))(self);
    else
        dispatchResult = (*(char (**)(void*, void*))(*(char**)self + 0x18))(self, &self->inputFilePath);
    *(char*)&self->backgroundLoadExitStatus = dispatchResult;
    (*(void (**)(void*))(*(char**)self + 0x38))(self);
    // Bump the global counter and signal the semaphore; return the new count.
    _InterlockedIncrement(&g_ExecuteAndSignalCompletion_int);
    ReleaseSemaphore(g_StaticInit_CreateSemaphore_ptr, 1, nullptr);
    return g_ExecuteAndSignalCompletion_int;
}

// sub_140ee4420  name: NiStream::SetFileName  // src: GUESS (confidence: low) (copies the source string into a fixed 260-byte buffer at +0x108, clears a field at +0x298, then call)
// sub_140ee4420: zero field at +0x298, strcpy_s into buffer at +0x108 (size 0x104), then tail-call sub_140ee8320(this).
long long NiStream::SetFileName(const char* src /* src: GUESS (high) */) {
    SKD_FN(140ee4420);
    Struct_140ee4420* self /* src: GUESS (high) */ = (Struct_140ee4420*)this;
    // Clear the 64-bit field at +0x298 before the string copy.
    self->unk298 = 0;
    // Copy into the 0x104-byte name buffer at +0x108.
    strcpy_s((char*)&self->unk108, 0x104, src);
    return NiStream_InitBackgroundLoadThread(self);
}

// sub_140ee4480  name: NiStream::UpdateLoadStateAndGetProgress  // src: GUESS (confidence: low) (releases a semaphore and held object in states 1/4, then writes progress ratios to out-param)
// sub_140ee4480: wait/release state at +0x2d8 and, for states 1 or 4, write a pair of floats (or zero) to out-param.
unsigned int NiStream::UpdateLoadStateAndGetProgress(void* outRatios__p) {
    SKD_FN(140ee4480);
    Struct_140ee4480_self* self /* src: GUESS (medium) */ = (Struct_140ee4480_self*)this;
    Struct_140ee4480_outRatios* outRatios /* src: GUESS (medium) */ = (Struct_140ee4480_outRatios*)outRatios__p;
    // State 1 or 4 is a busy/waiting state: release the shared semaphore and the held object.
    if ((unsigned int)(self->backgroundLoadStatus - 1) <= 1 && g_ExecuteAndSignalCompletion_int > 0) {
        if (WaitForSingleObject(g_StaticInit_CreateSemaphore_ptr, 0xFFFFFFFF) != 0x102)
            _InterlockedDecrement(&g_ExecuteAndSignalCompletion_int);
        void* releaseTarget = self->releaseTarget;  // src: GUESS (medium)
        if (releaseTarget)
            ((PolymorphicObject*)releaseTarget)->DeletingDtor(1);
        self->releaseTarget = 0;
        self->backgroundLoadStatus = 0;
    }
    unsigned int state = self->backgroundLoadStatus;  // src: GUESS (medium)
    if (outRatios && (state == 1 || state == 4)) {
        unsigned int progress = self->load;  // src: GUESS (medium)
        if (progress == 0xFFFFFFFF) {
            // No valid progress: output pair is zero.
            outRatios->unk00 = 0;
        } else {
            unsigned int duration = self->duration;  // src: GUESS (medium)
            *(float*)outRatios = (float)progress / (float)duration;
            ((Struct_140ee4480_outRatios_2*)outRatios)->linkProgress =
                (float)(self->link + self->postLink) /
                (float)(2 * duration);
        }
        return self->backgroundLoadStatus;
    }
    return state;  // src: GUESS (low)
}

// sub_140ee45a0  name: NiStream::ProcessPendingStateCompletion  // src: GUESS (confidence: low) (checks state field equals 4, calls one helper on a sub-object, resets state to 1)
// sub_140ee45a0: if state(+0x2d8)==4, call sub_140eaffc0(+0x2f0) and set state=1; returns callee result.
unsigned int NiStream::ProcessPendingStateCompletion() {
    SKD_FN(140ee45a0);
    Struct_140ee45a0_self* self /* src: GUESS (high) */ = (Struct_140ee45a0_self*)this;
    unsigned int calleeResult;  // src: GUESS (high)
    if (self->backgroundLoadStatus == 4) {
        calleeResult = NiThread_Resume_Thunk(self->backgroundThread);
        self->backgroundLoadStatus = 1;
    }
    return calleeResult;  // src: GUESS (low)
}

// sub_140ee45e0  name: NiStream::Deactivate  // src: GUESS (confidence: low) (state 4 releases a sub-object at +0x2F0, then state set to 2; returns prior state)
// sub_140ee45e0: state at +0x2D8 (4 -> call sub_140eaffc0(+0x2F0), 1 -> nothing); sets state to 2; returns prior/callee eax (src: GUESS (low))
unsigned NiStream::Deactivate() {
    SKD_FN(140ee45e0);
    Struct_140ee45e0_self* self /* src: GUESS (medium) */ = (Struct_140ee45e0_self*)this;
    unsigned state = self->backgroundLoadStatus;  // src: GUESS (high) prior state, returned to caller
    if (state == 4) {
        state = NiThread_Resume_Thunk(self->backgroundThread);
        self->backgroundLoadStatus = 2;
    } else if (state == 1) {
        self->backgroundLoadStatus = 2;
    }
    return state;  // src: GUESS (low)
}

// sub_140ee4790  name: NiStream::GetVersionFromString  // src: FO4_PDB (order: between 140ee4030 and 140ee4820; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 120)
// sub_140ee4790: strcpy_s to 16-byte buffer, strtok_s over delimiter, pack atoi(token) << (24,16,8,0) into a uint32.
// static
unsigned int NiStream::GetVersionFromString(void* source__p) {
    SKD_FN(140ee4790);
    Opaque_140ee4790_source* source /* src: GUESS (high) */ = (Opaque_140ee4790_source*)source__p;
    char buffer[24];  // src: GUESS (medium) copy target for the input string
    char* context;  // src: GUESS (medium) strtok_s save pointer
    ((int (*)(char* dst, unsigned long long n, const char* src))strcpy_s)(buffer, 0x10, (char*)source);
    int shift = 0x18;  // src: GUESS (medium) starts at bit 24, drops 8 per token
    unsigned int packed = 0;  // src: GUESS (medium) accumulated bytes
    char* token;  // src: GUESS (medium) current delimited field
    for (token = strtok_s(buffer, str_Dot, &context); token;
         token = strtok_s(nullptr, str_Dot, &context)) {
        packed |= (unsigned int)atoi(token) << shift;
        shift -= 8;
    }
    return packed;  // src: GUESS (low)
}

// sub_140ee4f80  name: NiStream::ChangeObject  // src: COMMONLIB (vtable slot 0xa: virtual bool ChangeObject(NiObject* a_object))
// sub_140ee4f80 -- NiStream: store a (ref-counted) object into the object table at the current
// load cursor (objs[c2e0] = obj), maintaining the live-count and ref counts.
void NiStream::ChangeObject_140ee4f80(void* obj__p) {
    SKD_FN(140ee4f80);
    NiStreamData* s = (NiStreamData*)this;
    Obj* obj = (Obj*)obj__p;
    Ptr hold(obj);
    SetAt(&s->objs, s->c2e0, obj);
}

// sub_140ee5060  name: NiStream::GetLinkIDFromObject  // src: COMMONLIB (vtable slot 0xb: virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object))
// sub_140ee5060 -- NiStream: look an object key up in the link map (hash bucket chain walked
// with the map's virtual Hash/Equals); returns the mapped link id or 0xFFFFFFFF.
unsigned NiStream::GetLinkIDFromObject_140ee5060(void* pkObject__p) {
    SKD_FN(140ee5060);
    NiStreamData* self /* src: GUESS (high) */ = (NiStreamData*)this;
    const Opaque_140ee5060_key* pkObject /* name src: FO4_PDB */ = (const Opaque_140ee5060_key*)pkObject__p;
    if (!pkObject) return 0xFFFFFFFF;
    unsigned linkId = 0xFFFFFFFF;  // src: GUESS (high)
    PtrMap* map = MapOf(self);  // src: GUESS (medium)
    unsigned bucket = map->Hash(pkObject);  // src: GUESS (medium)
    Node* node = map->buckets[bucket];  // src: GUESS (medium)
    while (node) {
        if (map->Equals(pkObject, node->key)) {
            linkId = (unsigned)(unsigned long long)node->val;
            break;
        }
        node = node->next;
    }
    return linkId;  // src: GUESS (low)
}

// sub_140ee50f0  name: NiStream::ReadLinkID  // src: LE_MAP (?ReadLinkID@NiStream@@QAEXXZ, grow rv6 G1)
// sub_140ee50f0 -- read one dword from the stream at this+0x298 (stream+0x10 read callback) and push
// it onto the thread-local scrap array (module TLS +0x9c0): index from the scrap allocator functor
// (sub_140ce0a20 on array+0x18, element size 4); store at base+idx*4 unless allocation failed.
void NiStream::ReadLinkID() noexcept {
    SKD_FN(140ee50f0);
    NiBinaryStream* stream = this->iStr;  // src: GUESS (high)
    int size = 4;  // src: GUESS (medium)
    uint32_t value;  // src: GUESS (medium)
    int bytesRead = ((ReadFn)stream->_readFn)(stream, &value, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    Struct_140ee50f0* scrap = (Struct_140ee50f0*)bsr34_tls9c0;  // module TLS scrap block, src: GUESS (medium)
    Functor functor;  // src: GUESS (medium)
    functor.vtbl = vtbl_1417efb40;
    functor.owner = scrap;
    uint32_t index = BSTArrayBase_AddUninitialized(((Struct_140ee50f0_scrap*)scrap)->linkIds, &functor, scrap->unk10, 4);  // src: GUESS (medium)
    if (index != 0xffffffffu) {
        ((unsigned*)scrap->unk08)[(unsigned long long)index] = value;
    }
}

// sub_140ee5310  name: NiStream::ResolveLinkID  // src: FO4_PDB (NiStream::ResolveLinkID, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
// sub_140ee5310: fetch-index helper; calls obj->[0x298]->fn(+0x10), accumulates result, returns table[idx] or 0 if idx==-1
NiObject* NiStream::ResolveLinkID() {
    SKD_FN(140ee5310);
    NiBinaryStream* stream = this->iStr;
    int inOutSize = 4;  // src: GUESS (low)
    uint32_t index;  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(void*, uint32_t*, int, int*, int))stream->_readFn)(stream, &index, 4, &inOutSize, 1);
    if (index == 0xFFFFFFFFu)
        return nullptr;
    return (NiObject*)(((__int64*)this->objects.data)[(size_t)index]);
}

// sub_140ee5390  name: NiStream::GetObjectFromLinkID  // src: FO4_PDB (NiStream::GetObjectFromLinkID, Diaphora partial match (Local affinity, ratio 0.842), agrees with candidate rank 1)
// sub_140ee5390 -- NiStream: next linked object. Reads the next link id from the per-thread scrap
// link-id list (TLS +0x9c0 -> data at +8), maps it through the object table; -1 -> null.
void* NiStream::GetObjectFromLinkID() {
    SKD_FN(140ee5390);
    NiStreamData* s = (NiStreamData*)this;
    unsigned cursor = s->linkCursor;  // src: GUESS (high) read before advancing
    s->linkCursor = cursor + 1;
    unsigned* linkIds = (unsigned int*)((Struct_140ee5390_bsr34_tls9c0*)bsr34_tls9c0)->linkIds;  // src: GUESS (medium) id list from TLS
    unsigned linkId = linkIds[cursor];  // src: GUESS (medium) id at cursor
    if (linkId == 0xFFFFFFFF) return 0;  // -1 marks end of links
    return s->objs.data[linkId];
}

// sub_140ee53f0  name: NiStream::GetNumberOfLinkIDs  // src: FO4_PDB (order: between 140ee5390 and 140ee57a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 52, here 52)
// sub_140ee53f0 -- pop-style read: return the next u32 from the per-thread scrap array published at
// module TLS +0x9b8 (data pointer at +8), indexed by the running cursor at self+0x2ac (post-incremented).
unsigned NiStream::GetNumberOfLinkIDs() {
    SKD_FN(140ee53f0);
    unsigned idx = this->linkBlockIndex;  // src: GUESS (high) (cursor value before post-increment)
    this->linkBlockIndex = idx + 1;
    return ((unsigned*)((Struct_140ee53f0_bsr34_tls9b8*)bsr34_tls9b8)->linkIdCounts)[idx];
}

// sub_140ee5430  name: NiStream::SetNumberOfLinkIDs  // src: FO4_PDB (order: between 140ee5390 and 140ee57a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 114, here 117)
// sub_140ee5430: TLS scrap-array append of a2 via BSTArrayAllocatorFunctor<BSScrapArrayAllocator>.
__int64 NiStream::SetNumberOfLinkIDs(unsigned value /* src: GUESS (medium) */) {
    SKD_FN(140ee5430);
    void* reserved /* src: GUESS (low) */ = (void*)this;
    (void)reserved;
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_140ee5430_threadData* threadData = (Struct_140ee5430_threadData*)*(char**)(tlsArray + 8ull * tlsSlot);  // src: GUESS (medium)
        Struct_140ee5430_scrap_2* scrap = (Struct_140ee5430_scrap_2*)threadData->scrap;  // src: GUESS (medium)
        ScrapFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.p = (char*)scrap;
        // BSTArray slot reservation (sub_140ce0a20); 0xFFFFFFFF signals failure
        unsigned index = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&((Struct_140ee5430_scrap_3*)scrap)->count, &functor, scrap->capacity, 4);  // src: GUESS (medium)
        __int64 result = index;  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            Opaque_140ee5430_items* items = (Opaque_140ee5430_items*)scrap->items;  // src: GUESS (medium)
            result = (__int64)items;
            ((unsigned*)items)[index] = value;
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140ee54b0  name: NiStream::GetGroupFromID  // src: FO4_PDB (NiStream::GetGroupFromID, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 0.7; callees same 0, other 0)
// Indexed element lookup in the inline/heap pointer array at +0xD0/+0xD8
void* NiStream::GetGroupFromID(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(140ee54b0);
    BSStream* self = (BSStream*)this;
    void** data = &self->groups.unk08;  // src: GUESS (low)
    if (self->groups.unk00 >= 0)
        data = (void**)*data;
    return data[index];
}

// sub_140ee5770  name: NiStream::RegisterPostProcessFunction  // src: FO4_PDB (order: between 140ee5390 and 140ee57a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// static
long long NiStream::RegisterPostProcessFunction(s64 callback /* src: GUESS (low) */) {
    SKD_FN(140ee5770);
    s64 argCopy = callback;  // src: GUESS (low) -- stack copy whose address is passed on
    return (long long)sub_140ee9590(NiStream_ms_pkPostProcessFunctions, &argCopy);
}

// sub_140ee5810  name: NiStream::_SDMInit  // src: FO4_PDB (order: between 140ee57a0 and 140ee5930; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 291, here 280)
// sub_140ee5810 -- NiStream::InitStatics: create the class-name -> create-function loader registry and the post-process array.
//   registry (qword_14331c500): 0x28-byte NiTStringPointerMap<NiObject*(*)()> -- +8 bucket count 0x3b, +0x10 zeroed bucket
//     array (0x1d8 bytes from sub_140eac790), +0x18 element count 0, +0x20 copy-keys flag 0; vptr = NiTMapBase vtable while
//     constructing, then the NiTStringPointerMap vtable.
//   post-process array (qword_14331c508): 0x18-byte NiTPrimitiveArray<void(*)(NiStream&,NiObject*)> -- +8 data NULL,
//     +0x10 size 0, +0x14 growBy/capacity word 0x30000.  byte_14331c510 = 1.  Returns the post-process array (NULL if alloc failed).
// static
void* NiStream::_SDMInit() {
    SKD_FN(140ee5810);
    NiStream_ms_pkLoaders = (char*)new Registry();
    PostArray* postArray = new PostArray();  // src: GUESS (medium) (post-process array stored at qword_14331c508)
    NiStream_ms_pkPostProcessFunctions = (char*)postArray;
    NiStream_bUseDefaultPath = 1;
    return postArray;  // src: GUESS (low)
}

// sub_140ee5930  name: NiStream::_SDMShutdown  // src: FO4_PDB (NiStream::_SDMShutdown, tufill sim 1.00)
// Calls vtable slot 0 with flag 1 (likely scalar delete) on each global if non-null.
// static
long long NiStream::_SDMShutdown() {
    SKD_FN(140ee5930);
    long long firstResult;  // src: GUESS (low)
    if (NiStream_ms_pkLoaders)
        firstResult = (long long)((PolymorphicObject*)NiStream_ms_pkLoaders)->DeletingDtor(1);
    if (NiStream_ms_pkPostProcessFunctions)
        return (long long)((PolymorphicObject*)NiStream_ms_pkPostProcessFunctions)->DeletingDtor(1);
    return firstResult;  // src: GUESS (low)
}

// sub_140ee5a60  name: NiStream::GetNextSearchPath  // src: FO4_PDB (NiStream::GetNextSearchPath, tufill sim 0.94)
// sub_140ee5a60: if flag clear return 0; strncpy_s(dst,0x104,self+0x518,0x103); clear flag; return 1
char NiStream::GetNextSearchPath(char* dst /* src: GUESS (high) */) {
    SKD_FN(140ee5a60);
    // Copy the cached file path only when the global dirty flag is set.
    if (!NiStream_bUseDefaultPath)
        return 0;
    strncpy_s(dst, 0x104, this->filePath, 0x103);
    NiStream_bUseDefaultPath = 0;
    return 1;
}

// sub_140ee5ab0  name: NiStream::LoadHeader  // src: COMMONLIB (vtable slot 0xd: virtual bool LoadHeader())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ee5ab0 -- NiStream load: parse the NIF header. Checks the "File Format" banner line,
// reads/validates the file version, endian flag, user version(s), object count and the Bethesda
// (BS) version + author/process/export strings. Sets s->err + message and returns false on failure.
bool NiStream::LoadHeader_140ee5ab0() {
    SKD_FN(140ee5ab0);
    NiStreamData* s = (NiStreamData*)this;
    char str[128];
    const char* msg;
    NiBinaryStream_GetLine((NiBinaryStream*)s->in, str, 0x80);
    if (!crt_strstr_a97e6(str, "File Format")) {
        s->err = 2;
        strcpy_s(s->msg, 0x104, "Not a NIF file");
        return false;
    }
    VC<void>(s->in, SlotOf(NiBinaryStream, set_endian_swap), 0);  // class: GUESS (confidence: medium) (read, not recorded)
    Stream* in = s->in;
    unsigned* ver = &s->version;
    int readTmp = 4;  // src: GUESS (medium) read-size scratch passed to Rd
    Rd(in, ver, 4, (unsigned*)&readTmp);
    unsigned fileVersion = s->version;  // src: GUESS (medium) file version read from header
    if (fileVersion < NiStream_ms_uiNifMinVersion) {
        s->err = 3;
        msg = "NIF version is too old.";
        goto LABEL_28;
    }
    if (fileVersion > NiStream_ms_uiNifMaxVersion) {
        s->err = 4;
        msg = "Unknown NIF version.";
        goto LABEL_28;
    }
    s->flag20d = 1;
    if (fileVersion >= 0x14000003) {
        Stream* endianStream = s->in;
        readTmp = 1;
        Rd(endianStream, &s->flag20d, 1, (unsigned*)&readTmp);
        if (s->flag20d != 1) {
            if (GetGlobal_ae2c0()) {
                s->err = 6;
                msg = "Endian mismatch.";
                goto LABEL_28;
            }
        }
    }
    if (*ver >= 0xA000108) {
        NiStream_ReadUInt32_dcbf0(s, &s->userVersion);
        if (*ver == 0xA000165) s->userVersion = 1;
    }
    {
        unsigned userVer = s->userVersion;  // src: GUESS (medium) user version being range-checked
        if (userVer < NiStream_ms_uiNifMinUserDefinedVersion) {
            s->err = 3;
            msg = "NIF user defined version is too old.";
            goto LABEL_28;
        }
        if (userVer > NiStream_ms_uiNifMaxUserDefinedVersion) {
            s->err = 4;
            msg = "Unknown NIF user defined version.";
            goto LABEL_28;
        }
    }
    {
        Stream* objectCountStream = s->in;
        unsigned objCount;  // src: GUESS (medium) object count read from header
        readTmp = 4;
        Rd(objectCountStream, &objCount, 4, (unsigned*)&readTmp);
        NiTLargeArray_NiPointer_NiTNewInterface_SetSize(&s->objs, objCount);  // BSScaleform::PtrArray::SetCapacity
    }
    {
        unsigned hdrVer = *ver;  // src: GUESS (medium) copy of file version for BS checks
        s->bsVersion = 0;
        if (hdrVer > 0xA000100 && (hdrVer <= 0xA000108 || s->userVersion)) {
            int rdTmp2;  // src: GUESS (medium) read-size scratch for string-length bytes
            if (hdrVer > 0xA000101) {
                NiStream_ReadUInt32_dcbf0(s, &s->bsVersion);
                if (*ver == 0xA000102) *ver = 0xA000101;
            }
            Stream* a = s->in;
            rdTmp2 = 1;
            Rd(a, &readTmp, 1, (unsigned*)&rdTmp2);
            NiStream_ReadBytes(s, s->author, (unsigned char)readTmp);
            Stream* b = s->in;
            rdTmp2 = 1;
            Rd(b, &readTmp, 1, (unsigned*)&rdTmp2);
            NiStream_ReadBytes(s, s->process, (unsigned char)readTmp);
            Stream* c = s->in;
            rdTmp2 = 1;
            Rd(c, &readTmp, 1, (unsigned*)&rdTmp2);
            NiStream_ReadBytes(s, s->exporter, (unsigned char)readTmp);
            unsigned bsVer = s->bsVersion;  // src: GUESS (medium) BS version being range-checked
            if (bsVer < 0x48) {
                s->err = 3;
                msg = "NIF BSversion is too old";
                goto LABEL_28;
            }
            if (bsVer > 0x64) {
                s->err = 4;
                msg = "NIF BSversion is newer than is currently supported!";
                goto LABEL_28;
            }
        }
    }
    VC<void>(s->in, SlotOf(NiBinaryStream, set_endian_swap), s->flag20d != 1);  // class: GUESS (confidence: medium) (read, not recorded)
    return true;
LABEL_28:
    strcpy_s(s->msg, 0x104, msg);
    return false;
}

// sub_140ee5ed0  name: NiStream::SaveHeader  // src: COMMONLIB (vtable slot 0xe: virtual void SaveHeader())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ee5ed0 -- NiStream save: write the NIF header. Banner line, file version, endian flag,
// user version, object count and (when a user version is set) the BS version + the three
// length-prefixed author/process/export strings; then restores the output endian swap state.
long long NiStream::SaveHeader_140ee5ed0() {
    SKD_FN(140ee5ed0);
    NiStreamData* s = (NiStreamData*)this;
    VC<void>(s->out, 0x28, 0);
    NiBinaryStream_PutS(s->out, "Gamebryo File Format, Version 20.2.0.7\n");
    Stream* o = s->out;
    int writeSize = 4;
    Wr(o, &NiStream_ms_uiNifMaxVersion, 4, (unsigned*)&writeSize);
    writeSize = 1;
    o = s->out;
    Wr(o, &s->littleEndian, 1, (unsigned*)&writeSize);
    writeSize = 4;
    o = s->out;
    Wr(o, &NiStream_ms_uiNifMaxUserDefinedVersion, 4, (unsigned*)&writeSize);
    o = s->out;
    writeSize = 4;
    int size = s->objs.size;
    Wr(o, &size, 4, (unsigned*)&writeSize);
    if (NiStream_ms_uiNifMaxUserDefinedVersion) {
        o = s->out;
        size = 4;
        Wr(o, &s->bsVersion, 4, (unsigned*)&size);
        u64 index = 0xFFFFFFFFFFFFFFFFull;
        u64 innerIndex = 0xFFFFFFFFFFFFFFFFull;
        do
            ++innerIndex;
        while (s->author[innerIndex]);
        o = s->out;
        size = 1;
        writeSize = (unsigned char)(innerIndex + 1);
        Wr(o, &writeSize, 1, (unsigned*)&size);
        size = 1;
        o = s->out;
        Wr(o, s->author, (unsigned char)writeSize, (unsigned*)&size);
        u64 nameLength = 0xFFFFFFFFFFFFFFFFull;
        do
            ++nameLength;
        while (s->process[nameLength]);
        o = s->out;
        size = 1;
        writeSize = (unsigned char)(nameLength + 1);
        Wr(o, &writeSize, 1, (unsigned*)&size);
        size = 1;
        o = s->out;
        Wr(o, s->process, (unsigned char)writeSize, (unsigned*)&size);
        do
            ++index;
        while (s->exporter[index]);
        size = 1;
        writeSize = (unsigned char)(index + 1);
        o = s->out;
        Wr(o, &writeSize, 1, (unsigned*)&size);
        size = 1;
        o = s->out;
        Wr(o, s->exporter, (unsigned char)writeSize, (unsigned*)&size);
    }
    return VC<long long>(s->out, 0x28, (unsigned int)(unsigned char)(s->littleEndian ^ 1u));
}

// sub_140ee6670  name: NiStream::SaveStream  // src: COMMONLIB (vtable slot 0x10: virtual void SaveStream())
// sub_140ee6670 -- NiStream save body: write the string table (count, max length, then each
// length-prefixed string), the group table, then every object (recording each object's byte size
// into the size table), finishes the file (vtable +0x98/+0xb0) and clears the object table / link map.
bool NiStream::SaveStream_140ee6670() {
    SKD_FN(140ee6670);
    NiStreamData* self /* src: GUESS (high) */ = (NiStreamData*)this;
    CallSlot<void>(&NiStream_vtbl::RegisterObjects, self);  // class: GUESS (confidence: medium) (read, not recorded)
    NiTLargeArray_SetSize_ea050(&self->sizes, self->objs.size);
    CallSlot<void>(&NiStream_vtbl::SaveHeader, self);  // class: GUESS (confidence: medium) (read, not recorded)
    NiStream_SaveRTTI(self);
    unsigned finishArg = CallSlot<unsigned>(&NiStream_vtbl::PreSaveObjectSizeTable, self);  // passed to vtbl +0xb0 at the end (src: GUESS (low)); class: GUESS (confidence: medium) (read, not recorded)
    Stream* out = self->out;  // src: GUESS (medium)
    int wrValue = self->strCount;  // src: GUESS (low)
    unsigned wrSize = 4;  // src: GUESS (medium)
    Wr(out, &wrValue, 4, &wrSize);
    unsigned objIndex = 0;  // src: GUESS (medium)
    unsigned long long maxStrLen = 0;  // src: GUESS (medium)
    for (unsigned short i = 0; i < self->strCount; maxStrLen = maxStrLen) {  // src: GUESS (medium)
        unsigned long long strLen = (unsigned)BSFixedString_length(self->strData + 8 * (unsigned)i);  // src: GUESS (medium)
        if ((unsigned)strLen <= maxStrLen) strLen = maxStrLen;
        ++i;
        maxStrLen = strLen;
    }
    int maxLen = maxStrLen;  // src: GUESS (medium)
    out = self->out;
    wrSize = 4;
    Wr(out, &maxLen, 4, &wrSize);
    for (unsigned short j = 0; j < self->strCount; ++j) {  // src: GUESS (medium)
        clib::BSFixedString* strEntry = &((clib::BSFixedString*)self->strData)[(unsigned)j];  // src: GUESS (medium)
        wrSize = BSFixedString_length(strEntry);
        char* strChars = (char*)strEntry->data;  // src: GUESS (medium)
        out = self->out;
        wrValue = 4;
        Wr(out, &wrSize, 4, (unsigned*)&wrValue);
        wrValue = 1;
        out = self->out;
        Wr(out, strChars, wrSize, (unsigned*)&wrValue);
    }
    NiStream_UpdateObjectGroups(self);
    out = self->out;
    wrValue = self->groupCount - 1;
    wrSize = 4;
    Wr(out, &wrValue, 4, &wrSize);
    for (unsigned k = 1; k < self->groupCount; ++k) {  // src: GUESS (medium)
        void** groupPtr = self->groupData;  // src: GUESS (low)
        if (self->groupCap >= 0) groupPtr = (void**)self->groupData[0];
        out = self->out;
        wrSize = 4;
        wrValue = *(int*)groupPtr[k];
        Wr(out, &wrValue, 4, &wrSize);
    }
    if (self->objs.size) {
        do {
            unsigned curIdx = objIndex;  // src: GUESS (medium)
            Obj* obj = self->objs.data[objIndex];  // src: GUESS (medium)
            int sizeBefore = CallSlot<int>(&NiBinaryStream_vtbl::tell, self->out);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            CallSlot<void>(&NiObject_vtbl::SaveBinary, obj, self);  // class: GUESS (confidence: medium) (read, not recorded)
            int objSize = CallSlot<int>(&NiBinaryStream_vtbl::tell, self->out) - sizeBefore;  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            U32SetAt(&self->sizes, curIdx, objSize);
            ++objIndex;
        } while (objIndex < self->objs.size);
    }
    CallSlot<void>(&NiStream_vtbl::SaveTopLevelObjects, self);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&NiStream_vtbl::SaveObjectSizeTable, self, finishArg);  // class: GUESS (confidence: medium) (read, not recorded)
    NiTLargeArray_NiPointer_NiTNewInterface_RemoveAll(&self->objs);
    NiTMapBase_RemoveAll_e9e00(&self->mapVt);
    return true;
}

// sub_140ee69c0  name: NiStream::RegisterObjects  // src: COMMONLIB (vtable slot 0x11: virtual void RegisterObjects())
// sub_140ee69c0 -- NiStream: run the per-root pass (vtable +0xd0) over every root object.
void NiStream::RegisterObjects_140ee69c0() {
    SKD_FN(140ee69c0);
    NiStreamData* s = (NiStreamData*)this;
    for (unsigned i = 0; i < s->roots.size; ++i)
        CallSlot<void>(&NiObject_vtbl::RegisterStreamables, s->roots.data[i], s);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140ee6a20  name: NiStream::LoadTopLevelObjects  // src: COMMONLIB (vtable slot 0x12: virtual void LoadTopLevelObjects())
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140ee6a20 -- NiStream load: read the root list. A u32 count, then one link id per root;
// each id (-1 = null) is resolved against the object table and stored into the root array.
void NiStream::LoadTopLevelObjects_140ee6a20() {
    SKD_FN(140ee6a20);
    NiStreamData* s = (NiStreamData*)this;
    unsigned count;
    int c = 4;
    Rd(s->in, &count, 4, (unsigned*)&c);
    NiTLargeArray_NiPointer_NiTNewInterface_SetSize(&s->roots, count);
    for (unsigned i = 0; i < count; ++i) {
        unsigned id;
        int readSize = 4;
        Rd(s->in, &id, 4, (unsigned*)&readSize);
        Obj* o = 0;
        if (id != 0xFFFFFFFF) o = s->objs.data[id];
        Ptr hold(o);
        SetAt(&s->roots, i, o);
    }
}

// sub_140ee6bc0  name: NiStream::SaveTopLevelObjects  // src: COMMONLIB (vtable slot 0x13: virtual void SaveTopLevelObjects())
// sub_140ee6bc0 -- NiStream save: write the root count then save each root through the stream's
// virtual (vtable +0x60).
void NiStream::SaveTopLevelObjects_140ee6bc0() {
    SKD_FN(140ee6bc0);
    NiStreamData* s = (NiStreamData*)this;
    Stream* out = s->out;
    unsigned n = s->roots.size;
    unsigned comp = 4;
    Wr(out, &n, 4, &comp);
    for (unsigned i = 0; i < n; ++i)
        CallSlot<void>(&NiStream_vtbl::SaveLinkID, s, s->roots.data[i]);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140ee6e40  name: NiStream::PreSaveObjectSizeTable  // src: COMMONLIB (vtable slot 0x15: virtual std::uint64_t PreSaveObjectSizeTable())
// sub_140ee6e40 -- NiStream save: remember the output position, then reserve one zero u32 per
// object (block-size placeholders). Returns the position of the reserved area.
unsigned NiStream::PreSaveObjectSizeTable_140ee6e40() {
    SKD_FN(140ee6e40);
    NiStreamData* s = (NiStreamData*)this;
    unsigned pos = VC<unsigned>(s->out, SlotOf(NiBinaryStream, tell));  // class: GUESS (confidence: medium) (read, not recorded)
    unsigned zero = 0;
    for (unsigned i = 0; i < s->objs.size; ++i) {
        Stream* o = s->out;
        unsigned comp = 4;
        Wr(o, &zero, 4, &comp);
    }
    return pos;
}

// sub_140ee6ec0  name: NiStream::SaveObjectSizeTable  // src: COMMONLIB (vtable slot 0x16: virtual bool SaveObjectSizeTable(std::uint64_t a_size))
// sub_140ee6ec0 -- NiStream save: seek back to the reserved block-size area (position targetPosition) and
// write the recorded per-object sizes. Always true.
bool NiStream::SaveObjectSizeTable_140ee6ec0(int targetPosition /* src: GUESS (medium) */) {
    SKD_FN(140ee6ec0);
    NiStreamData* s = (NiStreamData*)this;
    int cur = VC<int>(s->out, SlotOf(NiBinaryStream, tell));  // class: GUESS (confidence: medium) (read, not recorded)
    VC<void>(s->out, SlotOf(NiBinaryStream, seek), (unsigned)(targetPosition - cur));  // class: GUESS (confidence: medium) (read, not recorded)
    for (unsigned i = 0; i < s->sizes.size; ++i) {
        unsigned v = s->sizes.data[i];
        Stream* o = s->out;
        unsigned comp = 4;
        Wr(o, &v, 4, &comp);
    }
    return true;
}

// sub_140ee6f60  name: NiStream::LoadObjectSizeTable  // src: COMMONLIB (vtable slot 0x17: virtual bool LoadObjectSizeTable())
// sub_140ee6f60 -- NiStream load: read the per-object block sizes into the size table
// (u32 array with live-count tracking). Always true.
bool NiStream::LoadObjectSizeTable_140ee6f60() {
    SKD_FN(140ee6f60);
    NiStreamData* s = (NiStreamData*)this;
    NiTLargeArray_SetSize_ea050(&s->sizes, s->objs.size);
    for (unsigned i = 0; i < s->objs.size; ++i) {
        Stream* in = s->in;
        unsigned v = 0;
        unsigned comp = 4;
        Rd(in, &v, 4, &comp);
        U32SetAt(&s->sizes, i, v);
    }
    return true;
}

// sub_140ee70c0  name: NiStream::SetSelectiveUpdateFlagsTTTFRecursive  // src: FO4_PDB (?SetSelectiveUpdateFlagsTTTFRecursive@NiStream@@IEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.3)
// Recursive walker: updates flags at +0xf4 of node, calls vtbl+0x18, then recurses over child array at +0x118 (count word at +0x122).
long long NiStream::SetSelectiveUpdateFlagsTTTFRecursive(void* node /* src: GUESS (medium) */) {
    SKD_FN(140ee70c0);
    Opaque_140ee70c0_context* context /* src: GUESS (medium) */ = (Opaque_140ee70c0_context*)this;
    unsigned* nodeFlags = (unsigned*)node;  // src: GUESS (high)
    nodeFlags[0x3D] = (nodeFlags[0x3D] & 0xFFFFFFEFu) | 0xEu;
    long long retval = (*(long long (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (medium)
    Struct_140ee70c0_parent* parent = (Struct_140ee70c0_parent*)retval;  // src: GUESS (medium)
    if (parent) {
        unsigned childIndex = 0;  // src: GUESS (medium)
        if ((unsigned short)childIndex < parent->retval) {
            do {
                Opaque_140ee70c0_child* child = (Opaque_140ee70c0_child*)((void**)parent->children)[childIndex];  // src: GUESS (medium)
                if (child)
                    NiStream_SetSelectiveUpdateFlagsTTTFRecursive(context, child);
                retval = parent->retval;
                childIndex = childIndex + 1;
            } while (childIndex < (unsigned)retval);
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140ee7140  name: NiStream::LoadRTTIString  // src: FO4_PDB (?LoadRTTIString@NiStream@@IEAAXPEAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// sub_140ee7140: two indirect stream-style calls on a1->0x298 accumulating byte counts into obj+8, then NUL-terminates a2 at the returned offset.
unsigned long long NiStream::LoadRTTIString(char* buffer /* src: GUESS (medium) */) {
    SKD_FN(140ee7140);
    Struct_140ee7140_self* self /* src: GUESS (medium) */ = (Struct_140ee7140_self*)this;
    Struct_140ee7140_stream* stream;  // src: GUESS (medium)
    Struct_140ee7140_stream* stream2;  // src: GUESS (low)
    unsigned int count;  // src: GUESS (medium)
    int size;  // src: GUESS (medium)
    int bytes;  // src: GUESS (medium)
    stream = (Struct_140ee7140_stream*)self->iStr;
    size = 4;
    bytes = (((int (*)(void*, unsigned int*, unsigned int, int*, int))stream->readFn))(stream, &count, 4, &size, 1);
    size = 1;
    stream->currentPosition += bytes;
    stream2 = (Struct_140ee7140_stream*)self->iStr;
    stream2->currentPosition += (((int (*)(void*, char*, unsigned int, int*, int))stream2->readFn))(stream2, buffer, count, &size, 1);
    // NUL-terminate at the offset returned by the first read
    *(buffer + count) = 0;
    return count;  // src: GUESS (low)
}

// sub_140ee7a20  name: NiStream::RTTIError  // src: FO4_PDB (NiStream::RTTIError, Diaphora partial match (Same low complexity and names, ratio 0.865), agrees with candidate rank 1)
// Sets error code 5 at +0x410, copies name to +0x414 via strcpy_s, tail-appends ": cannot find create function." via strcat_s.
int NiStream::RTTIError(const char* pcRTTI /* name src: FO4_PDB */) {
    SKD_FN(140ee7a20);
    char* nameBuf = (char*)&this->lastErrorMessage;  // src: GUESS (medium) (error name buffer at +0x414)
    this->lastError = 5;
    ((int (*)(char* dst, unsigned long long n, const char* src))strcpy_s)((char*)&this->lastErrorMessage, 0x104, pcRTTI);
    return strcat_s(nameBuf, 0x104, str_CannotFindCreateFunction);
}

// sub_140ee7ab0  name: NiStream::SaveFixedStringTable  // src: FO4_PDB (?SaveFixedStringTable@NiStream@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 7.3)
// Serializes an array of strings and their lengths to a stream object.
void NiStream::SaveFixedStringTable() {
    SKD_FN(140ee7ab0);
    Struct_140ee7ab0_self* self /* src: GUESS (medium) */ = (Struct_140ee7ab0_self*)this;
    Struct_140ee7ab0_stream* stream = (Struct_140ee7ab0_stream*)self->oStr;  // src: GUESS (medium) stream object at +0x2A0
    unsigned count = self->count;  // src: GUESS (medium) element count at +0x28C
    unsigned elemSize = 4;  // src: GUESS (medium) size of the count field
    stream->bytesWritten += (((int (*)(char*, unsigned int*, unsigned int, unsigned int*, int))stream->writeProc))(
        (char*)stream, &count, 4, &elemSize, 1);

    uint16_t writeIndex = 0;  // src: GUESS (medium) index of the write loop
    u64 maxLen = 0;  // src: GUESS (medium) longest string length seen
    for (uint16_t scanIndex = 0; (unsigned)scanIndex < self->count; ++scanIndex) {  // src: GUESS (medium) loop index
        char* const* strings = (char* const*)self->fixedStrings;  // src: GUESS (medium) string array at +0x280
        uint64_t strLen = (unsigned)((long long (*)(void* self))BSFixedString_length)((void*)&strings[scanIndex]);  // src: GUESS (medium) length of current string
        if (strLen <= maxLen)
            strLen = maxLen;
        maxLen = strLen;
    }

    unsigned maxLen32 = maxLen;  // src: GUESS (medium) max length written as 32-bit
    stream = (Struct_140ee7ab0_stream*)self->oStr;
    elemSize = 4;
    stream->bytesWritten += (((int (*)(char*, unsigned int*, unsigned int, unsigned int*, int))stream->writeProc))(
        (char*)stream, &maxLen32, 4, &elemSize, 1);

    if (self->count > (unsigned)writeIndex) {
        do {
            char* const* item = &(((char* const*)self->fixedStrings))[writeIndex];  // src: GUESS (medium) current string slot
            elemSize = ((long long (*)(void* self))BSFixedString_length)((void*)item);
            char* strBytes = *item;  // src: GUESS (medium) string bytes
            stream = (Struct_140ee7ab0_stream*)self->oStr;
            count = 4;
            int written = (((int (*)(char*, unsigned int*, unsigned int, unsigned int*, int))stream->writeProc))(
                (char*)stream, &elemSize, 4, &count, 1);  // src: GUESS (medium) bytes written for length prefix
            count = 1;
            stream->bytesWritten += written;
            stream = (Struct_140ee7ab0_stream*)self->oStr;
            stream->bytesWritten += (((int (*)(char*, char*, unsigned int, unsigned int*, int))stream->writeProc))(
                (char*)stream, strBytes, elemSize, &count, 1);
            ++writeIndex;
        } while ((unsigned)writeIndex < self->count);
    }
}

// sub_140ee7c20  name: NiStream::LoadFixedStringTable  // src: LE_MAP (?LoadFixedStringTable@NiStream@@IAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140ee7c20 -- NiStream string-table load: read the string count and the longest-string length, size the
// string array (+0x278) and a scrap buffer, then for each string read its length-prefixed bytes, build a
// BSFixedString from them and store it at the next slot of the table (+0x280), keeping the table's live
// count (+0x28c) and non-empty count (+0x290) in step. Returns true.
bool NiStream::LoadFixedStringTable() {
    SKD_FN(140ee7c20);
    NiStreamData* s /* src: GUESS (medium) stream being loaded */ = (NiStreamData*)this;
    unsigned count, maxLen, comp;  // src: GUESS (medium) count = string count, maxLen = longest string length, comp = read size
    comp = 4;
    Rd(s->in, &count, 4, &comp);
    NiTLargeArray_SetSize(&s->strVt, count);
    comp = 4;
    Rd(s->in, &maxLen, 4, &comp);
    Scrap buf(maxLen + 1);  // src: GUESS (medium) scratch buffer for one string
    char* b = (char*)buf.p;  // src: GUESS (medium) scratch bytes
    unsigned short i = 0;  // src: GUESS (medium) loop counter
    if (count > i) {
        unsigned long long idx = 0;  // src: GUESS (medium) current table slot
        do {
            unsigned len = 0;  // src: GUESS (medium) length prefix of the string
            comp = 4;
            Rd(s->in, &len, 4, &comp);
            comp = 1;
            Rd(s->in, b, len, &comp);
            b[len] = 0;
            FS h(b);  // src: GUESS (medium) BSFixedString built from the bytes
            unsigned& nonEmpty = *(unsigned*)s->pad_290;  // +0x290 non-empty count
            if ((unsigned)idx < s->strCount) {
                char* e = EmptyFS();  // src: GUESS (medium) empty string handle
                char* cur = ((char**)s->strData)[idx];  // src: GUESS (low) existing slot value
                (void)cur;
                if (h.p == e) {
                    char* emptyCheck = EmptyFS();  // src: GUESS (medium) empty string handle
                    if (((char**)s->strData)[idx] != emptyCheck) --nonEmpty;
                } else {
                    char* emptyProbe = EmptyFS();  // src: GUESS (medium) empty string handle
                    if (((char**)s->strData)[idx] == emptyProbe) ++nonEmpty;
                }
            } else {
                s->strCount = (unsigned)idx + 1;
                char* e = EmptyFS();  // src: GUESS (medium) empty string handle
                if (h.p != e) ++nonEmpty;
            }
            BSFixedString_assign_b11e0(&((char**)s->strData)[idx], &h.p);
            idx = ++i;
        } while (i < count);
    }
    return true;
}

// sub_140ee8040  name: NiStream::SaveObjectGroups  // src: FO4_PDB (?SaveObjectGroups@NiStream@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 5.5 above the next one)
// sub_140ee8040: sums per-entry vfunc(+0x18) results into obj(+0x2A0)+8 over the +0xD8 table
int NiStream::SaveObjectGroups() {
    SKD_FN(140ee8040);
    Struct_140ee8040_base* self = (Struct_140ee8040_base*)this;
    Struct_140ee8040_base* base = self;  // src: GUESS (medium) alias of self for byte-offset access
    Struct_140ee8040_handler* handler = (Struct_140ee8040_handler*)base->handler;  // src: GUESS (low) sub-object whose +8 accumulates the sums
    int lastIndex = base->groupCount - 1;  // src: GUESS (medium) index of final table entry
    int elemSize = 4;  // src: GUESS (medium) element size passed to the vfunc
    int index = lastIndex;  // src: GUESS (medium) index value passed to the vfunc
    int delta = (((int (*)(void*, int*, int, int*, int))handler->writeFn))(handler, &index, 4, &elemSize, 1);  // src: GUESS (low) vfunc+0x18 result
    handler->currentPos += delta;
    for (unsigned idx = 1; idx < (unsigned int)base->groupCount; ++idx) {
        char* table = (char*)&base->table;  // src: GUESS (medium) entry table, inline or heap-allocated
        if (base->groupsCapacity >= 0)  // heap-allocated when the flag at +0xD0 is non-negative
            table = (char*)base->table;
        Struct_140ee8040_handler* target = (Struct_140ee8040_handler*)base->handler;  // src: GUESS (low) sub-object whose +8 accumulates the sums
        elemSize = 4;
        index = **(int**)(table + 8 * idx);
        delta = (((int (*)(void*, int*, int, int*, int))target->writeFn))(target, &index, 4, &elemSize, 1);
        target->currentPos += delta;
    }
    return delta;  // src: GUESS (low) last vfunc result
}

// sub_140ee8830  name: NiStream::WriteByte  // src: GUESS (confidence: medium) (writes one byte to the output stream at +0x2A0 and advances its position)
// sub_140ee8830: forwards a2 to obj->fn(+0x18) with flag=1, accumulates result into obj+8, returns it.
int NiStream::WriteByte(void* arg__p) {
    SKD_FN(140ee8830);
    Struct_140ee8830_self* self /* src: GUESS (medium) */ = (Struct_140ee8830_self*)this;
    Opaque_140ee8830_arg* arg /* src: GUESS (low) */ = (Opaque_140ee8830_arg*)arg__p;
    Struct_140ee8830_target* target = (Struct_140ee8830_target*)self->oStr;  // src: GUESS (low)
    int flag = 1;  // src: GUESS (medium) passed by pointer to the callee
    int result = (((int (*)(void*, void*, int, int*, int))target->writeFn))(target, arg, 1, &flag, 1);
    target->position += result;
    return result;
}
