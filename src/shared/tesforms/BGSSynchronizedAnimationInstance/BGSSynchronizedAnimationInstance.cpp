// BGSSynchronizedAnimationInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSynchronizedAnimationInstance.h
#include "ref_release.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpWorldObject.h"
#include "types/bhkCharacterController.h"
#include "types/Actor.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
#include "types/HavokCollidableRecord.h"
#include "types/NiRefObject.h"
#include "types/BGSSynchronizedAnimationInstance.h"
#include <stdint.h>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSSynchronizedClipGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_14054e8c0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14054e8c0_base_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14054e8c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054e8c0_unk08 {
    unsigned char _pad_0[0x12A];
    char isDirty;  // 12A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054e8c0_unk08) == 0x12B, "Struct_14054e8c0_unk08 layout");
}

namespace {
// Struct_14054e8c0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14054e8c0_entry {
    unsigned char _pad_0[0x8];
    char* target;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14054e8c0_entry) == 0x18, "Struct_14054e8c0_entry layout");
}

namespace {
// Struct_140551850_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140551850_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140551850_obj) == 0x1B, "Struct_140551850_obj layout");
}

namespace {
// Struct_140551850_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140551850_actor {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140551850_actor) == 0x208, "Struct_140551850_actor layout");
}

extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard {
    char* p;
    explicit LockGuard(char* o) : p(o + 0x10) { BSReadWriteLock_LockForRead((unsigned*)p); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TaskQueueInterface_QueueHavokCollisionFilterChange(void* self, long long obj, unsigned v);  // 140668580
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void* bhkWorldObject_GetCollidable(bhkRefObject* self);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_902c0();  // 1417902c0
extern "C" void BSFixedString_Release_On_902d0();  // 1417902d0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char* DAT_143204838;
extern "C" int DAT_143204840;
extern "C" char* DAT_143204848;
extern "C" int DAT_143204850;
extern "C" void* DAT_143242650;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void crt_global_delete(__int64 aw1, unsigned int sz);  // 141177a80
extern "C" void* vtbl_1418ea810;
extern "C" void* vtbl_141820b98;
extern "C" unsigned int DAT_14325a844;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HkBase {
    void* vftable;
    __forceinline ~HkBase() {
        vftable = &vtbl_141820b98;
    }
};
}
struct TESObjectREFR;
struct IAllocatorFunctor_14054e170;
struct ScrapArray_14054e170;
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" unsigned char BSSynchronizedClipGenerator_computeStartMarkMS(char* self, char* context, long long a3);  // 140bb1300
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" bool bhkCharacterController_CheckGoodPos(Actor* self, void* arg, const char* flags, bool doSecond);  // 141063e80
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1419ba520;
extern "C" unsigned int DAT_14219e55c;
namespace {

struct Entry {
    unsigned int handle;
    unsigned int pad4;
    char* node;
    char* name;
};

struct Container {
    char pad0[0x20];
    int flag20;
    int pad24;
    union {
        Entry* ptr;
        Entry inline_buf[1];
    } u;
    char pad40[0x30];  // inline room for 3 entries (0x28..0x70); retail reads the count at +0x70 (was +0x80: garbage count -> crash in the first paired animation) (2026-11-17)
    unsigned int count;
};

struct TransformOut {
    float m[9];
    float x;
    float y;
    float z;
    float scale;  // NiTransform is 0x34: sub_1402eee20 writes +0x30
};

struct QTransform {
    __m128 pos;
    __m128 rot;
};

struct RefGuard_14054e170 {
    char* p;
    __forceinline RefGuard_14054e170() : p(nullptr) {}
    __forceinline ~RefGuard_14054e170() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct AllocFunc {
    void** vftable;
    void* alloc;
};

struct ScrapArr {
    void* unk0;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;

    __forceinline ScrapArr() : unk0(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            ((void (*)(ScrapArray_14054e170* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_14054e170*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

__forceinline Entry* GetEntries(Container* c) {
    if (c->flag20 < 0)
        return (Entry*)&c->u;
    return c->u.ptr;
}

__forceinline __m128 RotateVec(__m128 q, __m128 v) {
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 w2 = _mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5);
    __m128 dot = _mm_mul_ps(q, v);
    __m128 t0 = _mm_shuffle_ps(dot, dot, 0x55);
    t0 = _mm_add_ss(t0, dot);
    dot = _mm_shuffle_ps(dot, dot, 0xAA);
    dot = _mm_add_ss(dot, t0);
    dot = _mm_shuffle_ps(dot, dot, 0x00);
    __m128 p1 = _mm_mul_ps(q, dot);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
    __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), w);
    __m128 p0 = _mm_mul_ps(v, w2);
    __m128 sum = _mm_add_ps(_mm_add_ps(p0, p1), cross);
    return _mm_add_ps(sum, sum);
}

__forceinline __m128 InvRotateVec(__m128 q, __m128 v) {
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 w2 = _mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5);
    __m128 dot = _mm_mul_ps(v, q);
    __m128 t0 = _mm_shuffle_ps(dot, dot, 0x55);
    t0 = _mm_add_ss(t0, dot);
    dot = _mm_shuffle_ps(dot, dot, 0xAA);
    dot = _mm_add_ss(dot, t0);
    dot = _mm_shuffle_ps(dot, dot, 0x00);
    __m128 p1 = _mm_mul_ps(q, dot);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(q, q, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(q, q, 0xC9));
    __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), w);
    __m128 p0 = _mm_mul_ps(v, w2);
    __m128 sum = _mm_add_ps(_mm_add_ps(p0, p1), cross);
    return _mm_add_ps(sum, sum);
}

}
struct IAllocatorFunctor_14054d660 {
    void* vtbl;
    void* alloc;
};
namespace {

struct LockGuard_14054d660 {
    unsigned* p;
    __forceinline LockGuard_14054d660(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_14054d660() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};

struct ScrapFunctor : IAllocatorFunctor_14054d660 {
    __forceinline ScrapFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct Entry_14054d660 {
    unsigned int handle;
    unsigned int pad4;
    void* ptr;
    uint64_t pad10;
};

struct Instance {
    char pad0[0x10];
    unsigned lock[4];
    int cap;
    int pad24;
    union {
        Entry_14054d660* heap;
        Entry_14054d660 local[1];
    } data;
    char pad40[0x30];  // the union holds one 0x18-byte Entry_14054d660: +0x28 .. +0x40
    unsigned int size;  // +0x70 (retail: cmp dword [rbp+0x70],0)

    __forceinline Entry_14054d660* begin() {
        if (!size)
            return nullptr;
        return (cap < 0) ? data.local : data.heap;
    }
    __forceinline Entry_14054d660* end() {
        if (!size)
            return nullptr;
        Entry_14054d660* b = (cap < 0) ? data.local : data.heap;
        return b + size;
    }
};

static_assert(__builtin_offsetof(Instance, size) == 0x70, "Instance layout");

struct ScrapArray_14054d660 {
    void* pad0;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

}

// sub_14054e8c0  name: BGSSynchronizedAnimationInstance::getCharactersAtMarksImpl  // src: LE_MAP (?getCharactersAtMarksImpl@BGSSynchronizedAnimationInstance@@EAE_NXZ, matched by vtable slot 0x4 of BGSSynchronizedAnimationInstance)
// sub_14054e8c0: lock a1+0x10, scan 0x18-byte entries (count at +0x70) until a sub-object's byte +0x12a is 0, unlock, return flag
unsigned int BGSSynchronizedAnimationInstance::getCharactersAtMarksImpl() {
    SKD_FN(14054e8c0);
    unsigned acc = 0;  // src: GUESS (low) accumulator of loop flag bits
    LockGuard g((char*)this);
    bool more = true;  // src: GUESS (medium) loop continues while entries remain and last flag is set
    unsigned count = this->characters.size;  // src: GUESS (high) entry count from unk70
    Struct_14054e8c0_entry* entry = 0;  // src: GUESS (medium) current entry pointer
    if (count) {
        entry = (Struct_14054e8c0_entry*)((this->charactersCapacity >= 0) ? (char*)this->charactersData : ((char*)&this->charactersData));
    }
    while (1) {
        unsigned flagBits = acc | 1;  // src: GUESS (low) temporary bit pattern
        char* end = 0;  // src: GUESS (medium) one past the last entry
        if (count) {
            char* base = (this->charactersCapacity >= 0) ? (char*)this->charactersData : ((char*)&this->charactersData);  // src: GUESS (medium) entry array base
            end = (char*)&((Struct_14054e8c0_base_el*)base)[(unsigned long long)count];
        }
        if ((char*)entry == end || !more) break;
        acc = flagBits & 0xFFFFFFFEu;
        more = ((Struct_14054e8c0_unk08*)entry->target)->isDirty != 0;
        ++entry;
    }
    return (unsigned int)(bool)(more);
}

// sub_14054e990  name: BGSSynchronizedAnimationInstance::setLocalSceneTimeOffsetImpl  // src: LE_MAP (?setLocalSceneTimeOffsetImpl@BGSSynchronizedAnimationInstance@@EAEXM@Z, matched by vtable slot 0x6 of BGSSynchronizedAnimationInstance)
// sub_14054e990: BGSSynchronizedAnimationInstance vfunc: stores the float at +0x18 when the participant counter (+0x94) is 0,
// then advances the counter modulo the count at +0x90. From the retail asm (2026-11-18; fk03 draft, checked).
void BGSSynchronizedAnimationInstance::setLocalSceneTimeOffsetImpl(float val /* src: GUESS (medium) */) {
    SKD_FN(14054e990);
    uint32_t idx = this->characterUpdated;  // src: GUESS (medium)
    if (idx == 0)
        this->sceneLocalTimeOffset = val;
    uint32_t next = idx + 1;  // src: GUESS (medium)
    if (next >= this->currentNumCharactersInScene)
        next = 0;
    this->characterUpdated = next;
}

namespace paired_animation {

struct Characters {  // BSScrapArray<NiPointer<TESObjectREFR>>
    void* allocator;
    TESObjectREFR** data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;

    __forceinline explicit Characters(unsigned int count) : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
        IAllocatorFunctor reserving = {(void*)vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, (void***)&reserving, count, sizeof(TESObjectREFR*));
    }
    __forceinline ~Characters() {
        if (data) {
            for (unsigned int i = 0; i < size; ++i)
                if (data[i])
                    refs::Release(static_cast<BSHandleRefObject*>(data[i]));
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(TESObjectREFR* character) {
        IAllocatorFunctor adding = {(void*)vtbl_1417efb40, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(TESObjectREFR*));
        if (index == 0xFFFFFFFF)
            return;
        if (character)
            _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(character)->_refCount);
        data[index] = character;
    }
};

struct WriteLock {
    char* lock;
    __forceinline explicit WriteLock(char* itsLock) : lock(itsLock) { BSReadWriteLock_LockForWrite((volatile unsigned long*)itsLock); }
    __forceinline ~WriteLock() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct CharacterData {  // src: LE_MAP (the name)
    unsigned int handle;
    unsigned char unk04[0x14];
};
static_assert(sizeof(CharacterData) == 0x18, "retail layout");

// Two of them have their place within the object itself (BSTSmallArray).
__forceinline CharacterData* DataOf(BGSSynchronizedAnimationInstance* instance) {
    const bool isWithin = instance->charactersCapacity < 0;
    return isWithin ? (CharacterData*)&instance->charactersData : (CharacterData*)instance->charactersData;
}

// Moves all of them from the instance to the array. Returns whether one is dead.
__forceinline bool TakeCharacters(BGSSynchronizedAnimationInstance* instance, Characters& characters) {
    bool isAnyDead = false;
    for (unsigned int i = 0; i < instance->characters.size; ++i) {
        TESObjectREFR* character = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&DataOf(instance)[i].handle, (char**)&character);
        characters.Add(character);
        isAnyDead = isAnyDead || (character && character->IsDead(false));
        if (character)
            refs::Release(static_cast<BSHandleRefObject*>(character));
    }
    if (DataOf(instance)) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&instance->charactersCapacity);
        instance->characters.size = 0;
    }
    return isAnyDead;
}

// Two static BSFixedStrings
__forceinline char** PairEndName() {
    if (BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard);
        if (BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strPairEnd, "PairEnd");
            crt_atexit(BSFixedString_Release_On_902c0);
            crt_Init_thread_footer(&BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard);
        }
    }
    return &g_strPairEnd;
}
__forceinline char** PairedStopName() {
    if (BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard_2);
        if (BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strPairedStop, "PairedStop");
            crt_atexit(BSFixedString_Release_On_902d0);
            crt_Init_thread_footer(&BGSSynchronizedAnimationInstance_removeCharacterFromSceneImpl_guard_2);
        }
    }
    return &g_strPairedStop;
}

