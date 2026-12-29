// name: CombatPath::Create  // src: GUESS (confidence: medium) (allocates FullObj via MemoryManager, runs CombatPath ctor, attaches movement controller, then return)
// sub_140891370: allocates and constructs a 0xA0-byte object with ref-counted members and finalizes it
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct Actor;
struct BSTArrayAllocatorFunctor;
struct CombatPath;
struct MemoryManager;
struct Opaque_140891370_a1;
struct Opaque_140891370_a4;

extern "C" BSTArrayAllocatorFunctor* CopyScatterTable(void* dst, const void* src);  // 1408919f0
extern "C" void CombatPathingGoalPolicyFindAttackLocation_dtor(void* self);  // 140891cd0
extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char vtbl_14195b918[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefObj0 {
    void (**vtbl)(RefObj0*, int);
    volatile long refCount;
};

struct RefObj1 {
    void (**vtbl)(RefObj1*);
    volatile long refCount;
};

struct Ptr0 {
    RefObj0* p;
    __forceinline Ptr0() : p(nullptr) {}
    __forceinline Ptr0(const Ptr0& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~Ptr0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct Ptr1 {
    RefObj1* p;
    __forceinline Ptr1(RefObj1* in) {
        if (in) {
            _InterlockedIncrement(&in->refCount);
        }
        p = in;
    }
    __forceinline ~Ptr1() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[1](p);
        }
    }
};

struct SubData {
    char pad0[8];
    char dtorPart[40];

    __forceinline SubData(const void* src) {
        CopyScatterTable(this, src);
    }
    __forceinline SubData(const SubData& o) {
        CopyScatterTable(this, &o);
    }
    __forceinline ~SubData() {
        CombatPathingGoalPolicyFindAttackLocation_dtor(dtorPart);
    }
};

struct Inner2 {
    Ptr1 p1;
    float f0;
    float f1;
    float f2;
    float f3;
    SubData sub;

    __forceinline Inner2(const char* a2)
        : p1(*(RefObj1**)a2),
          f0(*(const float*)(a2 + 0x08)),
          f1(*(const float*)(a2 + 0x0C)),
          f2(*(const float*)(a2 + 0x10)),
          f3(*(const float*)(a2 + 0x14)),
          sub(a2 + 0x18) {}

    __forceinline Inner2(const Inner2& o)
        : p1(o.p1.p),
          f0(o.f0),
          f1(o.f1),
          f2(o.f2),
          f3(o.f3),
          sub(o.sub) {}
};

// The 16-byte vector at +0x88 of the object is NOT 16-aligned (retail movups [rdi+0x50], rdi = obj+0x38): an
// __m128 member pulled Payload to +0x40 and shifted every field by 8 (map at +0x60 instead of +0x58 -> the path
// request copy sub_1408919f0 read the vector as the map's entries pointer).
struct Vec16 {
    float f[4];
    __forceinline Vec16(const __m128* p) { _mm_storeu_ps(f, _mm_loadu_ps((const float*)p)); }
    __forceinline Vec16(const Vec16& o) { _mm_storeu_ps(f, _mm_loadu_ps(o.f)); }
};

struct Payload {
    Ptr0 p0;
    Inner2 in2;
    Vec16 vec;

    __forceinline Payload(const char* a2, const __m128* a3)
        : p0(),
          in2(a2),
          vec(a3) {}

    __forceinline Payload(const Payload& o)
        : p0(o.p0),
          in2(o.in2),
          vec(o.vec) {}
};
static_assert(sizeof(Payload) == 0x60, "Payload layout (retail obj+0x38..+0x98)");

struct BaseObj {
    void* vftable;
    char pad[0x30];

    __forceinline BaseObj(void* a1) {
        CombatPath_ctor((CombatPath*)this, (Actor*)a1);
    }
    __forceinline ~BaseObj() {}
};

struct FullObj : BaseObj {
    Payload payload;
    char tail98[8];  // +0x98: not written here (retail allocates 0xa0)

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline FullObj(void* a1, const Payload& pay)
        : BaseObj(a1),
          payload(pay) {
        vftable = vtbl_14195b918;
    }
};

static_assert(sizeof(FullObj) == 0xa0, "FullObj layout (retail alloc 0xa0)");

}  // namespace

extern "C" CombatPathT* sub_140891370(Opaque_140891370_a1* owner /* src: GUESS (low) */, const char* pathRequest /* src: GUESS (medium) */, const __m128* goal /* src: GUESS (medium) */, Opaque_140891370_a4* unusedArg /* src: GUESS (low) */, unsigned int speed /* src: GUESS (low) */) {
    FullObj* obj = new FullObj(owner, Payload(pathRequest, goal));
    CombatPath_BuildRequest(obj, nullptr, nullptr, nullptr);
    CombatPath_SetSpeed_d95e0(obj, speed);
    return (CombatPathT*)obj;
}
