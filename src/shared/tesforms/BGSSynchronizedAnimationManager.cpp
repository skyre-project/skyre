// BGSSynchronizedAnimationManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSynchronizedAnimationManager.h
#include "types/BGSSynchronizedAnimationManager.h"
#include "types/Struct_14054f690.h"
#include "types/TESActionData.h"
#include "types/BGSSynchronizedAnimationInstance.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "mem_tag_field_vcall.h"
#include "bs_read_write_lock.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "types/_nested.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405504b0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405504b0_data_el {
    unsigned char instance[0x8];  // 00  src: GUESS (low)
};
}
struct Actor;
extern "C" unsigned BSFixedString_length(void* s);  // 140eb1380
extern "C" bool sub_14054ff90(void* self, Actor* key, void* out);
extern "C" void* BSFixedString_ctor_b0f90(void* dst, const char* src);  // 140eb0f90
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" void BSFixedString_Release(void* s);  // 140eb1100
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long n, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* a, const char* b, unsigned long long n);
extern "C" unsigned long long DAT_143204858;
extern "C" const char* DAT_1420b3bd8;
extern "C" char DAT_1417f74c0[];
extern "C" char str_1417f6b9c[];
namespace {
struct TmpStr {
    char s[8];
    explicit TmpStr(const char* src) { BSFixedString_ctor_b0f90(s, src); }
    ~TmpStr() { BSFixedString_Release(s); }
};
}
// Opaque_14054fac0_v23: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054fac0_v23;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" void BGSSynchronizedAnimationManager_CreateInstance(char* self, long long* out, unsigned numCharacters);  // 14054f7d0
extern "C" char BGSSynchronizedAnimationInstance_AddCharacter(char* self, unsigned* handle, long long animEvent);  // 14054d0f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void PrepareActorForSyncAnim(char* self);  // 140551e40
extern "C" void BGSSynchronizedAnimationInstance_SetSceneGeneratorManager(char* self);  // 14054d400
extern "C" void* ActionInput_ctor(void* self, int a2, char* refA, void* a4, char* refB);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" char TESActionData_Process(char* a);  // 14078db80
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" void hkReferencedObject_RemoveReference(char* obj);  // 140aa2770
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" bool BGSSynchronizedAnimationInstance_ContainsCharacterRefr(char* self, int* key);  // 14054d4c0
extern "C" char BGSSynchronizedAnimationInstance_AreCharacterMarksValid(char* self);  // 14054e170
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" char DAT_1431df410[];
extern "C" char DAT_14219e55c[];
namespace {
// intrusive release of the object whose refcount lives at +0x28 (sub-object at +0x20, dtor-ish at vtbl slot 1)
inline void releaseRef(char* p) {
    char* o = p + 0x20;
    unsigned old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1);
    if (((old - 1U) & 0x3ff) == 0)
        ((NiRefObject*)o)->DeleteThis();
}
}
struct BGSSynchronizedAnimationInstance;
extern "C" void BGSSynchronizedAnimationInstance_PrintDebugText(void* a, void* b);  // 14054d7a0
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418eaa40[];
namespace {
struct LockGuard {
    unsigned* p;
    explicit LockGuard(char* q) : p((unsigned*)q) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
// 14054d4c0
namespace {
struct Lk {
    void* p;
    explicit Lk(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1405504b0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSSynchronizedAnimationManager by the code it comes from or goes to, field names from there)
struct Struct_1405504b0_self {
    unsigned char _pad_0[0x8];
    unsigned char currentSynchAnimA[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char synchAnimALock[0x8];  // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSSynchronizedAnimationManager::SynchAnimALock)
};
static_assert(sizeof(Struct_1405504b0_self) == 0x28, "Struct_1405504b0_self layout");
}
namespace {
// Struct_1405504b0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405504b0_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405504b0_list) == 0x18, "Struct_1405504b0_list layout");
}
// Opaque_1405504b0_end: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405504b0_end;
namespace {
// Struct_1405504b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405504b0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405504b0_slot) == 0x8, "Struct_1405504b0_slot layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void* RefArray_RemoveAt(void* self, void* out, void* pp);  // 140552030
// 140552030
namespace {
struct LockGuard_1405504b0 {
    char* l;
    ~LockGuard_1405504b0() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
// 140aa2770: hkReferencedObject::RemoveReference
namespace {
// src: SHAPE (an item of the scene's array at +0x20)
struct Struct_140550580_participant {
    unsigned int handle;
    unsigned int _pad_04;
    BSSynchronizedClipGenerator* clip;  // 08
    unsigned long long unk10;
};
static_assert(sizeof(Struct_140550580_participant) == 0x18, "Struct_140550580_participant layout");

// src: SHAPE (BGSSynchronizedAnimationInstance with its array of participants, a BSTSmallArray with room for three)
struct Struct_140550580_scene {
    unsigned char unk00[0x10];
    clib::BSReadWriteLock lock;  // 10
    unsigned int _pad_18[2];
    int capacity;  // 20  its sign bit: the items are in the array itself
    unsigned int _pad_24;
    union {
        Struct_140550580_participant* heap;       // 28
        Struct_140550580_participant inPlace[3];  // 28
    };
    unsigned int size;  // 70
    unsigned int _pad_74;

