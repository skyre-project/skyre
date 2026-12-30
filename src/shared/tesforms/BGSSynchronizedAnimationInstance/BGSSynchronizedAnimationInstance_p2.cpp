// BGSSynchronizedAnimationInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSynchronizedAnimationInstance.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSynchronizedAnimationInstance.cpp.
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSynchronizedAnimationInstance.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "havok_simd.h"
#include "types/Actor.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_14054cfb0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054cfb0_obj_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054cfb0_obj_2) == 0x30, "Struct_14054cfb0_obj_2 layout");
}

namespace {
// Struct_14054cfb0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054cfb0_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x5];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054cfb0_obj) == 0x28, "Struct_14054cfb0_obj layout");
}

namespace {
// Struct_14054cfb0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054cfb0_target {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14054cfb0_target) == 0x208, "Struct_14054cfb0_target layout");
}

namespace {
// Struct_14054d0f0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d0f0_v7 {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054d0f0_v7) == 0x1B, "Struct_14054d0f0_v7 layout");
}

namespace {
// Struct_14054d0f0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d0f0_DAT_1431a5720 {
    unsigned char _pad_0[0x80];
    float unk80;  // 80
};
static_assert(sizeof(Struct_14054d0f0_DAT_1431a5720) == 0x84, "Struct_14054d0f0_DAT_1431a5720 layout");
}

namespace {
// Struct_14054d0f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d0f0_data {
    unsigned char _pad_0[0x8];
    long long entryValue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14054d0f0_data) == 0x10, "Struct_14054d0f0_data layout");
}

namespace {
// Struct_14054d0f0_sm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d0f0_sm {
    unsigned char _pad_0[0x8];
    void* handleArray;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054d0f0_sm) == 0x10, "Struct_14054d0f0_sm layout");
}

namespace {
struct Struct_14054d400_owned;
}
namespace {
// Struct_14054d400_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14054d400_entry {
    unsigned char _pad_0[0x8];
    Struct_14054d400_owned* behaviorGraph;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14054d400_entry) == 0x18, "Struct_14054d400_entry layout");
}

namespace {
// Struct_14054d400_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054d400_owned {
    unsigned char _pad_0[0x70];
    void* animationManager;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_14054d400_owned) == 0x78, "Struct_14054d400_owned layout");
}

struct Struct_14017be10;
namespace {
// Struct_14054dd10_clip: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054dd10_clip {
    unsigned char _pad_0[0x38];
    unsigned long long name;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054dd10_clip) == 0x40, "Struct_14054dd10_clip layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" char DAT_1418ea810[];