__forceinline bool Notify(TESObjectREFR* character, char** eventName) {
    typedef bool (*NotifyMethod)(IAnimationGraphManagerHolder*, char**);
    IAnimationGraphManagerHolder* const graphs = static_cast<IAnimationGraphManagerHolder*>(character);
    return ((NotifyMethod)(*(const IAnimationGraphManagerHolder_vtbl* const*)graphs)->NotifyAnimationGraph)(graphs, eventName);
}

// The physics moves the actor again, and other bodies can touch them.
__forceinline void SimulateAgain(Actor* actor) {
    enum : unsigned int { kNoSimulation = 1 << 17,
                          kCanPitch = 1 << 25,
                          kCanRoll = 1 << 26 };  // src: COMMONLIB (CHARACTER_FLAGS)
    enum : unsigned int { kLayerMask = 0x7F,
                          kLinkedGroup = 1 << 15 };  // src: COMMONLIB (CFilter)
    const unsigned int kCharacterLayer = 30;
    const unsigned int kSitSleepMask = 0xF << 14;  // of actorState1
    bhkCharacterController* const controller = (bhkCharacterController*)Actor_GetCharController((char*)actor);
    if (!controller)
        return;
    controller->flags &= ~kNoSimulation;
    if (!(controller->flags & kCanPitch))
        controller->pitchAngle = 0.0f;
    if (!(controller->flags & kCanRoll))
        controller->rollAngle = 0.0f;
    if (actor->actorState1.lifeState & kSitSleepMask)
        return;
    const hkpWorldObject* const havokBody = controller->GetBodyImpl();
    bhkRefObject* const body = havokBody ? (bhkRefObject*)havokBody->userData : nullptr;
    if (!body)
        return;
    const hkpWorldObject* const object = (const hkpWorldObject*)body->referencedObject;
    unsigned int filter = object ? object->collidable.broadPhaseHandle.collisionFilterInfo : 0;
    if ((filter & kLayerMask) == kCharacterLayer)
        filter &= ~kLinkedGroup;
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueHavokCollisionFilterChange(TaskQueueInterface_pInstance, (long long)body, filter);
        return;
    }
    if (HavokCollidableRecord* const collidable = (HavokCollidableRecord*)bhkWorldObject_GetCollidable(body))
        collidable->collisionFilterInfo = filter;
    bhkWorldObject_UpdateCFilter(body);
}

}  // namespace paired_animation