    __forceinline Struct_140550580_participant* Items() { return capacity < 0 ? inPlace : heap; }
    __forceinline Struct_140550580_participant* begin() { return size ? Items() : nullptr; }
    __forceinline Struct_140550580_participant* end() { return size ? Items() + size : nullptr; }
};
static_assert(sizeof(Struct_140550580_scene) == 0x78, "Struct_140550580_scene layout");

// src: SHAPE (the manager of the paired animations)
struct Struct_140550580_manager {
    unsigned long long unk00;
    clib::BSTArray<Struct_140550580_scene*> scenes;  // 08
    clib::BSReadWriteLock lock;                      // 20

    __forceinline Struct_140550580_scene** begin() { return scenes.size ? scenes.items : nullptr; }
    __forceinline Struct_140550580_scene** end() { return scenes.size ? scenes.items + scenes.size : nullptr; }
};
static_assert(sizeof(Struct_140550580_manager) == 0x28, "Struct_140550580_manager layout");

struct ScenePointer {  // hkRefPtr
    Struct_140550580_scene* scene;
    __forceinline explicit ScenePointer(Struct_140550580_scene** source) {
        if (*source)
            ((void (*)(hkReferencedObject* object))hkReferencedObject_AddReference)((hkReferencedObject*)*source);
        scene = *source;
    }
    __forceinline ~ScenePointer() {
        if (scene)
            ((void (*)(hkReferencedObject* object))hkReferencedObject_RemoveReference)((hkReferencedObject*)scene);
    }
};

__forceinline bool IsIn(Struct_140550580_scene* scene, unsigned int reference) {
    return ((BGSSynchronizedAnimationInstance*)scene)->ContainsCharacterRefr((int*)&reference);
}

__forceinline unsigned int LeadCharacter(Struct_140550580_scene* scene) {
    rwlock::ScopedRead lock(&scene->lock);
    unsigned int lead = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    for (Struct_140550580_participant* participant = scene->begin(); participant != scene->end() && lead == (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull); ++participant)
        if (participant->clip && participant->clip->leadCharacter)
            lead = participant->handle;
    return lead;
}
}
// Opaque_140550730_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140550730_entry;
namespace {
// Struct_140550730_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140550730_slot {
    void* instance;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140550730_slot) == 0x8, "Struct_140550730_slot layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeSlot, void* functor, unsigned int cap, unsigned int elemSz);  // 140ce0a20
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
// Struct_1405508b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405508b0_owner {
    unsigned char _pad_0[0x8];
    unsigned char currentSynchAnimA[0x18];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSSynchronizedAnimationManager::CurrentSynchAnimA)
    unsigned char synchAnimALock[0x8];      // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSSynchronizedAnimationManager::SynchAnimALock)
};
static_assert(sizeof(Struct_1405508b0_owner) == 0x28, "Struct_1405508b0_owner layout");
}
namespace {
// Struct_1405508b0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405508b0_rec {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;                 // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
    unsigned char _pad_30[0x40];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x4];
    int unk78;  // 78
    unsigned char _pad_7C[0x4];
    void* unk80;                        // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1405508b0_rec) == 0x98, "Struct_1405508b0_rec layout");
}
namespace {
struct RefObj;
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned n2);  // 140637e70
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
namespace {

struct LockGuard_1405508b0 {
    char* lock;
    __forceinline LockGuard_1405508b0(char* l) : lock(l) {
        ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard_1405508b0() {
        if (lock)
            ((void (*)(char* lock))BSReadWriteLock_UnlockForWrite)(lock);
    }
};

struct AllocFunctor {
    void* vtbl;
    void* arr;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunctor() {}
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p)
            ((void (*)(RefObj* obj))hkReferencedObject_RemoveReference)((RefObj*)p);
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&data, s);
    }
    __forceinline ~FixedStr() {
        ((float (*)(void* self))BSFixedString_Release)(&data);
    }
};

}
struct BGSSaveGameBuffer;
// Opaque_140550b60_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140550b60_elem;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int elementSize, int a5);  // 140639f00
extern "C" void BGSSynchronizedAnimationInstance_SaveGame(char* obj, BGSSaveGameBuffer* stream);  // 14054dd10
// 14054dd10
namespace {
struct LockGuard_140550b60 {
    unsigned* p;
    ~LockGuard_140550b60() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_14054f980  name: BGSSynchronizedAnimationManager::InspectAction  // src: LE_MAP (?InspectAction@BGSSynchronizedAnimationManager@@QAEXAAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// resolve a path record's alternate name: if the record (a2) has a second string (+0x10) and the first
// resolves (sub_14054ff90 against +8 into +0x28), build a full path "<prefix><name>" (or just the name if it already starts
// with the global prefix, case-insensitively) into a 0x104 buffer, wrap it in a temp string, and if that resolves against +0x10
// store it into the record's slot at +0x30 (sub_140eb11e0).
void BGSSynchronizedAnimationManager::InspectAction(TESActionData* rec /* src: GUESS (medium) */) {
    SKD_FN(14054f980);
    Struct_14054f690* self /* src: GUESS (medium) */ = (Struct_14054f690*)this;
    if (!rec->target) return;
    if (BSFixedString_length(&rec->targetAnimEvent)) return;
    if (!sub_14054ff90(self, (Actor*)rec->source, &*(long long*)&rec->animEvent.data)) return;
    const char* name = rec->animEvent.data;  // src: GUESS (medium)
    char buf[272];  // src: GUESS (medium) 0x104-byte path buffer
    if ((unsigned long long)BSFixedString_length(&*(long long*)&rec->animEvent.data) > g_BGSSynchronizedAnimationManager_InspectAction_qword && !_strnicmp(name, g_pszpa, g_BGSSynchronizedAnimationManager_InspectAction_qword))
        crt_sprintf_s_18990(buf, 0x104, str_S_2, name + g_BGSSynchronizedAnimationManager_InspectAction_qword);
    else
        crt_sprintf_s_18990(buf, 0x104, str_SS_copy2, g_pszpa, name);
    TmpStr t(buf);  // src: GUESS (medium) temp string wrapping the built path
    if (sub_14054ff90(self, (Actor*)rec->target, t.s)) BSFixedString_assign_b11e0(&rec->targetAnimEvent, t.s);
}

// sub_14054fac0  name: BGSSynchronizedAnimationManager::EvaluateAction  // src: LE_MAP (?EvaluateAction@BGSSynchronizedAnimationManager@@QAE_NAAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14054fac0: BGSSynchronizedAnimationInstance-style check. a1 = object with a ref-vector (+8 data, +0x18 count) probed via
// sub_1405503f0; a2 = request {+8 ref, +0x10 ref, +0x18, +0x20 int, +0x28 / +0x30 BSFixedString}. Resolves the two handles; if
// neither is in a1 builds a TESActionData ({+0x28/+0x30 strings, +0x58 int}), runs it through sub_14078db80 and gates the result
// on both sub-checks sub_14054d0f0; otherwise scans a1's vector for an entry that holds both handles (sub_14054d4c0).
unsigned char BGSSynchronizedAnimationManager::EvaluateAction(TESActionData* request /* src: GUESS (medium) */) {
    SKD_FN(14054fac0);
    unsigned sourceHandle = 0, targetHandle, sourceKey, targetKey, sourceCharKey, targetCharKey, sourceScanKey, targetScanKey;
    unsigned esi, edi;
    TESObjectREFR* sourceRef = (TESObjectREFR*)(*(char**)&request->source);
    if (!sourceRef || (sourceRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&sourceHandle, sourceRef);
        esi = sourceHandle;
        edi = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
    } else {
        edi = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
        esi = edi;
        sourceHandle = edi;
    }
    TESObjectREFR* targetRef = (TESObjectREFR*)(*(char**)&request->target);
    if (!targetRef || (targetRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&targetHandle, targetRef);
        edi = targetHandle;
    } else {
        targetHandle = edi;
    }
    if (((int (*)(char* self))BSFixedString_length)((char*)&request->targetAnimEvent)) {
        sourceKey = esi;
        if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene((char*)this, (int*)&sourceKey)) {
            targetKey = edi;
            if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene((char*)this, (int*)&targetKey)) {
                long long sceneInstance = 0;
                BGSSynchronizedAnimationManager_CreateInstance(*(char**)BGSSynchronizedAnimationManager_pInstance, &sceneInstance, 2);
                sourceCharKey = esi;
                char* instance = (char*)sceneInstance;
                unsigned char hasSourceCharacter = BGSSynchronizedAnimationInstance_AddCharacter(instance, &sourceCharKey, (long long)(&request->animEvent));
                targetCharKey = edi;
                unsigned char hasTargetCharacter = BGSSynchronizedAnimationInstance_AddCharacter(instance, &targetCharKey, (long long)(&request->targetAnimEvent));
                unsigned char areMarksValid = BGSSynchronizedAnimationInstance_AreCharacterMarksValid(instance);
                if (areMarksValid) {
                    if (hasSourceCharacter && hasTargetCharacter) {
                        Actor* sourceActor = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer(&sourceHandle, (char**)&sourceActor);
                        Actor* c = 0;
                        if ((char)sourceActor->formType == 0x3e) c = sourceActor;
                        if (c) PrepareActorForSyncAnim((char*)c);
                        Actor* targetActor = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer(&targetHandle, (char**)&targetActor);
                        c = 0;
                        if ((char)targetActor->formType == 0x3e) c = targetActor;
                        if (c) PrepareActorForSyncAnim((char*)c);
                        releaseRef((char*)targetActor);
                        releaseRef((char*)sourceActor);
                        instance = (char*)sceneInstance;
                        BGSSynchronizedAnimationInstance_SetSceneGeneratorManager(instance);
                        // ONE 0x60 TESActionData: base ActionInput (0x28), Obj (+0x28: two FixedStr, fields to +0x58), int at +0x58
                        struct {
                            void* base[5];
                            char* s28;
                            char* s30;
                            char rest[0x20];
                            int f58;
                            int pad;
                        } req;
                        ActionInput_ctor(&req, request->priority, (char*)request->target, request->action, (char*)request->source);
                        ActionOutput_ctor(&req.s28);
                        req.f58 = 0;
                        req.base[0] = vtbl_1418058f8;
                        ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)(&req.s28, (char**)&request->targetAnimEvent);
                        ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)(&req.s30, (char**)&request->animEvent);
                        areMarksValid = TESActionData_Process((char*)&req);
                        req.base[0] = vtbl_1418058c0;
                        ((void (*)(char** str))BSFixedString_Release)(&req.s30);
                        ((void (*)(char** str))BSFixedString_Release)(&req.s28);
                        ActionInput_dtor_f3900(&req);
                    }
                    if (areMarksValid) {
                        if (!hasSourceCharacter) goto L33;
                        if (hasTargetCharacter) goto L36;
                    }
                }
                if (hasSourceCharacter) ((BGSSynchronizedAnimationInstance*)instance)->vf7();  // class: RECORDED (receiver seen in the original game)
            L33:
                if (hasTargetCharacter) ((BGSSynchronizedAnimationInstance*)instance)->vf7();  // class: RECORDED (receiver seen in the original game)
                areMarksValid = 0;
            L36:
                if (instance) hkReferencedObject_RemoveReference(instance);
                return areMarksValid;
            }
        }
    }
    if (!((int (*)(char* self))BSFixedString_length)((char*)&request->targetAnimEvent)) return 1;
    bool hasPair = false;
    char** entry = this->currentSynchAnimA.size ? (char**)this->currentSynchAnimA.data : 0;
    for (;;) {
        unsigned n = this->currentSynchAnimA.size;
        char** end = n ? (char**)(&((unsigned long long*)this->currentSynchAnimA.data)[n]) : 0;
        if (entry == end || hasPair) break;
        Opaque_14054fac0_v23* activeInstance = (Opaque_14054fac0_v23*)*entry;
        if (activeInstance) {
            hkReferencedObject_AddReference((char*)activeInstance);
            activeInstance = (Opaque_14054fac0_v23*)*entry;
        }
        sourceScanKey = esi;
        hasPair = false;
        if (BGSSynchronizedAnimationInstance_ContainsCharacterRefr((char*)activeInstance, (int*)&sourceScanKey)) {
            targetScanKey = edi;
            if (BGSSynchronizedAnimationInstance_ContainsCharacterRefr((char*)activeInstance, (int*)&targetScanKey)) hasPair = true;
        }
        if (activeInstance) hkReferencedObject_RemoveReference((char*)activeInstance);
        ++entry;
    }
    return hasPair;
}