extern "C" char DAT_141820b98[];
extern "C" char Actor_ShouldBeRagdolled(long long obj);  // 140687c20
extern "C" char Actor_IsKnockedDown(long long obj);  // 140687a20
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1405510d0(long long h, void* ctx);
extern "C" void sub_140550d40(void* tab, unsigned* id, long long k, long long v);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void PlayerCamera_ForceThirdPerson(long long p);  // 1408f8f40
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431a5720;
extern "C" long long DAT_1431a5478;
extern "C" char vtbl_141835d38[];
namespace {
__forceinline void relObj(long long p) {
    if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0) {
        char* sub = (char*)(p + 0x20);
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
struct Ref {
    long long p;
    explicit Ref(unsigned* id) {
        p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(id, (Struct_14017be10*)&p);
    }
    ~Ref() {
        if (p) relObj(p);
    }
};
struct ScrapArr {
    unsigned long long w0;
    unsigned long long data;
    int z;
    int pad;
    unsigned size;
    ScrapArr() {
        w0 = 0;
        data = 0;
        z = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() { ((void (*)(void* arr))BSTArrayBase_dtor_e0ca0)(&size); }
};
struct LockGuard {
    void* l;
    explicit LockGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct SmallFunctor {
    void* vt;
    void* arr;
};
struct Ctx {
    long long a3;
    void* out;
    char z;
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(long long);  // 140aa2770
namespace {
struct Lk {
    char* p;  // src: GUESS (medium) lock address held for scope
    __forceinline Lk(char* lockAddr /* src: GUESS (high) */) : p(lockAddr) { BSReadWriteLock_LockForRead((unsigned*)lockAddr); }
    __forceinline ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void* RTDynamicCast_a97da(void* obj, long long zero, void* from, void* to, int flag);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
namespace {
struct Buf8Guard {
    char buf[8];
    ~Buf8Guard() {}
};
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    void* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned r8);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, unsigned r8);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned r9, unsigned stack0);  // 140639f00
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
namespace {
struct Entry {
    unsigned handle;
    unsigned pad4;
    Struct_14054dd10_clip* clip;
    unsigned long long unk10;
};

struct LockGuard_14054dd10 {
    unsigned* lock;
    __forceinline LockGuard_14054dd10(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_14054dd10() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct AllocFunctorBase {
    void* vtbl;
    __forceinline AllocFunctorBase() {}
    __forceinline ~AllocFunctorBase() {
        vtbl = &vtbl_1417e1408;
    }
};

struct ScrapAllocFunctor : AllocFunctorBase {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) {
        vtbl = &vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct BSTArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BSTArrayBase() {
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct BSScrapArrayAllocator {
    void* unk0;
    Entry* data;
    unsigned cap;
    unsigned pad14;
    __forceinline BSScrapArrayAllocator() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~BSScrapArrayAllocator() {
        if (data)
            BSScrapArrayAllocator_Deallocate(this);
    }
};

struct BSScrapArray : BSScrapArrayAllocator, BSTArrayBase {
    __forceinline BSScrapArray() : BSScrapArrayAllocator(), BSTArrayBase() {}
    __forceinline ~BSScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            data = nullptr;
            size = 0;
        }
    }
    __forceinline void reserve(unsigned n) {
        ScrapAllocFunctor fn((BSScrapArrayAllocator*)this);
        BSTArrayBase_InitialReserve((BSTArrayBase*)this, (void***)&fn, n, 0x18);
    }
    __forceinline unsigned push_back(const Entry& e) {
        ScrapAllocFunctor fn((BSScrapArrayAllocator*)this);
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 0x18);
        if (idx != 0xFFFFFFFFu) {
            data[idx] = e;
        }
        return idx;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);
            }
        }
    }
};
}
namespace {
// Struct_14054e0d0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054e0d0_unk08 {
    unsigned char _pad_0[0x12A];
    char isDirty;  // 12A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054e0d0_unk08) == 0x12B, "Struct_14054e0d0_unk08 layout");
}
namespace {
// Struct_14054e0d0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14054e0d0_entry {
    unsigned char _pad_0[0x8];
    char* target;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14054e0d0_entry) == 0x18, "Struct_14054e0d0_entry layout");
}
namespace {
struct UnlockGuard {
    void* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {

struct Participant {
    unsigned int actorHandle;           // 00
    BSSynchronizedClipGenerator* clip;  // 08
    void* unk10;
};
static_assert(sizeof(Participant) == 0x18, "Participant layout");

constexpr int kInlineParticipants = 3;
typedef clib::BSTSmallArray<kInlineParticipants * sizeof(Participant)> ParticipantArray;  // at 20 in the instance

// The marks of a clip generator, at 80 in it.  names src: GUESS (confidence: high) (the class's own fields StartMarkWS, EndMarkWS and StartMarkMS)
struct Marks {
    clib::hkQsTransformf start;         // 00  where the character is, in the world
    clib::hkQsTransformf end;           // 30  where it has to be, in the world
    clib::hkQsTransformf startLocal;    // 60  its place in the scene as the animation has it
};
static_assert(offsetof(BSSynchronizedClipGenerator, endMarkWorld) == 0x80 + offsetof(Marks, end), "Marks layout");
static_assert(offsetof(BSSynchronizedClipGenerator, startMarkModel) == 0x80 + offsetof(Marks, startLocal), "Marks layout");

__forceinline Marks& MarksOf(BSSynchronizedClipGenerator* clip) { return *(Marks*)((char*)clip + 0x80); }

struct Placement {
    __m128 rotation;
    __m128 translation;
};

}
extern "C" unsigned int DAT_143230774;
extern "C" Actor* DAT_143230778;
extern "C" unsigned int DAT_143275610;
extern "C" void Actor_SetLooking(Actor* actor, float pitch);  // 140692eb0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(const clib::NiMatrix3* rotation, float* z, float* x, float* y);  // 140edf800
static __forceinline const Participant* Begin(const ParticipantArray& participants) {
    bool isLocal = (int)participants.capacity < 0;
    return (const Participant*)(isLocal ? participants.local : participants.data);
}
// The first participant marked as lead character, else simply the first.
static __forceinline BSSynchronizedClipGenerator* FindLead(const ParticipantArray& participants) {
    BSSynchronizedClipGenerator* lead = nullptr;
    for (unsigned int i = 0; i < participants.size; ++i) {
        BSSynchronizedClipGenerator* clip = Begin(participants)[i].clip;
        if (clip && (!lead || (clip->leadCharacter && !lead->leadCharacter)))
            lead = clip;
    }
    return lead;
}
static __forceinline void RotationMatrix(__m128 rotation, clib::NiMatrix3& matrix) {
    using namespace hksimd;
    float x = X(rotation), y = Y(rotation), z = Z(rotation), w = W(rotation);
    float factor = 1.0f / Sqrt(w * w + x * x + y * y + z * z);
    float twice = factor + factor;
    float x2 = twice * x, y2 = twice * y, z2 = twice * z;
    x *= factor, y *= factor, z *= factor, w *= factor;
    matrix.entry[0][0] = 1.0f - (z * z2 + y2 * y);
    matrix.entry[0][1] = y2 * x - z2 * w;
    matrix.entry[0][2] = z2 * x + y2 * w;
    matrix.entry[1][0] = y2 * x + z2 * w;
    matrix.entry[1][1] = 1.0f - (z * z2 + x2 * x);
    matrix.entry[1][2] = z2 * y - x2 * w;
    matrix.entry[2][0] = z2 * x - y2 * w;
    matrix.entry[2][1] = z2 * y + x2 * w;
    matrix.entry[2][2] = 1.0f - (y2 * y + x2 * x);
}
// Every character but the lead goes to: lead's place in the world * (lead's place in the scene)^-1 * own place in the scene.
static __forceinline void PlaceOthers(const ParticipantArray& participants, BSSynchronizedClipGenerator* lead) {
    using namespace hksimd;
    const Marks& leadMarks = MarksOf(lead);
    const Placement world = {Vec(leadMarks.start.rotation), Vec(leadMarks.start.translation)};
    const __m128 leadRotation = Vec(leadMarks.startLocal.rotation);
    const Placement toLead = {Conjugate(leadRotation), Negate(RotateByInverse(leadRotation, Vec(leadMarks.startLocal.translation)))};
    for (unsigned int i = 0; i < participants.size; ++i) {
        BSSynchronizedClipGenerator* clip = Begin(participants)[i].clip;
        if (clip == lead)
            continue;
        Marks& marks = MarksOf(clip);
        __m128 ownRotation = Vec(marks.startLocal.rotation);
        __m128 offset = _mm_add_ps(RotateBy(ownRotation, toLead.translation), Vec(marks.startLocal.translation));
        __m128 turn = MultiplyQuaternions(ownRotation, toLead.rotation);
        __m128 scale = Vec(marks.start.scale);
        Vec(marks.end.translation) = _mm_add_ps(RotateBy(world.rotation, offset), world.translation);
        Vec(marks.end.rotation) = MultiplyQuaternions(world.rotation, turn);
        Vec(marks.end.scale) = scale;
    }
}
static __forceinline void AlignPlayer(const ParticipantArray& participants) {
    using namespace hksimd;
    bool foundFirst = false;
    clib::hkQsTransformf end;
    float errorThreshold;
    for (unsigned int i = 0; i < participants.size; ++i) {
        const Participant& participant = Begin(participants)[i];
        if (participant.actorHandle != hPlayer)
            continue;
        Marks& marks = MarksOf(participant.clip);
        if (foundFirst) {
            marks.end = end;
            participant.clip->markErrorThreshold = errorThreshold;
            return;
        }
        foundFirst = true;
        end = marks.end;
        errorThreshold = participant.clip->markErrorThreshold;
        clib::NiTransform place;
        RotationMatrix(Vec(end.rotation), place.rotate);
        place.translate = (const clib::NiPoint3&)end.translation;
        place.scale = X(Vec(end.scale));
        float z = 0.0f, pitch = 0.0f, y = 0.0f;
        NiMatrix3_ToEulerAnglesZXY(&place.rotate, &z, &pitch, &y);
        Actor_SetLooking(g_pPlayer, pitch);
    }
}
namespace {
// Struct_14054d7a0_gen_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d7a0_gen_2 {
    unsigned char _pad_0[0xB0];
    unsigned char markTransform[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054d7a0_gen_2) == 0xB8, "Struct_14054d7a0_gen_2 layout");
}
namespace {
struct Struct_14054d7a0_clip;
}
namespace {
// Struct_14054d7a0_clipGen: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d7a0_clipGen {
    unsigned char _pad_0[0x50];
    Struct_14054d7a0_clip* clip;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054d7a0_clipGen) == 0x58, "Struct_14054d7a0_clipGen layout");
}
namespace {
// Struct_14054d7a0_gen: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054d7a0_gen {
    unsigned char _pad_0[0x12A];
    char isAtMark;  // 12A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054d7a0_gen) == 0x12B, "Struct_14054d7a0_gen layout");
}
namespace {
// Struct_14054d7a0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054d7a0_inner {
    unsigned char _pad_0[0x10];
    float duration;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14054d7a0_inner) == 0x18, "Struct_14054d7a0_inner layout");
}
namespace {
// Struct_14054d7a0_clip: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054d7a0_clip {
    unsigned char _pad_0[0x48];
    unsigned long long clipName;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x38];
    Struct_14054d7a0_inner* animation;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14054d7a0_clip) == 0x90, "Struct_14054d7a0_clip layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" char* NiTransform_FromHkQsTransform(char* rotOut, char* xform);  // 140551c60