// sub_14054f110  name: BGSSynchronizedAnimationInstance::removeCharacterFromSceneImpl  // src: LE_MAP (?removeCharacterFromSceneImpl@BGSSynchronizedAnimationInstance@@EAEXXZ, matched by vtable slot 0x7 of BGSSynchronizedAnimationInstance)
// One of the actors leaves an animation that they do together (a killing move, for example). With the first who leaves it is over for all: tells each one's
// animations, and lets them walk on their own again.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSSynchronizedAnimationInstance::removeCharacterFromSceneImpl() {
    SKD_FN(14054f110);
    using namespace paired_animation;
    Characters characters(this->numCharactersInScene);
    bool isAnyDead = false;
    {
        const WriteLock lock((char*)&this->characterALock);
        unsigned int& numLeft = this->currentNumCharactersInScene;
        const bool isNoneLeft = numLeft == 0;
        if (!isNoneLeft) --numLeft;
        if (isNoneLeft || numLeft < this->numCharactersInScene) isAnyDead = TakeCharacters(this, characters);
    }
    for (unsigned int i = 0; i < characters.size; ++i) {
        TESObjectREFR* const character = characters.data[i];
        if (!character) continue;
        if (!Notify(character, PairEndName()) && !isAnyDead) Notify(character, PairedStopName());
        const unsigned char kActor = 0x3E;  // src: COMMONLIB (FormType)
        if (*(const unsigned char*)&character->formType == kActor) SimulateAgain((Actor*)character);
    }
}