// sub_1405502e0  name: BGSSynchronizedAnimationManager::PrintDebugText  // src: FO4_PDB (order: between 14054f580 and 1405503f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 278, here 264)
// sub_1405502e0: lock a1+0x20, then either run the synchronized-animation loop or log "No Synchronized Animations" via a2's vtable.
__int64 BGSSynchronizedAnimationManager::PrintDebugText(char* sink /* src: GUESS (low) */, int* keyPtr /* src: GUESS (low) */) {
    SKD_FN(1405502e0);
    BGSSynchronizedAnimationManager* list /* src: GUESS (medium) */ = this;
    LockGuard g((char*)&list->synchAnimALock);  // src: GUESS (medium) // lock at +0x20 is held for the whole walk
    __int64 result;  // src: GUESS (medium)
    int key;  // src: GUESS (medium)
    if (list->currentSynchAnimA.size && (*keyPtr == (*(int*)&BSUntypedPointerHandle_16_10_hNull) || (key = *keyPtr, ((char (*)(void* s, void* key))BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene)(list, &key)))) {
        char** it = list->currentSynchAnimA.size ? (char**)list->currentSynchAnimA.data : 0;  // src: GUESS (medium)
        for (;;) {
            unsigned count = list->currentSynchAnimA.size;  // src: GUESS (medium)
            result = count ? (long long)list->currentSynchAnimA.data + 8 * (__int64)count : 0;
            if ((__int64)it == result)
                break;
            if (*keyPtr == (*(int*)&BSUntypedPointerHandle_16_10_hNull) || (key = *keyPtr, ((bool (*)(BGSSynchronizedAnimationInstance* self, void* key))BGSSynchronizedAnimationInstance_ContainsCharacterRefr)((BGSSynchronizedAnimationInstance*)*it, &key))) {
                BGSSynchronizedAnimationInstance_PrintDebugText(*it, sink);
                (*(__int64 (**)(void*, int, int, const char*))(*(char**)sink + 0x30))(sink, 0, 1, str_Empty_19);
            }
            ++it;
        }
    } else {
        result = (*(__int64 (**)(void*, int, int, const char*))(*(char**)sink + 0x30))(sink, 0, 1, str_NoSynchronizedAnimationsCurrentlyActive);
    }
    return result;
}