// 140edf800
namespace {

struct SyncEntry {
    unsigned handle;
    unsigned pad;
    char* clipGen;
    char* unk10;
};

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiTransform {
    float rot[9];
    NiPoint3 pos;
    float scale;
};

struct RefGuard_14054d7a0 {
    char* p;
    __forceinline RefGuard_14054d7a0() : p(nullptr) {}
    __forceinline ~RefGuard_14054d7a0() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

typedef const char* (*GetNameFn)(char*);

__forceinline SyncEntry* GetData(char* a1) {
    if (*(int*)(a1 + 0x20) < 0)
        return (SyncEntry*)(a1 + 0x28);
    return *(SyncEntry**)(a1 + 0x28);
}

__forceinline SyncEntry* GetBegin(char* a1) {
    if (!*(unsigned*)(a1 + 0x70))
        return nullptr;
    return GetData(a1);
}

__forceinline SyncEntry* GetEnd(char* a1) {
    unsigned count = *(unsigned*)(a1 + 0x70);
    if (!count)
        return nullptr;
    return GetData(a1) + count;
}

}

// sub_14054cfb0  name: BGSSynchronizedAnimationInstance::~BGSSynchronizedAnimationInstance  // src: FO4_PDB (??1BGSSynchronizedAnimationInstance@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 6.8)
// BGSSynchronizedAnimationInstance dtor: release refs, clear arrays, set base vtable.
void** BGSSynchronizedAnimationInstance::Destruct() {
    SKD_FN(14054cfb0);
    try {
        (*(void**)this) = BGSSynchronizedAnimationInstance_vftable;
        for (unsigned i = 0; i < this->allSceneCharactersSize; ++i) {
            char* arr = (char*)&this->characterHandles;  // src: GUESS (low)
            if (this->characterHandlesCapacity >= 0)
                arr = (char*)this->characterHandles;
            char* handle = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(arr + 4 * i), (Struct_14017be10*)&handle);
            Struct_14054cfb0_obj* obj = (Struct_14054cfb0_obj*)handle;  // src: GUESS (medium)
            if (obj) {
                Struct_14054cfb0_target* target = 0;  // src: GUESS (low)
                if (obj->formType == 0x3E)
                    target = (Struct_14054cfb0_target*)obj;
                if (target)
                    target->boolFlags &= 0xff7fffffu;
            }
            if (obj && ((_InterlockedExchangeAdd((volatile long*)((Struct_14054cfb0_obj_2*)obj)->refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
        }
        char* entries78 = (char*)&this->characterHandles;  // src: GUESS (low)
        if (this->characterHandlesCapacity >= 0)
            entries78 = (char*)this->characterHandles;
        if (entries78) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&this->characterHandlesCapacity);
            this->allSceneCharactersSize = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        char* entries20 = (char*)&this->charactersData;  // src: GUESS (low)
        if (this->charactersCapacity >= 0)
            entries20 = (char*)this->charactersData;
        if (entries20) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&this->charactersCapacity);
            this->characters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        (*(void**)this) = hkBaseObject_vftable;
    } catch (...) {
        throw;
    }
    return (void**)hkBaseObject_vftable;
}

// sub_14054d0f0  name: BGSSynchronizedAnimationInstance::AddCharacter  // src: LE_MAP (?AddCharacter@BGSSynchronizedAnimationInstance@@QAE_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@ABVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14054d0f0 -- record a resolved lookup result for form id *handle: resolves the form handle (sub_14017ebe0) to its type-0x3E
// object; objects flagged by sub_140687c20 / sub_140687a20 (or the special global object while a global float is non-zero) are
// rejected. Otherwise asks the object's sub-interface (vtable +0x10 on +0x38) to fill a scrap array of (key, value) pairs via
// sub_1405510d0. Under the lock at a1+0x10 the first pair is registered (sub_140550d40 at a1+0x20), the id is appended to the
// small id array at a1+0x78 if not yet present, and the remaining pairs are registered too (a1+0x1c counts them). Returns 1 if
// the object produced any pairs.
char BGSSynchronizedAnimationInstance::AddCharacter(unsigned* handle /* src: GUESS (medium) */, long long animEvent /* src: GUESS (medium) */) {
    SKD_FN(14054d0f0);
    Ref h(handle);
    char hasPairs = 0;
    long long reference = h.p;
    bool rejected = false;
    if (reference) {
        long long actor = 0;
        if (((Struct_14054d0f0_v7*)reference)->formType == 0x3E) actor = reference;
        if (actor && (Actor_ShouldBeRagdolled(actor) || Actor_IsKnockedDown(actor) ||
                   (actor == TESObjectREFR_pPlayerRefr && ((Struct_14054d0f0_DAT_1431a5720*)VATS_pInstance)->unk80 != 0.0f)))
            rejected = true;
    }
    if (!rejected) {
        ScrapArr sa;
        long long graphManager = 0;
        if (reference && ((IAnimationGraphManagerHolder*)(reference + 0x38))->GetAnimationGraphManagerImpl(&graphManager)) {
            Ctx c;
            c.a3 = animEvent;
            c.out = &sa;
            c.z = 0;
            Ctx* pc = &c;
            sub_1405510d0(graphManager, &pc);
        }
        if (graphManager) {
            long long o = graphManager;
            if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
            reference = h.p;
        }
        if (reference && sa.size && *(long long*)sa.data) {
            hasPairs = 1;
            LockGuard lg((char*)&this->characterALock);
            unsigned id = *handle;
            sub_140550d40(&this->charactersCapacity, &id, *(long long*)sa.data, ((Struct_14054d0f0_data*)sa.data)->entryValue);
            Struct_14054d0f0_sm* sm = (Struct_14054d0f0_sm*)&this->characterHandlesCapacity;
            unsigned n = ((unsigned*)sm)[4];
            unsigned found = 0xFFFFFFFFu;
            for (unsigned i = 0; i < n && found == 0xFFFFFFFFu; ++i) {
                unsigned* base = (((unsigned*)sm)[0] & 0x80000000) == 0 ? (unsigned int*)sm->handleArray : (unsigned int*)&sm->handleArray;
                found = (base[i] == *handle) ? i : 0xFFFFFFFFu;
            }
            if (found == 0xFFFFFFFFu) {
                SmallFunctor f;
                f.vt = vtbl_141835d38;
                f.arr = sm;
                unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)sm + 4, &f, (int)(((unsigned*)sm)[0] & 0x7FFFFFFF), 4);
                if (idx != 0xFFFFFFFFu) {
                    unsigned* dst = (((unsigned*)sm)[0] & 0x80000000) == 0 ? (unsigned int*)sm->handleArray : (unsigned int*)&sm->handleArray;
                    dst[idx] = *handle;
                }
            }
            unsigned cnt = sa.size;
            if (cnt > 1) {
                char any = 0;
                unsigned k = 1;
                do {
                    long long key = *(long long*)(sa.data + 0x10ull * k);
                    if (key) {
                        id = *handle;
                        sub_140550d40(&this->charactersCapacity, &id, key, *(long long*)(sa.data + 0x10ull * k + 8));
                        ++this->numCharactersInScene;
                        any = 1;
                        cnt = sa.size;
                    }
                    ++k;
                } while (k < cnt);
                reference = h.p;
                if (!any && reference == TESObjectREFR_pPlayerRefr) PlayerCamera_ForceThirdPerson(PlayerCamera_pInstance);
            }
        }
        if (sa.data) {
            BSScrapArrayAllocator_Deallocate(&sa.w0);
            sa.size = 0;
        }
    }
    return hasPairs;
}