// sub_140551850  name: BGSSynchronizedAnimationInstance::`scalar deleting destructor'  // src: LE_MAP (??_GBGSSynchronizedAnimationInstance@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSSynchronizedAnimationInstance)
// sub_140551850: BGSSynchronizedAnimationInstance scalar deleting destructor.
BGSSynchronizedAnimationInstance* BGSSynchronizedAnimationInstance::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140551850);
    {
        HkBase* base = (HkBase*)this;  // src: GUESS (medium)
        base->vftable = &vtbl_1418ea810;

        unsigned int count = this->allSceneCharactersSize;  // src: GUESS (medium)
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium)
            unsigned* arr = (unsigned*)&this->characterHandles;  // src: GUESS (medium)
            if (this->characterHandlesCapacity >= 0) {
                arr = (unsigned*)this->characterHandles;
            }
            RefGuard guard;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&arr[i], &guard.p);
            Struct_140551850_obj* obj = (Struct_140551850_obj*)guard.p;  // src: GUESS (medium)
            if (obj) {
                Struct_140551850_actor* actor = nullptr;  // src: GUESS (medium)
                if (obj->formType == 0x3E) {
                    actor = (Struct_140551850_actor*)obj;
                }
                if (actor) {
                    actor->boolFlags &= ~0x800000u;
                }
            }
        }

        // Pick the inline or heap-allocated array, then release it if present.
        void* ptr1 = &this->characterHandles;  // src: GUESS (medium)
        if (this->characterHandlesCapacity >= 0) {
            ptr1 = this->characterHandles;
        }
        if (ptr1) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&this->characterHandlesCapacity);
            this->allSceneCharactersSize = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->allSceneCharactersSize);

        void* ptr2 = &this->charactersData;  // src: GUESS (medium)
        if (this->charactersCapacity >= 0) {
            ptr2 = this->charactersData;
        }
        if (ptr2) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&this->charactersCapacity);
            this->characters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->characters.size);

        base->~HkBase();
    }

    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete((__int64)this, 0xA0);
        } else {
            uint16_t memSize = this->unk08;  // src: GUESS (medium)
            unsigned int sz = (memSize == 0xFFFF) ? 0xA0 : memSize;  // src: GUESS (medium)
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator* alloc = tls->heap;  // src: GUESS (medium)
            alloc->blockFree(this, sz);
        }
    }
    return this;
}