// sub_1405503f0  name: BGSSynchronizedAnimationManager::IsReferenceInSynchronizedScene  // src: LE_MAP (?IsReferenceInSynchronizedScene@BGSSynchronizedAnimationManager@@QBE_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1405503f0 -- locked linear search: under lock this+0x20 (null-checked release) iterate the pointer array (+8, count +0x18) calling
// sub_14054d4c0(item, &copyOfKey) until one returns non-zero; returns that result (0 when none). Compile: -EHs + lock guard. (src: GUESS (low))
char BGSSynchronizedAnimationManager::IsReferenceInSynchronizedScene(int* ahRef /* name src: FO4_PDB */) {
    SKD_FN(1405503f0);
    BGSSynchronizedAnimationManager* self /* src: GUESS (medium) */ = this;
    int keyCopy = 0;  // src: GUESS (medium) -- copy of *key passed by address to the callback
    char result;  // src: GUESS (medium) -- first non-zero callback return, 0 when none
    {
        Lk guard((char*)&self->synchAnimALock);  // holds the lock at this+0x20 for the whole scan (src: GUESS (low))
        result = 0;
        void** item;  // src: GUESS (medium)
        if (self->currentSynchAnimA.size == 0)
            item = 0;
        else
            item = (void**)self->currentSynchAnimA.data;  // src: GUESS (low)
        for (;;) {
            void** endItem;  // src: GUESS (medium)
            if (self->currentSynchAnimA.size == 0)
                endItem = 0;
            else
                endItem = (void**)(&((unsigned long long*)self->currentSynchAnimA.data)[(unsigned long long)self->currentSynchAnimA.size]);  // src: GUESS (low)
            if (item == endItem || result != 0) break;
            keyCopy = *ahRef;
            result = ((bool (*)(BGSSynchronizedAnimationInstance*, void*))BGSSynchronizedAnimationInstance_ContainsCharacterRefr)((BGSSynchronizedAnimationInstance*)*item, &keyCopy);  // src: GUESS (low)
            item = item + 1;
        }
    }
    return result;
}