// sub_14054d400  name: BGSSynchronizedAnimationInstance::SetSceneGeneratorManager  // src: LE_MAP (?SetSceneGeneratorManager@BGSSynchronizedAnimationInstance@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 5.9)
// sub_14054d400 -- under the lock at self+0x10 (sub_140ce3250 / sub_140ce3510), walk the 0x18-byte entry array (small-buffer at +0x28,
// flag +0x20, count +0x70): for each entry's object, AddRef(self) via sub_140aa26b0, drop its old +0x70 owner (sub_140aa2770), set owner=self.
void BGSSynchronizedAnimationInstance::SetEntryOwners() {
    SKD_FN(14054d400);
    Lk lock((char*)&this->characterALock);  // src: GUESS (medium) read characterALock over the entry array
    Struct_14054d400_entry* entry;  // src: GUESS (medium) current entry pointer
    if ((int)(this->characters.size) == 0) {
        entry = 0;
    } else {
        entry = (Struct_14054d400_entry*)(&this->charactersData);
        if (this->charactersCapacity >= 0) entry = (Struct_14054d400_entry*)*(long long*)&this->charactersData;
    }
    for (;;) {
        long long entryEnd;  // src: GUESS (medium) one past the last entry
        if (this->characters.size == 0) {
            entryEnd = 0;
        } else {
            entryEnd = (long long)(&this->charactersData);
            if (this->charactersCapacity >= 0) entryEnd = (long long)this->charactersData;
            entryEnd += (unsigned long long)(this->characters.size) * 0x18;
        }
        if ((long long)entry == entryEnd) break;
        Struct_14054d400_owned* owned = entry->behaviorGraph;  // src: GUESS (medium) object referenced by the entry
        if (this != 0) hkReferencedObject_AddReference(this);  // take a reference on this for the new owner
        long long prevOwner = (long long)owned->animationManager;  // src: GUESS (medium) previous owner
        if (prevOwner != 0) hkReferencedObject_RemoveReference(prevOwner);  // release the previous owner
        owned->animationManager = this;
        ++entry;
    }
}