// sub_14054e170  name: BGSSynchronizedAnimationInstance::AreCharacterMarksValid  // src: LE_MAP (?AreCharacterMarksValid@BGSSynchronizedAnimationInstance@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 9.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14054e170: updates paired reference transforms and Havok positions across a handle/node entry table
bool BGSSynchronizedAnimationInstance::AreCharacterMarksValid() {
    SKD_FN(14054e170);
    Container* container /* src: GUESS (medium) */ = (Container*)this;
    bool allOk = true;  // src: GUESS (low)
    BSSynchronizedClipGenerator* anchor = nullptr;  // src: GUESS (medium) [retyped anchor -> BSSynchronizedClipGenerator: GUESS (confidence: medium), read off the code]
    unsigned int count = container->count;
    if (!count)
        return true;

    Entry* begin = GetEntries(container);
    Entry* end = begin + count;
    if (begin == end)
        return true;

    for (Entry* it = begin; it != end; ++it) {
        BSSynchronizedClipGenerator* node = (BSSynchronizedClipGenerator*)it->node;
        if (node) {
            if (anchor) {
                if (node->leadCharacter && !anchor->leadCharacter)
                    anchor = node;
            } else {
                anchor = node;
            }
        }
    }

    if (!anchor || anchor->applyMotionFromRoot)
        return true;

    unsigned int invalidHandle = BSUntypedPointerHandle_16_10_hNull;
    unsigned int foundHandle = invalidHandle;
    char* foundName = nullptr;
    unsigned int n = container->count;
    if (n) {
        for (unsigned int i = 0; i < n; ++i) {
            if (foundHandle != invalidHandle)
                break;
            Entry* arr = GetEntries(container);
            if (arr[i].node == (char*)anchor) {
                foundHandle = GetEntries(container)[i].handle;
                foundName = GetEntries(container)[i].name;
            }
        }
    }

    RefGuard_14054e170 ref1;
    BSPointerHandleManagerInterface_GetSmartPointer(&foundHandle, &ref1.p);

    __m128 basePos;
    __m128 baseRot;
    if (ref1.p) {
        TransformOut baseTransform;
        *(uint64_t*)&baseTransform.x = 0;
        *(uint32_t*)&baseTransform.z = 0;
        ((TESObjectREFR*)ref1.p)->GetTransform(&baseTransform);
        float px = baseTransform.x;
        float py = baseTransform.y;
        float pz = baseTransform.z;
        basePos = _mm_setr_ps(px, py, pz, 0.0f);

        float q[4];
        NiQuaternion_FromRotation(q, baseTransform.m);
        baseRot = _mm_setr_ps(q[1], q[2], q[3], q[0]);
    }

    char buf1[80];
    hkbContext_ctor(buf1, foundName, nullptr, nullptr, 0);
    QTransform anchorClipTransform;
    unsigned char pairOk = BSSynchronizedClipGenerator_computeStartMarkMS((char*)anchor, buf1, (long long)&anchorClipTransform);  // src: GUESS (low)

    __m128 invPos = _mm_xor_ps(InvRotateVec(anchorClipTransform.rot, anchorClipTransform.pos), kMask_AllS);

    ScrapArr visited;
    {
        AllocFunc reserveAllocator = {((void**)vtbl_1417efb40), &visited};
        BSTArrayBase_InitialReserve(&visited.size, (void***)&reserveAllocator, 3, 4);
    }
    {
        AllocFunc addAllocator = {((void**)vtbl_1417efb40), &visited};
        unsigned int idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14054e170* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&visited.size, (IAllocatorFunctor_14054e170*)&addAllocator, visited.cap, 4);
        if (idx != 0xFFFFFFFF)
            visited.data[idx] = foundHandle;
    }

    Entry* cur = container->count ? GetEntries(container) : nullptr;
    unsigned int vSize = visited.size;
    unsigned int* vData = visited.data;

    while (true) {
        Entry* curEnd = container->count ? (GetEntries(container) + container->count) : nullptr;
        if (cur == curEnd || !allOk || !pairOk)
            break;

        if (cur->node != (char*)anchor) {
            unsigned int foundIdx = 0xFFFFFFFF;
            unsigned int j = 0;
            if (vSize) {
                do {
                    if (foundIdx != 0xFFFFFFFF)
                        break;
                    foundIdx = j;
                    if (vData[j] != cur->handle)
                        foundIdx = 0xFFFFFFFF;
                    ++j;
                } while (j < vSize);
            }
            if (foundIdx == 0xFFFFFFFF) {
                RefGuard_14054e170 ref2;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&cur->handle, &ref2.p);

                char buf2[80];
                hkbContext_ctor(buf2, cur->name, nullptr, nullptr, 0);
                QTransform entryClipTransform;
                unsigned char entryOk = BSSynchronizedClipGenerator_computeStartMarkMS(cur->node, buf2, (long long)&entryClipTransform);

                TransformOut entryTransform;
                *(uint64_t*)&entryTransform.x = 0;
                *(uint32_t*)&entryTransform.z = 0;
                TESObjectREFR* entryRef = (TESObjectREFR*)(ref2.p);
                entryRef->GetTransform(&entryTransform);

                __m128 relPos = _mm_add_ps(entryClipTransform.pos, RotateVec(entryClipTransform.rot, invPos));
                __m128 worldPos = _mm_add_ps(basePos, RotateVec(baseRot, relPos));

                TESObjectREFR* refr = (TESObjectREFR*)((((char*)entryRef)[0x1A] == 0x3E) ? ((char*)entryRef) : nullptr);
                if (refr && entryOk) {
                    float posArg[3];
                    *(uint64_t*)&posArg[0] = 0;
                    *(uint32_t*)&posArg[2] = 0;
                    Actor* subObj = (Actor*)Actor_GetCharController((char*)refr);
                    if (subObj) {
                        struct {
                            int f0;
                            char f4;
                        } flags = {0x1010000, 0};

                        if (!cur->node[0x6E]) {
                            __m128 xVec = _mm_shuffle_ps(worldPos, worldPos, 0x00);
                            posArg[0] = _mm_cvtss_f32(xVec);
                            __m128 yVec = _mm_shuffle_ps(worldPos, worldPos, 0x55);
                            posArg[1] = _mm_cvtss_f32(yVec);
                            __m128 zVec = _mm_shuffle_ps(worldPos, worldPos, 0xAA);
                            posArg[2] = _mm_cvtss_f32(zVec);
                            if (!bhkCharacterController_CheckGoodPos(subObj, posArg, (const char*)&flags, true))
                                allOk = false;
                            else
                                allOk = true;
                        } else {
                            allOk = true;
                        }

                        AllocFunc visitAllocator = {((void**)vtbl_1417efb40), &visited};
                        unsigned int idx2 = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14054e170* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&visited.size, (IAllocatorFunctor_14054e170*)&visitAllocator, visited.cap, 4);
                        visitAllocator.vftable = ((void**)vtbl_1417e1408);
                        if (idx2 != 0xFFFFFFFF)
                            visited.data[idx2] = cur->handle;
                    }
                }
                vSize = visited.size;
                vData = visited.data;
                pairOk = entryOk;
            }
        }
        ++cur;
    }

    return allOk && pairOk;
}