// sub_1405504b0  name: BGSSynchronizedAnimationManager::RemoveScenesContainingReference  // src: LE_MAP (?RemoveScenesContainingReference@BGSSynchronizedAnimationManager@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Locked scan of a pointer array at this+8: call a vtable hook and erase matching entries, then unlock.
void* BGSSynchronizedAnimationManager::RemoveScenesContainingReference(int* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1405504b0);
    Struct_1405504b0_self* self /* src: GUESS (high) */ = (Struct_1405504b0_self*)this;
    Struct_1405504b0_list* list = (Struct_1405504b0_list*)&self->currentSynchAnimA;  // src: GUESS (medium) the pointer array lives at this+8
    char* lock = (char*)&self->synchAnimALock;  // src: GUESS (medium) lock object at this+0x20
    LockGuard_1405504b0 guard{lock};  // src: GUESS (high) RAII unlock on every return path
    BSReadWriteLock_LockForWrite(lock);
    void** it = nullptr;  // src: GUESS (medium) iterator over the array
    if (list->count)
        it = (void**)list->entries;
    Opaque_1405504b0_end* end;  // src: GUESS (medium) one past the last element
    for (;;) {
        unsigned count = list->count;  // src: GUESS (medium) element count
        char* data = (char*)list->entries;  // src: GUESS (medium) array base
        end = (Opaque_1405504b0_end*)(count ? (void*)&((Struct_1405504b0_data_el*)data)[count] : nullptr);
        if (it == (void**)end)
            break;
        int key = *keyPtr;  // src: GUESS (medium) copy of the search key passed by pointer
        if (((bool (*)(BGSSynchronizedAnimationInstance* self, void* key))BGSSynchronizedAnimationInstance_ContainsCharacterRefr)((BGSSynchronizedAnimationInstance*)*it, &key)) {
            BGSSynchronizedAnimationInstance* entry = (BGSSynchronizedAnimationInstance*)*it;  // src: GUESS (medium) element matching the key
            entry->vf7();
            if (*it)
                ((void (*)(struct RefObj* obj))hkReferencedObject_RemoveReference)((RefObj*)*it);
            *it = nullptr;
            Struct_1405504b0_slot* slot = (Struct_1405504b0_slot*)it;  // src: GUESS (low) slot passed to the erase helper
            unsigned long long tmp;  // src: GUESS (low) out-buffer; sub_140552030 stores a qword
            it = *(void***)RefArray_RemoveAt(list, &tmp, &slot);
        } else {
            ++it;
        }
    }
    return end;  // src: GUESS (low)
}