// sub_14054db70  name: BGSSynchronizedAnimationInstance::LoadGame  // src: FO4_PDB (order: between 14054d4c0 and 14054dd10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 574, here 408)
// sub_14054db70: stream-driven loader for a TESForm/TESObjectREFR record table into *self.
void BGSSynchronizedAnimationInstance::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(14054db70);
    BGSSynchronizedAnimationInstance* const anim = this;  // src: GUESS (medium)
    Buf8Guard g;  // src: GUESS (medium) (8-byte BSFixedString scratch, released at loop end)
    char recordName[312];  // src: GUESS (low)
    unsigned recordCount;  // src: GUESS (medium)
    unsigned formKeyAsId;  // src: GUESS (low)
    int scratchId;  // src: GUESS (low)
    stream->LoadDataEndian(&this->sceneLocalTimeOffset, 4);
    stream->LoadDataEndian(&this->currentNumCharactersInScene, 4);
    char* tableA = (char*)&this->charactersData;  // src: GUESS (low)
    if (anim->charactersCapacity >= 0)
        tableA = (char*)anim->charactersData;
    if (tableA) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->charactersCapacity);
        anim->characters.size = 0;
    }
    char* tableB = (char*)&this->characterHandles;  // src: GUESS (low)
    if (anim->characterHandlesCapacity >= 0)
        tableB = (char*)anim->characterHandles;
    if (tableB) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->characterHandlesCapacity);
        anim->allSceneCharactersSize = 0;
    }
    stream->LoadDataEndian(&recordCount, 4);
    anim->numCharactersInScene = recordCount;
    unsigned index = 0;  // src: GUESS (medium)
    if (recordCount) {
        do {
            formKeyAsId = 0;
            stream->ReadTag3((int*)&formKeyAsId);
            TESForm* form = TESForm_GetFormByNumericID(formKeyAsId);  // src: GUESS (medium)
            TESObjectREFR* casted = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
            stream->ReadString(recordName);
            if (casted) {
                BSFixedString_ctor_b0f90((char**)g.buf, recordName);
                unsigned* dst = casted->GetHandle((unsigned*)&scratchId);  // src: GUESS (low)
                this->AddCharacter(dst, (long long)g.buf);
                BSFixedString_Release((clib::BSFixedString*)g.buf);  // retail 0x14054dccc: rcx = &temp (rsp+0x30)
            }
            ++index;
        } while (index < recordCount);
    }
    anim->currentNumCharactersInScene = anim->characters.size;
    anim->SetEntryOwners();
}