// sub_14054d660  name: BGSSynchronizedAnimationInstance::CollectUniqueRefHandles  // src: GUESS (confidence: medium) (locks instance, iterates its handle entries, appends unique handles to a BSScrapArray via ReserveSlo)
// Adds each handle from the instance's list that is not already in the scrap array.
// Reconstruct sub_14054d660: collect unique handles into BSScrapArray
void BGSSynchronizedAnimationInstance::CollectUniqueRefHandles(void* arr__p) {
    SKD_FN(14054d660);
    Instance* inst /* src: GUESS (medium) */ = (Instance*)this;
    ScrapArray_14054d660* arr /* src: GUESS (medium) */ = (ScrapArray_14054d660*)arr__p;
    LockGuard_14054d660 guard(inst->lock);
    Entry_14054d660* cur = inst->begin();
    while (cur != inst->end()) {
        unsigned int val = cur->handle;  // src: GUESS (high)
        unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned int n = arr->size;
        unsigned int i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFFu)
                    break;
                idx = i;
                if (arr->data[i] != val)
                    idx = 0xFFFFFFFFu;
                ++i;
            } while (i < n);
        }
        if (idx == 0xFFFFFFFFu) {
            ScrapFunctor func(arr);
            unsigned int pos = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14054d660* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr->size, &func, arr->cap, 4);
            if (pos != 0xFFFFFFFFu)
                arr->data[pos] = val;
        }
        ++cur;
    }
}