// sub_140550580  name: BGSSynchronizedAnimationManager::GetLeadForSceneContaining  // src: LE_MAP (?GetLeadForSceneContaining@BGSSynchronizedAnimationManager@@QBE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@V2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140550580: gives the lead actor of the paired animation that a reference takes part in, or the null handle.
unsigned int* BGSSynchronizedAnimationManager::GetLeadForSceneContaining(unsigned int* leadCharacter /* src: GUESS (high) */, const unsigned int* reference /* src: GUESS (high) */) {
    SKD_FN(140550580);
    Struct_140550580_manager* self /* src: GUESS (high) */ = (Struct_140550580_manager*)this;
    *leadCharacter = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    rwlock::ScopedRead lock(&self->lock);
    for (Struct_140550580_scene** item = self->begin(); item != self->end() && *leadCharacter == (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull); ++item) {
        ScenePointer pointer(item);
        if (pointer.scene && IsIn(pointer.scene, *reference))
            *leadCharacter = LeadCharacter(pointer.scene);
    }
    return leadCharacter;
}

// sub_140550730  name: BGSSynchronizedAnimationManager::GetScenesForReference  // src: FO4_PDB (?GetScenesForReference@BGSSynchronizedAnimationManager@@QEBA_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@AEAV?$BSScrapArray@V?$BSTSmartPointer@VBGSSynchronizedAnimationInstance@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.8)
// sub_140550730: scan a1's ref array under its read lock (a1+0x20), append matching ref-counted entries
// to the BSScrapArray a3 (data +8, cap +0x10, size +0x18); returns whether any matched.
unsigned char BGSSynchronizedAnimationManager::GetScenesForReference(int* key /* src: GUESS (medium) */, clib::BSScrapArray<void>* outArray /* src: GUESS (medium) */) {
    SKD_FN(140550730);
    BGSSynchronizedAnimationManager* self /* src: GUESS (high) */ = this;
    unsigned char found = 0;  // src: GUESS (high) set to 1 when any entry matched
    char* refLock = (char*)&self->synchAnimALock;  // src: GUESS (medium) read lock of the ref array
    BSReadWriteLock_LockForRead(refLock);
    char** cursor = self->currentSynchAnimA.size ? (char**)self->currentSynchAnimA.data : 0;  // src: GUESS (medium) iterator over ref array
    for (;;) {
        unsigned n = self->currentSynchAnimA.size;  // src: GUESS (medium) current element count
        char** endPtr = n ? (char**)self->currentSynchAnimA.data + n : 0;  // src: GUESS (medium) one past last element
        if (cursor == endPtr)
            break;
        Opaque_140550730_entry* entry = (Opaque_140550730_entry*)*cursor;  // src: GUESS (medium) current ref-counted entry
        if (entry) {
            hkReferencedObject_AddReference((char*)entry);
            entry = (Opaque_140550730_entry*)*cursor;
        }
        int matchKey = *key;  // src: GUESS (low) local copy of the key passed to the matcher
        if (((bool (*)(BGSSynchronizedAnimationInstance* self, void* key))BGSSynchronizedAnimationInstance_ContainsCharacterRefr)((BGSSynchronizedAnimationInstance*)entry, &matchKey)) {
            void* functor[2];  // src: GUESS (medium) functor passed to the array append helper
            functor[0] = vtbl_1417efb40;
            functor[1] = outArray;
            unsigned idx = BSTArrayBase_AddUninitialized(&outArray->size, functor, outArray->capacity, 8);  // src: GUESS (medium) slot index returned by append
            functor[0] = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                Struct_140550730_slot* slot = &((Struct_140550730_slot*)outArray->data)[idx];  // src: GUESS (medium) new element slot
                if (slot) {
                    if (entry)
                        hkReferencedObject_AddReference((char*)entry);  // keep a reference for the array copy
                    slot->instance = entry;
                }
            }
            found = 1;
        }
        if (entry)
            hkReferencedObject_RemoveReference((char*)entry);
        ++cursor;
    }
    if (refLock)
        BSReadWriteLock_UnlockForRead(refLock);
    return found;
}