// sub_14054dd10  name: BGSSynchronizedAnimationInstance::SaveGame  // src: LE_MAP (?SaveGame@BGSSynchronizedAnimationInstance@@QBEXPAVBGSSaveGameBuffer@@@Z, matched by unique string "Bad Clip")
// sub_14054dd10: saves deduplicated animation clip entries and their owner form IDs/names to a stream
void BGSSynchronizedAnimationInstance::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14054dd10);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->sceneLocalTimeOffset, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->currentNumCharactersInScene, 4, 4, 0);

    LockGuard_14054dd10 lock((unsigned*)&this->characterALock);

    unsigned initialCap = this->characters.size;
    BSScrapArray arr;
    arr.reserve(initialCap);

    Entry* cur;
    if (this->characters.size != 0) {
        cur = (Entry*)&this->charactersData;
        if (this->charactersCapacity >= 0)
            cur = (Entry*)this->charactersData;
    } else {
        cur = nullptr;
    }

    for (;;) {
        unsigned cnt = this->characters.size;
        Entry* end;
        if (cnt != 0) {
            Entry* base = (Entry*)&this->charactersData;
            if (this->charactersCapacity >= 0)
                base = (Entry*)this->charactersData;
            end = base + cnt;
        } else {
            end = nullptr;
        }
        if (cur == end)
            break;

        unsigned handle = cur->handle;  // src: GUESS (medium) form ID of the clip owner
        RefGuard ref;
        ref.p = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref.p);
        char* owner = ref.p;  // src: GUESS (medium) resolved owner ref
        if (owner) {
            unsigned found = 0xFFFFFFFFu;
            unsigned i = 0;
            if (arr.size > 0) {
                Entry* d = arr.data;
                do {
                    if (found != 0xFFFFFFFFu)
                        break;
                    if (d->handle == handle)
                        found = i;
                    ++i;
                    ++d;
                } while (i < arr.size);
            }
            if (found == 0xFFFFFFFFu) {
                arr.push_back(*cur);
            }
        }
        ++cur;
    }

    unsigned outCount = arr.size;
    BGSSaveGameBuffer_SaveDataEndian(stream, &outCount, 4, 4, 0);

    Entry* d = arr.data;
    Entry* it = arr.size ? d : nullptr;
    unsigned sz = arr.size;
    for (;;) {
        Entry* end = sz ? (d + sz) : nullptr;
        if (it == end)
            break;

        unsigned handle = it->handle;  // src: GUESS (medium) form ID of the clip owner
        Struct_14054dd10_clip* clip = it->clip;
        RefGuard ref;
        ref.p = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&ref.p);
        char* owner = ref.p;  // src: GUESS (medium) resolved owner ref
        BGSSaveGameBuffer_SaveFormID_39b00(stream, (unsigned long long)owner, 0);

        const char* name;
        if (clip)
            name = (const char*)((uintptr_t)clip->name & ~(uintptr_t)1);
        else
            name = "Bad Clip";

        char buf[0x104];
        strcpy_s(buf, 0x104, name);
        BGSSaveGameBuffer_SaveString(stream, buf, 0);

        ++it;
        sz = arr.size;
        d = arr.data;
    }
}

// sub_14054e060  name: BGSSynchronizedAnimationInstance::Reset  // src: GUESS (confidence: medium) (loops a virtual call over a count field, releases the record at +0x78, clears +0x88)
void* BGSSynchronizedAnimationInstance::Reset() {
    SKD_FN(14054e060);
    unsigned i = 0;  // src: GUESS (medium) loop index over the count field
    for (i = 0; i < (unsigned)this->currentNumCharactersInScene; ++i)
        this->vf7();
    void** slotPtr = &this->characterHandles;  // src: GUESS (medium) address of the 0x80 pointer field
    if (this->characterHandlesCapacity >= 0)
        slotPtr = (void**)*slotPtr;
    if (slotPtr) {
        // Releases the owned buffer (sub_140ce2900 = ReleaseOwnedBuffer) and clears its size slot.
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->characterHandlesCapacity);
        this->allSceneCharactersSize = 0;
    }
    return slotPtr;  // src: GUESS (low)
}

// sub_14054e0d0  name: BGSSynchronizedAnimationInstance::MarkAllTargetsDirty  // src: GUESS (confidence: low) (read-locks self+0x10, iterates 0x18-byte entries, sets target+0x12a flag to 1)
// Locks a1+0x10, sets +0x12a=1 on each 0x18-byte entry's target, then unlocks (via guard dtor).
void BGSSynchronizedAnimationInstance::MarkAllTargetsDirty() {
    SKD_FN(14054e0d0);
    UnlockGuard lockGuard;  // src: GUESS (medium) RAII unlock of the read lock
    lockGuard.p = &this->characterALock;
    BSReadWriteLock_LockForRead((unsigned*)&this->characterALock);
    Struct_14054e0d0_entry* entry;  // src: GUESS (medium) iterator over 0x18-byte entries
    if (this->characters.size) {
        entry = (Struct_14054e0d0_entry*)&this->charactersData;
        if (this->charactersCapacity >= 0)
            entry = (Struct_14054e0d0_entry*)this->charactersData;
    } else {
        entry = 0;
    }
    for (;;) {
        unsigned count = this->characters.size;  // src: GUESS (medium) entry count, re-read each pass
        char* entryEnd;  // src: GUESS (medium) one past the last entry
        if (count) {
            char* entryBase = (char*)&this->charactersData;  // src: GUESS (medium) inline or out-of-line array
            if (this->charactersCapacity >= 0)
                entryBase = (char*)this->charactersData;
            entryEnd = entryBase + 0x18 * count;
        } else {
            entryEnd = 0;
        }
        if ((char*)entry == entryEnd)
            break;
        // each entry's target object gets flag +0x12a set to 1
        ((Struct_14054e0d0_unk08*)entry->target)->isDirty = 1;
        ++entry;
    }
}

// sub_14054e9c0  name: BGSSynchronizedAnimationInstance::addCharacterToSceneImpl  // src: LE_MAP (?addCharacterToSceneImpl@BGSSynchronizedAnimationInstance@@EAEXXZ, matched by vtable slot 0x8 of BGSSynchronizedAnimationInstance)
// Counts the characters that have joined the scene. When the last one has, the lead character stays where it is and the
// place where each other character has to stand is worked out from it. If the player takes part twice (first and third
// person), the second clip gets the marks of the first, and the player's view is turned to the mark.
void BGSSynchronizedAnimationInstance::addCharacterToSceneImpl() {
    SKD_FN(14054e9c0);
    if (++this->currentNumCharactersInScene != this->numCharactersInScene)
        return;
    const ParticipantArray& participants = (const ParticipantArray&)this->charactersCapacity;
    if (BSSynchronizedClipGenerator* lead = FindLead(participants)) {
        lead->leadCharacter = true;
        PlaceOthers(participants, lead);
        AlignPlayer(participants);
    }
    this->sceneStartTime = appTimer;
}