// sub_1405508b0  name: BGSSynchronizedAnimationManager::LoadGame  // src: FO4_PDB (?LoadGame@BGSSynchronizedAnimationManager@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 9.2)
// Reconstruct sub_1405508b0: deserialize and rebuild ref-keyed records under a spinlock
void BGSSynchronizedAnimationManager::LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (medium) */) {
    SKD_FN(1405508b0);
    Struct_1405508b0_owner* owner /* src: GUESS (medium) */ = (Struct_1405508b0_owner*)this;
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&owner->currentSynchAnimA;  // src: GUESS (medium) record table inside owner
    LockGuard_1405508b0 lock((char*)&owner->synchAnimALock);  // guards the table while it is rebuilt

    RefObj** items = (RefObj**)arr->data;  // src: GUESS (medium) existing ref array
    if (items) {
        unsigned count = arr->size;  // src: GUESS (medium) element count
        if (count) {
            u64 rem = count;  // src: GUESS (low) remaining element count
            do {
                if (*items)
                    ((void (*)(RefObj* obj))hkReferencedObject_RemoveReference)(*items);
                *items++ = nullptr;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)arr);
        arr->size = 0;
    }

    unsigned totalCount = 0;  // src: GUESS (medium) number of records in stream
    BGSLoadGameBuffer_LoadDataEndian(reader, &totalCount, 4, 4);

    {
        AllocFunctor func(((char*)arr));  // src: GUESS (low) allocator adaptor for growth
        BSTArrayBase_SetAllocSize(&arr->size, (void***)&func, arr->capacity, totalCount, 8);
    }

    RefPtr recGuard;
    BGSSynchronizedAnimationInstance* rec = nullptr;  // src: GUESS (medium) current record being filled
    for (unsigned i = 0; i < totalCount; ++i) {
        BGSSynchronizedAnimationManager_CreateInstance((*(char**)&BGSSynchronizedAnimationManager_pInstance), (long long*)&recGuard.p, 2);
        rec = (BGSSynchronizedAnimationInstance*)recGuard.p;

        BGSLoadGameBuffer_LoadDataEndian(reader, &rec->sceneLocalTimeOffset, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(reader, &rec->currentNumCharactersInScene, 4, 4);

        void* buf1 = &rec->charactersData;  // src: GUESS (low) inline or heap buffer
        if (rec->charactersCapacity >= 0)
            buf1 = rec->charactersData;
        if (buf1) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&rec->charactersCapacity);
            rec->characters.size = 0;
        }

        void* buf2 = &rec->characterHandles;  // src: GUESS (low) inline or heap buffer
        if (rec->characterHandlesCapacity >= 0)
            buf2 = rec->characterHandles;
        if (buf2) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&rec->characterHandlesCapacity);
            rec->allSceneCharactersSize = 0;
        }

        unsigned subCount;  // src: GUESS (medium) sub-entry count for this record
        BGSLoadGameBuffer_LoadDataEndian(reader, &subCount, 4, 4);
        rec->numCharactersInScene = subCount;

        unsigned j = 0;  // src: GUESS (medium) sub-entry loop index
        if (subCount) {
            do {
                int formId = 0;  // src: GUESS (high) read from stream
                reader->ReadTag3(&formId);
                TESForm* form = TESForm_GetFormByNumericID(formId);
                TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium) cast to reference

                char strBuf[336];  // src: GUESS (medium) name read from stream
                reader->ReadString(strBuf);
                if (refr) {
                    FixedStr fs(strBuf);
                    unsigned handleTmp;  // src: GUESS (low) out-slot for handle lookup
                    unsigned* handlePtr = refr->GetHandle(&handleTmp);  // src: GUESS (low) resolved handle
                    rec->AddCharacter(handlePtr, (long long)&fs);
                }
                ++j;
            } while (j < subCount);
        }

        rec->currentNumCharactersInScene = rec->characters.size;
        rec->SetEntryOwners();
    }
}