// sub_14054d7a0  name: BGSSynchronizedAnimationInstance::PrintDebugText  // src: FO4_PDB (?PrintDebugText@BGSSynchronizedAnimationInstance@@QEBAXAEAVIDebugText@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 11.8)
// sub_14054d7a0: dumps sync clip / actor mark info to a log output sink
void BGSSynchronizedAnimationInstance::PrintDebugText(void* output /* src: GUESS (medium) */) {
    SKD_FN(14054d7a0);
    if (!this->characters.size)
        return;

    char buffer[0x104];
    char markBuf[0x104];

    int cap = this->charactersCapacity;
    SyncEntry* base = (SyncEntry*)&this->charactersData;  // src: GUESS (confidence: low) (read off the code: member none)
    SyncEntry* first = (cap < 0) ? base : *(SyncEntry**)base;
    Struct_14054d7a0_clip* clip = nullptr;
    if (first->clipGen) {
        SyncEntry* arr = (cap < 0) ? base : (SyncEntry*)this->charactersData;
        clip = ((Struct_14054d7a0_clipGen*)arr->clipGen)->clip;
        if (clip) {
            Struct_14054d7a0_inner* inner = clip->animation;
            if (inner) {
                uintptr_t rawName = (uintptr_t)clip->clipName & ~1ULL;
                const char* name = rawName ? (const char*)rawName : "No Clip Name";
                crt_sprintf_s_18990(buffer, 0x104, "%s %.4f", name, inner->duration);
                goto print_header;
            }
        }
    }
    {
        uintptr_t rawName = (uintptr_t)clip->clipName & ~1ULL;
        const char* name = rawName ? (const char*)rawName : "No Clip Name";
        crt_sprintf_s_18990(buffer, 0x104, "%s - Problem extracting clip information!!!", name);
    }

print_header:
    typedef void (*LogFn)(void*, unsigned, unsigned, const char*, ...);
    (*(LogFn*)(*(uintptr_t*)output + 0x30))(output, 0, 1, buffer);

    crt_sprintf_s_18990(
        buffer,
        0x104,
        "Current Number of Actors %i ( %i Needed to Update )",
        this->currentNumCharactersInScene,
        this->numCharactersInScene);
    (*(LogFn*)(*(uintptr_t*)output + 0x30))(output, 0, 1, buffer);
    (*(LogFn*)(*(uintptr_t*)output + 0x30))(output, 0, 1, "Sync Actor Info:");
    (*(LogFn*)(*(uintptr_t*)output + 0x30))(output, 0, 1, "---------------------------------------");

    for (SyncEntry* it = GetBegin((char*)this); it != GetEnd((char*)this); ++it) {
        RefGuard_14054d7a0 ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&it->handle, &ref.p);
        TESObjectREFR* actor = (TESObjectREFR*)ref.p;
        Struct_14054d7a0_gen* gen;
        if (actor && (gen = (Struct_14054d7a0_gen*)it->clipGen) != nullptr) {
            if (gen->isAtMark) {
                crt_sprintf_s_18990(markBuf, 0x104, "(At Mark)");
            } else {
                NiTransform tf;
                tf.pos.x = 0.0f;
                tf.pos.y = 0.0f;
                tf.pos.z = 0.0f;
                NiTransform_FromHkQsTransform((char*)&tf, (char*)((Struct_14054d7a0_gen_2*)gen)->markTransform);
                float dz = tf.pos.z - actor->data.location.z;
                float dy = tf.pos.y - actor->data.location.y;
                float dx = tf.pos.x - actor->data.location.x;
                NiPoint3 rot;
                rot.x = 0.0f;
                rot.y = 0.0f;
                rot.z = 0.0f;
                ((bool (*)(float* m, float* a, float* b, float* c))NiMatrix3_ToEulerAnglesZXY)(tf.rot, &rot.z, &rot.x, &rot.y);
                crt_sprintf_s_18990(
                    markBuf,
                    0x104,
                    "(Not at Mark) - Pos(%.5f, %.5f, %.5f) Rot(%.5f, %.5f, %.5f)",
                    dx,
                    dy,
                    dz,
                    rot.x,
                    rot.y,
                    rot.z);
            }
            GetNameFn getName = (GetNameFn)&TESObjectREFR_GetBaseFullName;
            const char* refName = getName((char*)actor) ? getName((char*)actor) : "No Reference Name";
            crt_sprintf_s_18990(buffer, 0x104, "%s %s", refName, markBuf);
            (*(LogFn*)(*(uintptr_t*)output + 0x30))(output, 0, 1, buffer);
        } else {
            const char* genErr = it->clipGen ? "" : "nullptr Sync Clip Generator";
            const char* refErr = ref.p ? "" : "nullptr Reference";
            (*(LogFn*)(*(uintptr_t*)output + 0x30))(
                output,
                0,
                1,
                "There were issues accessing this actor's sync info: %s %s",
                refErr,
                genErr);
        }
    }
}

// sub_1405525b0  name: BGSSynchronizedAnimationInstance::getLocalSceneTimeOffsetImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSSynchronizedClipGenerator::hkbSynchronizedAnimationScene; the LE vtable of the class has the same number of slots and this function there)
float BGSSynchronizedAnimationInstance::getLocalSceneTimeOffsetImpl() {
    SKD_FN(1405525b0);
    return this->sceneLocalTimeOffset;
}