// sub_140550b60  name: BGSSynchronizedAnimationManager::SaveGame  // src: LE_MAP (?SaveGame@BGSSynchronizedAnimationManager@@QBEXPAVBGSSaveGameBuffer@@@Z, matched by call graph: the one unmatched caller of a matched callee)
__int64 BGSSynchronizedAnimationManager::SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */) {
    SKD_FN(140550b60);
    BGSSynchronizedAnimationManager* self /* src: GUESS (medium) */ = this;
    unsigned* lock = &self->synchAnimALock;  // src: GUESS (medium) lock at +0x20
    BSReadWriteLock_LockForRead(lock);
    LockGuard_140550b60 g{lock};  // src: GUESS (medium) RAII unlock on scope exit
    unsigned count = self->currentSynchAnimA.size;  // src: GUESS (medium) element count at +0x18
    BGSSaveGameBuffer_SaveDataEndian(saveBuffer, &count, 4, 4, 0);
    __int64* cursor;  // src: GUESS (medium) iterator over the element array
    if (self->currentSynchAnimA.size)
        cursor = (long long*)self->currentSynchAnimA.data;
    else
        cursor = nullptr;
    __int64 result;  // src: GUESS (medium) end iterator, also the return value
    for (;;) {
        unsigned curCount = self->currentSynchAnimA.size;  // src: GUESS (low) re-read each iteration
        result = curCount ? (long long)self->currentSynchAnimA.data + 8 * (__int64)curCount : 0;
        if (cursor == (__int64*)result)
            break;
        Opaque_140550b60_elem* elem = (Opaque_140550b60_elem*)*cursor;  // src: GUESS (medium) array element object
        if (elem) {
            hkReferencedObject_AddReference((char*)elem);
            elem = (Opaque_140550b60_elem*)*cursor;
        }
        BGSSynchronizedAnimationInstance_SaveGame((char*)elem, saveBuffer);
        if (elem)
            hkReferencedObject_RemoveReference((char*)elem);
        ++cursor;
    }
    return result;
}
