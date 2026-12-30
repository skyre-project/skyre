// BGSScene: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene.h
#include "array_element.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BGSSceneActionPackage.h"
#include "types/TESCondition.h"
#include "types/Struct_1403a7970.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSScene.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/TESForm.h"
#include "types/BGSSceneAction.h"
#include "types/TESFile.h"
#include "types/BGSBaseAlias.h"
#include "types/TESQuest.h"
#include "types/TESObjectREFR.h"
#include "types/MenuTopicManager.h"
#include <stddef.h>
#include <windows.h>
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/AIProcess.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_pushDword_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pushDword_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_1403a76b0_eventHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a76b0_eventHolder {
    unsigned char _pad_0[0xC08];
    unsigned char unkC08[0x8];  // C08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a76b0_eventHolder) == 0xC10, "Struct_1403a76b0_eventHolder layout");
}

namespace {
// Struct_1403a8320_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a8320_singleton {
    unsigned char _pad_0[0xC08];
    unsigned char unkC08[0x8];  // C08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a8320_singleton) == 0xC10, "Struct_1403a8320_singleton layout");
}

namespace {
// Struct_1403a8060_callback: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8060_callback {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a8060_callback) == 0xC, "Struct_1403a8060_callback layout");
}

namespace {
// Struct_1403a8060_menu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8060_menu {
    unsigned char _pad_0[0xDC];
    unsigned char flags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x16B];
    long long unk248;  // 248
};
static_assert(sizeof(Struct_1403a8060_menu) == 0x250, "Struct_1403a8060_menu layout");
}

namespace {
// Struct_1403a8540_refPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8540_refPtr {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a8540_refPtr) == 0x1B, "Struct_1403a8540_refPtr layout");
}

namespace {
// Struct_1403a8aa0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8aa0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a8aa0_unk20) == 0x10, "Struct_1403a8aa0_unk20 layout");
}

namespace {
// Struct_1403a8bb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8bb0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a8bb0_unk00) == 0x48, "Struct_1403a8bb0_unk00 layout");
}

namespace {
// Struct_1403a8320_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a8320_refObj {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a8320_refObj) == 0x30, "Struct_1403a8320_refObj layout");
}

namespace {
struct Struct_1403a6100_vtbl;
}

// Opaque_1403a7190_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a7190_entry;

// Opaque_1403a8540_aiCheck: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a8540_aiCheck;

namespace {
// Struct_1403a6100_action: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a6100_action {
    Struct_1403a6100_vtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1403a6100_action) == 0x8, "Struct_1403a6100_action layout");
}

namespace {
// Struct_1403a6100_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a6100_vtbl {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a6100_vtbl) == 0x48, "Struct_1403a6100_vtbl layout");
}

namespace {
// Struct_1403a8aa0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a8aa0_outPtr {
    unsigned char _pad_0[0x20];
    Struct_1403a8aa0_unk20* handleRef;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a8aa0_outPtr) == 0x30, "Struct_1403a8aa0_outPtr layout");
}

namespace {
// Struct_1403a8bb0_action: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a8bb0_action {
    Struct_1403a8bb0_unk00* unk00;  // 00
    unsigned char _pad_8[0xC];
    char runStateFlags;  // 14  src: GUESS (low) (field of BGSSceneAction)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1403a8bb0_action) == 0x18, "Struct_1403a8bb0_action layout");
}

namespace {
// Struct_1403a8540_actorA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a8540_actorA {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0xF0];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
    unsigned char _pad_100[0x180];
    unsigned int sceneLock;  // 280  src: GUESS (medium)
    unsigned char _pad_284[0x4];
};
static_assert(sizeof(Struct_1403a8540_actorA) == 0x288, "Struct_1403a8540_actorA layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void sub_1403aa380(void*);
extern "C" void BSTArray_dtor_0aa40(void*);  // 14020aa40
extern "C" void sub_1403aa320(void*);
extern "C" void* vtbl_1418592f8[];
namespace {
struct BasePart {
    char pad[0x20];
    __forceinline BasePart() {
        TESForm_ctor((long long*)this);
    }
    __forceinline ~BasePart() {
        TESForm_dtor_e3350((TESForm*)this);
    }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrData {
    char pad[0x08];
    __forceinline ArrData() {
        BSTArrayBase_ctor((char*)this);
    }
};

template <void (*Dtor)(void*)>
struct ArrMember {
    ArrAlloc alloc;
    ArrData data;
    __forceinline ArrMember() : alloc(), data() {}
    __forceinline ~ArrMember() {
        Dtor(this);
    }
};

struct BGSSceneLayout : BasePart {
    ArrMember<sub_1403aa380> a0;
    ArrMember<BSTArray_dtor_0aa40> a1;
    ArrMember<BSTArray_dtor_0aa40> a2;
    ArrMember<BSTArray_dtor_0aa40> a3;
    ArrMember<sub_1403aa320> a4;
    uint64_t f98;
    uint32_t fa0;
    uint32_t fa4;
    char fa8[0x08];
    uint64_t fb0;
    uint8_t fb8;
    uint8_t fb9[3];
    uint32_t fbc;
    uint32_t fc0;

    __forceinline BGSSceneLayout() {
        *(void***)this = vtbl_1418592f8;
    }
};
}
struct Node;
extern "C" char DAT_1418592f8[];
extern "C" void TESCondition_ClearAllConditionItems(void** listHead);  // 1404a6d90
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Releases one array: frees its elements if it has any, and sets its size to 0.
__forceinline void release_pair(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    if (*(void**)array) {
        BSTArrayHeapAllocator_Deallocate((void**)array);
        array->size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&array->size);
    BSTArrayHeapAllocator_dtor((char*)array);
}
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14209a650[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BGSScenePhase_ctor(char* self);  // 1403adb30
extern "C" bool BGSScenePhase_Load(char* self, TESFile* file);  // 1403adbc0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void TESCondition_Load(char* self, TESFile* apFile);  // 1404a6870
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" BGSSceneAction* BGSSceneAction_CreateAction(int actionType);  // 1403aabb0
namespace {
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};

inline void* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

inline unsigned readDword(char* a2, unsigned init) {
    unsigned v = init;
    TESFile_ReadData(a2, &v, 4);
    if ((char)((TESFile*)a2)->isBigEndian) v = _byteswap_ulong(v);
    return v;
}

// append a dword to the heap array {data@arr, cap@arr+8, size@arr+0x10}; the slot is written unless the
// allocator reports failure
inline void pushDword(char* a1, unsigned arr, unsigned v) {
    unsigned i;
    {
        HeapFunctor f(a1 + arr);
        i = BSTArrayBase_AddUninitialized((unsigned*)(a1 + arr + 0x10), &f, ((Struct_pushDword_a1*)((char*)a1 + arr))->unk08, 4);
    }
    if (i != 0xFFFFFFFFu)
        ((unsigned*)(*(char**)(a1 + arr)))[i] = v;
}

typedef void (*VF2)(char*, char*);
typedef char (*VF2b)(char*, char*);
typedef void (*VF1)(char*, int);
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" long long BGSScenePhase_InitItem(long long self, BGSScene* a2);  // 1403adc50
extern "C" __int64 TESCondition_InitItem(void** self, TESForm* apOwner);  // 1404a6940
extern "C" void* BGSStoryEventManager_ctor_32f90(char* self);  // 140532f90
extern "C" unsigned BGSStoryEventManager_GetEventIndex(char* self, unsigned long long key);  // 140533200
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14174a530();
extern "C" char DAT_1431dfd00[];
extern "C" int DAT_1431dfd68;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct ListenerList;
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void** SceneResultsCallBack_delete(void** self, char freeMemory);  // 1403a5e00
extern "C" void BGSScene_SetSceneActive(long long* self, char enable, unsigned long long p3, unsigned long long p4);  // 1403a8060
extern "C" int BGSScene_CanActorsRunSceneFunctor_call(char* state, unsigned int aliasId);  // 1403a9a00
extern "C" int ListenerList_Dispatch(long long self, void** evt);  // 1403aa810
extern "C" float GetRandomFloatInRange(float a, float b);  // 14041fa20
extern "C" char vtbl_141858b80[];
extern "C" float DAT_14209f968;
extern "C" float DAT_14209f980;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" char DAT_1431e02a8;
extern "C" float DAT_1431e0310;
namespace {

struct CheckCtx {
    void* self;
    uint8_t res;
    uint8_t b1;
    uint8_t b2;
};

struct SceneCallback {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    uint32_t handle;
    uint32_t pad14;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SceneCallback(uint32_t h) {
        refCount = 0;
        vtbl = vtbl_141858b80;
        handle = h;
    }
};

struct CallbackPtr {
    SceneCallback* p;

    __forceinline CallbackPtr(SceneCallback* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~CallbackPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct SceneEvent {
    CallbackPtr cb;
    uint32_t handle;
    uint32_t zero;

    __forceinline SceneEvent(SceneCallback* ptr, uint32_t h) : cb(ptr), handle(h), zero(0) {}
};

}
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_143275608;
extern "C" void* ConditionCheckParams_ctor_a6660(char* self, void* a, void* b, char* p);  // 1404a6660
extern "C" char TESCondition_IsTrue_a6e70(void*, void*);  // 1404a6e70
extern "C" char BGSScenePhase_StartPhase(void*, void*, unsigned);  // 1403adcc0
extern "C" char BGSScenePhase_EndPhase(void*, void*, unsigned, char);  // 1403ade60
extern "C" int BGSScene_SetCurrentActionCompleteFunctor_call(void*, void*);  // 1403a97a0
namespace {
struct StepCtx {
    char* obj;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)
};
}
extern "C" void BGSScenePhase_ResetRunFlags(long long, int);  // 1403ae110
extern "C" void TESQuest_SetEnabled_d0390(long long, int);  // 1403d0390
extern "C" void* DAT_141858b80[];
struct ListenerList_1403a8320;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" int BGSScene_AddorRemoveSceneOnActors(void* ctx, int formId);  // 1403a9630
extern "C" void DebugLog_Printf(const char* fmt, ...);  // 1401b5300
extern "C" bool sub_1406f7280(char* self);
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_14209f950;
namespace {

// Resolves a smart handle on construction and releases its refcount on scope exit.
struct RefGuard {
    char* refPtr;  // src: GUESS (medium)
    __forceinline RefGuard(unsigned* handle) : refPtr(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &refPtr);
    }
    __forceinline ~RefGuard() {
        if (refPtr) {
            char* refCountBlock = refPtr + 0x20;  // src: GUESS (medium)
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refCountBlock)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)refCountBlock)->DeleteThis();
            }
        }
    }
};

}
extern "C" unsigned char sub_1403aa110(char* a, unsigned b);
namespace {
struct Elem {
    char pad[0x14];
    unsigned char flags;
};

struct Arr {
    Elem** data;
    uint64_t pad88;
    unsigned int size;
};

__forceinline unsigned int FindByPred(Arr* arr /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) {
    unsigned int n = arr->size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            unsigned char ok = sub_1403aa110((char*)arr->data[i], key);  // src: GUESS (medium)
            idx = ok ? i : 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}
}
extern "C" long long sub_1403ae090(char* self, BGSSaveGameBuffer* buf);
extern "C" char dword_1431E0310[];
extern "C" void BGSScenePhase_LoadGame(char* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 1403ae030
namespace {
struct TempSubRecord {
    char data[0x18];
    __forceinline TempSubRecord() {
        BGSScenePhase_ctor(data);
    }
    __forceinline ~TempSubRecord() {
        ((BGSScene*)data)->ClearLists();
    }
};
}
extern "C" void TESForm_Revert();  // 1401e5850
namespace {
struct Ctx {
    void* self;  // src: GUESS (medium)
    unsigned char flag;  // src: GUESS (medium)
};
}
namespace {
// Struct_1403a8830_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8830_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a8830_unk20) == 0x10, "Struct_1403a8830_unk20 layout");
}
namespace {
// Struct_1403a8830_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a8830_refCounted {
    unsigned char _pad_0[0x20];
    Struct_1403a8830_unk20* handleRef;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a8830_refCounted) == 0x30, "Struct_1403a8830_refCounted layout");
}
extern "C" unsigned* TESQuest_GetAliasedRef(char* self, unsigned* out, unsigned key);  // 1403d8590
extern "C" bool BGSSceneAction_GetInPhaseRange(char* obj, unsigned id);  // 1403ab0f0
namespace {
struct Ctx_1403a8830 {
    char* self;
    char flag;
};
}
extern "C" void CalculateDialogueActionPlayerFOVFunctor_call(void* self, void* rec);  // 1403aa190
namespace {
struct Rec24 {
    long long a;
    unsigned long long b;
    unsigned int c;
};
}
namespace {
struct RefGuard_1403a9c70 {
    char* p;
    __forceinline ~RefGuard_1403a9c70() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_1403a9d90_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a9d90_data {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a9d90_data) == 0x38, "Struct_1403a9d90_data layout");
}
namespace {
struct RefRel {
    char* obj;  // src: GUESS (medium) (refcounted object released on scope exit)
    ~RefRel() {
        if (obj && ((((long)_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1)) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_1403a9e40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a9e40_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a9e40_unk00) == 0x48, "Struct_1403a9e40_unk00 layout");
}
namespace {
// Struct_1403a9e40_file: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a9e40_file {
    Struct_1403a9e40_unk00* unk00;  // 00
    unsigned char _pad_8[0xC];
    char flags;  // 14  src: GUESS (low)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1403a9e40_file) == 0x18, "Struct_1403a9e40_file layout");
}
namespace {
// Struct_1403a6420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSScene at the same offsets
struct Struct_1403a6420_self {
    unsigned char _pad_0[0x38];
    void* actors;  // 38
    unsigned char _pad_40[0x8];
    int count;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    void* actorFlags;  // 50
    unsigned char _pad_58[0x8];
    int secondaryCount;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    void* actorProgressionFlags;  // 68
    unsigned char _pad_70[0x8];
    int tertiaryCount;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1403a6420_self) == 0x80, "Struct_1403a6420_self layout");
}
namespace {
// Struct_1403a66c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSScene at the same offsets
struct Struct_1403a66c0_self {
    unsigned char _pad_0[0x20];
    void* phases;  // 20
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403a66c0_self) == 0x38, "Struct_1403a66c0_self layout");
}
// Find key a2 in int array at this+0x38 (count this+0x48); if index < this+0x78, apply bit op (mode a4) to word at this+0x68[idx].
struct TESQuest;
namespace {
// Struct_1403a7c30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a7c30_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a7c30_unk00) == 0x38, "Struct_1403a7c30_unk00 layout");
}
namespace {
// Struct_1403a7c30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a7c30_entry {
    Struct_1403a7c30_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned int actorID;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    char actionFlags;  // 14  src: GUESS (low)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1403a7c30_entry) == 0x18, "Struct_1403a7c30_entry layout");
}
namespace {
// Struct_1403a7c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSScene at the same offsets
struct Struct_1403a7c30_self {
    unsigned char _pad_0[0x80];
    void* actions;  // 80
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
    void* parentQuest;  // 98  // src: FO4_PDB (confidence: medium) (BGSScene::pParentQuest)
};
static_assert(sizeof(Struct_1403a7c30_self) == 0xA0, "Struct_1403a7c30_self layout");
}
// 1403d8590
namespace {
struct HandleRel {
    char* p;  // src: GUESS (medium) ref-counted object released on scope exit
    __forceinline ~HandleRel() {
        if (p) {
            unsigned old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
struct TESForm;
namespace {
// Struct_1403a8a70_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a8a70_form {
    unsigned char _pad_0[0xB0];
    unsigned char isPlaying[0x3];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isScriptCallbackReceived[0x5];           // B3  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a8a70_form) == 0xB8, "Struct_1403a8a70_form layout");
}
namespace {
// Struct_1403a94b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a94b0_unk00 {
    unsigned char _pad_0[0x98];
    char* parentQuest;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a94b0_unk00) == 0xA0, "Struct_1403a94b0_unk00 layout");
}
namespace {
// Struct_1403a94b0_ch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a94b0_ch {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a94b0_ch) == 0x100, "Struct_1403a94b0_ch layout");
}
namespace {
// Struct_1403a94b0_action: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a94b0_action {
    unsigned char _pad_0[0x8];
    unsigned int aliasId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    unsigned char flags;  // 14  src: GUESS (medium)
    unsigned char _pad_15[0xB];
    unsigned long long editorLocation;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a94b0_action) == 0x28, "Struct_1403a94b0_action layout");
}
extern "C" unsigned long long Actor_GetEditorLocCoord(void* a);  // 1406ea7f0
// 1406ea7f0
namespace {
struct RefGuard_1403a94b0 {
    char* p;
    __forceinline ~RefGuard_1403a94b0() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
struct Actor;
namespace {
// Struct_1403a7d20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a7d20_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a7d20_unk00) == 0x40, "Struct_1403a7d20_unk00 layout");
}
namespace {
// Struct_1403a7d20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a7d20_entry {
    Struct_1403a7d20_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned int aliasId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    unsigned char flags;  // 14  src: GUESS (medium)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1403a7d20_entry) == 0x18, "Struct_1403a7d20_entry layout");
}
namespace {
// Struct_1403a7d20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSScene at the same offsets
struct Struct_1403a7d20_self {
    unsigned char _pad_0[0x80];
    void* actions;  // 80
    unsigned char _pad_88[0x8];
    unsigned int actionCount;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    void* parentQuest;  // 98
};
static_assert(sizeof(Struct_1403a7d20_self) == 0xA0, "Struct_1403a7d20_self layout");
}
extern "C" long long sub_1403ac6e0(void* a, void* b, Actor* c);

// sub_1403a5fd0  name: BGSScene::BGSScene  // src: LE_MAP (??0BGSScene@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403a5fd0: BGSScene constructor
char* BGSScene::Construct() {
    SKD_FN(1403a5fd0);
    __assume(this != nullptr);
    BGSSceneLayout* layout = new ((char*)this) BGSSceneLayout();  // src: GUESS (medium)
    layout->f98 = 0;
    TESCondition_ctor((char*)&layout->fa8);
    _ReadWriteBarrier();
    unsigned* tagSlot = &tls_memContext;  // src: GUESS (low)
    unsigned savedTag = *tagSlot;  // src: GUESS (low)
    *((uint8_t*)layout + 0x1A) = 0x7A;
    layout->fa0 = 0;
    layout->fb0 = 0;
    layout->fbc = 0xFFFFFFFFu;
    layout->fc0 = 0x7F7FFFFFu;
    layout->fb8 = 0;
    *tagSlot = savedTag;
    return (char*)layout;
}

// sub_1403a6100  name: BGSScene::~BGSScene  // src: GUESS (confidence: high) (teardown resets vtable, releases arrays, tail-calls base dtor)
// BGSScene teardown: reset vtable, release arrays/holders, tail-call base dtor sub_1401e3350.
void BGSScene::Destruct() {
    SKD_FN(1403a6100);
    try {
        *(void**)this = BGSScene_vftable;
        unsigned actorIdx = 0;  // src: GUESS (medium)
        for (actorIdx = 0; actorIdx < this->phases.size; ++actorIdx) {
            char* entries = (char*)this->phases.data;  // src: GUESS (medium)
            BGSScene* actor = (BGSScene*)*ARRAY_ELEMENT(char*, entries, actorIdx);  // src: GUESS (medium)
            if (actor) {
                actor->ClearLists();
                operator_delete_sized(actor, 0x18);
            }
        }
        if (this->phases.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->phases);
            this->phases.size = 0;
        }
        unsigned actionIdx = 0;  // src: GUESS (medium)
        for (actionIdx = 0; actionIdx < this->actions.size; ++actionIdx) {
            Struct_1403a6100_action* action = (Struct_1403a6100_action*)*ARRAY_ELEMENT(void**, this->actions.data, actionIdx);  // src: GUESS (medium)
            if (action) {
                void** vtbl = *(void***)action;  // src: GUESS (medium)
                ((PolymorphicObject*)action)->DeletingDtor(1);
            }
        }
        if (this->actions.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->actions);
            this->actions.size = 0;
        }
        if (this->actors.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->actors);
            this->actors.size = 0;
        }
        TESCondition_ClearAllConditionItems((void**)&this->conditions);
        TESCondition_dtor((Node**)&this->conditions);
        if (this->actions.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->actions);
            this->actions.size = 0;
        }
        BSTArrayHeapAllocator_dtor(&this->actions);
        release_pair((clib::BSTArray<void>*)&this->actorProgressionFlags);
        release_pair((clib::BSTArray<void>*)&this->actorFlags);
        release_pair((clib::BSTArray<void>*)&this->actors);
        release_pair((clib::BSTArray<void>*)&this->phases);
        this->TESForm::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1403a68d0  name: BGSScene::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403a68d0 -- subrecord loader of a scene-like form (a1 = form, a2 = load buffer): base loaders, then per
// subrecord: EDID, VMAD, OBND, CTDA (+0xA8), ALID (appends to three dword arrays at +0x38/+0x68/+0x50),
// ANAM (a typed action object from sub_1403aabb0, loaded and added once to the array at +0x80), HNAM (a
// 0x18-byte object added to the array at +0x20, alloc tag 0x6E), DNAM/LNAM (dwords into the arrays at
// +0x68/+0x50 at the running index), FNAM (+0xA0) and PNAM (qword at +0x98). Returns the last advance status.
unsigned int BGSScene::Load_1403a68d0(TESFile* mod /* src: COMMONLIB (vtable Load a_mod) */) {
    SKD_FN(1403a68d0);
    char hasNext = 1;  // src: GUESS (medium) (advance status returned to caller)
    unsigned idx = 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    do {
        unsigned t = mod->GetCurrentSubRecordType();
        if (!t)
            break;
        switch (t) {
        case 0x4D414E46:  // FNAM
            mod->ReadData(&this->flags, 4);
            if (*(char*)&mod->isBigEndian)
                this->flags = _byteswap_ulong(this->flags);
            break;
        case 0x4D414E4C: {  // LNAM
            unsigned v = readDword((char*)mod, 0);
            ((unsigned*)this->actorFlags.data)[idx] = v;
            break;
        }
        case 0x4D414E50: {  // PNAM
            unsigned v = readDword((char*)mod, 0);
            *(unsigned long long*)&this->parentQuest = v;
            break;
        }
        case 0x4D414E48: {  // HNAM
            unsigned* p = &tls_memContext;
            unsigned saved = *p;
            *p = 0x6E;
            TESCondition* o = (TESCondition*)mmAlloc(0x18);
            char* node = 0;  // src: GUESS (low) (0x18-byte object built from the alloc)
            if (o) node = BGSScenePhase_ctor((char*)o);
            if (BGSScenePhase_Load(node, mod)) {
                unsigned i;
                {
                    HeapFunctor f((char*)&this->phases);
                    i = BSTArrayBase_AddUninitialized(&this->phases.size, &f, this->phases.capacity, 8);
                }
                if (i != 0xFFFFFFFFu)
                    ((char**)this->phases.data)[i] = node;
            } else if (node) {
                ((BGSScene*)node)->ClearLists();
                operator_delete_sized(node, 0x18);
            }
            *p = saved;
            break;
        }
        case 0x4D414E44: {  // DNAM
            unsigned v = readDword((char*)mod, 0);
            ((unsigned*)this->actorProgressionFlags.data)[idx++] = v;
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x4D414E41: {  // ANAM
            unsigned short ty = 0;
            mod->ReadData(&ty, 2);
            if (*(char*)&mod->isBigEndian) ty = _rotr16(ty, 8);
            BGSSceneAction* action = BGSSceneAction_CreateAction(ty);  // src: GUESS (medium) (typed action object)
            if (((char (*)(char*, char*))(*(const BGSSceneAction_vtbl**)action)->LoadSceneAction)((char*)action, (char*)mod)) {
                unsigned n = this->actions.size;
                bool found = false;
                for (unsigned i = 0; i < n; i++)
                    if (((char**)this->actions.data)[i] == (char*)action) {
                        found = true;
                        break;
                    }
                if (!found) {
                    unsigned i;
                    {
                        HeapFunctor f((char*)&this->actions);
                        i = BSTArrayBase_AddUninitialized(&this->actions.size, &f, this->actions.capacity, 8);
                    }
                    if (i != 0xFFFFFFFFu)
                        ((char**)this->actions.data)[i] = (char*)action;
                }
            } else if (action) {
                ((PolymorphicObject*)action)->DeletingDtor(1);
            }
            break;
        }
        case 0x44494C41: {  // ALID
            unsigned v = readDword((char*)mod, 0xFFFFFFFFu);
            pushDword((char*)this, offsetof(BGSScene, actors), v);
            pushDword((char*)this, offsetof(BGSScene, actorProgressionFlags), *(unsigned*)g_BGSScene_Load_int);
            pushDword((char*)this, offsetof(BGSScene, actorFlags), 0);
            break;
        }
        case 0x41445443:  // CTDA
            TESCondition_Load((char*)&this->conditions, mod);
            break;
        case 0x44414D56:  // VMAD
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x44494445: {  // EDID
            unsigned* p = &tls_memContext;
            unsigned saved = *p;
            *p = 0x65;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            mod->ReadData((void*)buf, 0x200);
            this->SetFormEditorID((const char*)buf);
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            *p = saved;
            break;
        }
        default:
            break;
        }
        hasNext = mod->NextChunk();
    } while (hasNext);
    return (unsigned int)(unsigned char)(hasNext);
}

// sub_1403a6e30  name: BGSScene::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403a6e30: resolves parent form, updates child arrays, or cleans up on failure
void BGSScene::InitItemImpl() {
    SKD_FN(1403a6e30);
    if (((this->formFlags >> 3) & 1) != 0)
        return;

    // parent form id taken from the low dword of the parentQuest slot
    unsigned int parentFormID = (unsigned long long)this->parentQuest;  // src: GUESS (medium)
    TESFile* parentFile = TESForm_GetFile(this, -1);
    TESForm_AddCompileIndex(&parentFormID, parentFile);
    TESQuest* parentForm = (TESQuest*)TESForm_GetFormByNumericID(parentFormID);  // src: GUESS (medium)

    if (parentForm && parentForm->formType == 0x4D) {
        this->parentQuest = parentForm;
        parentForm->AddScene(this);

        if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
            if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
                try {
                    BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
                    crt_atexit(dtor_14174a530);
                    crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
                } catch (...) {
                    throw;
                }
            }
        }

        if (parentForm->eventID == BGSStoryEventManager_GetEventIndex(g_BGSStoryEventManager, 0x41494441)) {
            this->flags |= 0x10u;
            this->isRandomScene = 1;
        }

        for (unsigned int i = 0; i < this->phases.size; ++i) {
            BGSScenePhase_InitItem(((long long*)this->phases.data)[i], this);
        }

        unsigned int aliasIdx = 0;  // src: GUESS (medium)
        if (this->actors.size != 0) {
            unsigned int aliasCount;  // src: GUESS (low)
            do {
                BGSBaseAlias* res = this->parentQuest->GetAliasByID(((unsigned int*)this->actors.data)[aliasIdx]);
                aliasCount = this->actors.size;
                if (!res) {
                    if (aliasCount == 1) {
                        if (this->actors.data != 0) {
                            this->actors.size = 0;
                            aliasCount = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(&this->actors.size, (char*)this->actors.data, aliasIdx, aliasIdx + 1, aliasCount - aliasIdx - 1, 4);  // src: GUESS (low)
                        aliasCount = --this->actors.size;
                    }
                    --aliasIdx;
                }
                ++aliasIdx;
            } while (aliasIdx < aliasCount);
        }

        unsigned int actionIdx = 0;  // src: GUESS (medium)
        unsigned int* actionCountPtr = &this->actions.size;  // src: GUESS (medium)
        if (*actionCountPtr != 0) {
            unsigned int actionCount;  // src: GUESS (low)
            do {
                unsigned long long off = 8ULL * actionIdx;
                BGSSceneActionPackage* elem = *(BGSSceneActionPackage**)((char*)this->actions.data + off);  // src: GUESS (confidence: medium) (read off the code: elem -> BGSSceneActionPackage)
                elem->InitItem(this);

                elem = *(BGSSceneActionPackage**)((char*)this->actions.data + off);
                if (this->parentQuest->GetAliasByID(elem->actorID)) {
                    actionCount = *actionCountPtr;
                } else {
                    elem = *(BGSSceneActionPackage**)((char*)this->actions.data + off);
                    elem->OnDelete();
                    actionCount = *actionCountPtr;
                    if (actionCount == 1) {
                        if (this->actions.data != 0) {
                            *actionCountPtr = 0;
                            actionCount = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(actionCountPtr, (char*)this->actions.data, actionIdx, actionIdx + 1, actionCount - actionIdx - 1, 8);  // src: GUESS (low)
                        actionCount = --*actionCountPtr;
                    }
                    --actionIdx;
                }
                ++actionIdx;
            } while (actionIdx < actionCount);
        }
    } else {
        for (unsigned int j = 0; j < this->phases.size; ++j) {
            BGSScene* phaseScene = (BGSScene*)(((char**)this->phases.data)[j]);
            if (phaseScene) {
                phaseScene->ClearLists();
                operator_delete_sized(phaseScene, 0x18);
            }
        }
        for (unsigned int k = 0; k < this->actions.size; ++k) {
            char* actionPtr = ((char**)this->actions.data)[k];
            if (actionPtr) {
                ((PolymorphicObject*)actionPtr)->DeletingDtor(1);
            }
        }
        if (this->phases.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->phases);
            this->phases.size = 0;
        }
        if (this->actions.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->actions);
            this->actions.size = 0;
        }
        if (this->actors.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->actors);
            this->actors.size = 0;
        }
        this->parentQuest = nullptr;
    }

    TESCondition_InitItem((void**)&this->conditions, this);
    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_1403a7190  name: BGSScene::ClearData  // src: LE_MAP (?ClearData@BGSScene@@UAEXXZ, rv7: TESForm vtable slot 5 = ClearData (CommonLib TESForm.h '// 05'; LE map slot 5 BGSScene::ClearData; Fallout 4 BGSScene::ClearData); the COMMONLIB name InitializeData comes from BGSScene.h, which labels slot 05 InitializeData; replaces COMMONLIB BGSScene::InitializeData, closed triangle, hand check: body deletes every phase and action, frees the phase/action/actor arrays and zeroes their sizes: a clear)
// sub_1403a7190: clears two owned pointer arrays (+0x20/+0x30, +0x80/+0x90) and tail-calls sub_1404a6d90(this+0xA8).
void BGSScene::InitializeData() {
    SKD_FN(1403a7190);
    unsigned index;  // src: GUESS (medium)
    for (index = 0; index < this->phases.size; index++) {
        void** arr = (void**)this->phases.data;  // src: GUESS (medium)
        Opaque_1403a7190_entry* entry = (Opaque_1403a7190_entry*)arr[index];  // src: GUESS (medium)
        if (entry) {
            ((BGSScene*)arr[index])->ClearLists();
            operator_delete_sized(entry, 0x18);
        }
    }
    if (this->phases.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->phases);
        this->phases.size = 0;
    }
    unsigned actionIndex;  // src: GUESS (medium)
    for (actionIndex = 0; actionIndex < this->actions.size; actionIndex++) {
        void** actionArr = (void**)this->actions.data;  // src: GUESS (medium)
        void* action = actionArr[actionIndex];  // src: GUESS (medium)
        if (action)
            ((PolymorphicObject*)action)->DeletingDtor(1);
    }
    if (this->actions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->actions);
        this->actions.size = 0;
    }
    if (this->actors.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->actors);
        this->actors.size = 0;
    }
    TESCondition_ClearAllConditionItems((void**)&this->conditions);
}

// sub_1403a7630  name: BGSScene::ComputeSceneActorFlagValue  // src: LE_MAP (matched by reading the code, confidence: high: finds the reference's alias in actors and tests a bit of actorFlags; LE map TESObjectREFR*, SCENE_ACTOR_FLAG)
// sub_1403a7630 -- does the record identified by sub_1403a9f60(self) (found by linear search in the id array at +0x38,
// count +0x48) have bit `bit` set in its mask word (array at +0x50, count +0x60)?
bool BGSScene::sub_1403a7630(TESObjectREFR* unused /* src: GUESS (medium) -- unread parameter */, unsigned bit /* src: GUESS (medium) -- bit index into mask word */) {
    SKD_FN(1403a7630);
    unsigned record_id = this->GetReferencesSceneID(unused);  // src: GUESS (medium)
    unsigned found_index = 0xffffffffu;  // src: GUESS (medium) -- sentinel for "not found"
    unsigned id_count = this->actors.size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (id_count) {
        do {
            if (found_index != 0xffffffffu) break;
            if (((int*)this->actors.data)[i] == (int)record_id) found_index = i;
            ++i;
        } while (i < id_count);
    }
    if (found_index < this->actorFlags.size) {
        unsigned mask_word = ((unsigned*)this->actorFlags.data)[found_index];  // src: GUESS (medium)
        if ((mask_word >> (bit & 0x1f)) & 1) return true;
    }
    return false;
}

// sub_1403a76b0  name: BGSScene::Update  // src: GUESS (confidence: medium) (updates state flags at self+0xB0..0xB8, sends scene-start event via ScriptEventSourceHolder, checks )
// sub_1403a76b0: scene state update and callback registration
void BGSScene::Update() {
    SKD_FN(1403a76b0);
    if (!*(uint8_t*)&this->isPlaying)
        return;

    if (this->isStopPending && this->isScriptCallbackReceived) {
        this->SetSceneActive(0, 0, 0);
        return;
    }

    // first entry of the topLevelBranches array (0x98)
    TESQuest* branchData = this->parentQuest;  // src: GUESS (low)
    if (branchData) {
        uint8_t flags = *(uint8_t*)&branchData->data.flags;
        if (!(flags & 1) || ((flags >> 7) & 1) || branchData->promoteTask != nullptr) {
            this->SetSceneActive(0, 0, 0);
            return;
        }
    }

    if ((int32_t)this->startPhase == -1) {
        bool ok = true;  // src: GUESS (medium)
        CheckCtx ctx;
        *(uint16_t*)&ctx.res = 1;
        ctx.b2 = 0;
        ctx.self = this;

        this->UpdateRandomScene();

        uint32_t count = this->actors.size;  // src: GUESS (medium)
        if (count) {
            uint32_t* it = (uint32_t*)this->actors.data;  // src: GUESS (medium)
            uint32_t* end = it + count;  // src: GUESS (medium)
            if (it != end) {
                do {
                    if (BGSScene_CanActorsRunSceneFunctor_call((char*)&ctx, *it) != 1)
                        break;
                    ++it;
                } while (it != end);
                ok = ctx.res != 0;
            }
        }

        if (this->isRandomScene) {
            if (g_BGSScene_flag || fAnotherRandomSceneTimer > 0.0f)
                return;
            g_BGSScene_flag = 1;
            fAnotherRandomSceneTimer = GetRandomFloatInRange(fRandomSceneAgainMinTime, fRandomSceneAgainMaxTime);
        }

        if (ok) {
            CallbackPtr cb(new SceneCallback(this->formID));  // src: GUESS (medium)
            uint32_t h = this->formID;  // src: GUESS (medium)
            Struct_1403a76b0_eventHolder* eventHolder = (Struct_1403a76b0_eventHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            {
                SceneEvent evt(cb.p, h);  // src: GUESS (medium)
                ListenerList_Dispatch((long long)&eventHolder->unkC08, (void**)&evt);
            }
            this->startPhase = 0;
            this->ForEachAction(1);
            this->isPaused = 1;
        }
    } else if (this->isScriptCallbackReceived) {
        if (!this->isRandomScene && !this->isPausedForCombat && !this->isPausedForPlayerDialogue && !this->isPausedForOutsideAction)
            this->isPaused = 0;
        this->isScriptCallbackReceived = 0;
    } else if (this->isPaused) {
        if (this->isPausedForPlayerDialogue) {
            if (!*(uint8_t*)&MenuTopicManager_pInstance->menuOpen) {
                this->isPausedForPlayerDialogue = 0;
                if (!this->isPausedForCombat && !this->isPausedForOutsideAction && !this->isRandomScene) {
                    this->isPaused = 0;
                    this->ProcessActions_1403a9420();
                }
            }
        }
    }
}

// sub_1403a7970  name: BGSScene::RunScene  // src: FO4_PDB (?RunScene@BGSScene@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1403a7970 -- per-tick step of a scripted sequence: current step index (+0xbc) vs step count (+0x30). Past the
// end it counts down the wait timer (+0xc0) then either wraps (sub_1403a9330) or finishes (sub_1403a8060); while
// inside, it evaluates the step's pre-condition list (+0x80/+0x90) and advances the index when the step succeeds.
void BGSScene::RunScene() {
    SKD_FN(1403a7970);
    unsigned stepIdx = this->startPhase;  // src: GUESS (medium)
    if (stepIdx == 0xffffffffu) return;
    if (*(char*)&this->isPlaying == 0) return;
    if ((char)this->isPaused != 0) return;
    if (stepIdx >= this->phases.size) {
        // past the last step: count down the wait timer before wrapping or finishing
        float waitTimer = this->aiWalkAwayTimerForConversation;  // src: GUESS (medium)
        if (0.0f < waitTimer && waitTimer != kFloat_Max) {
            this->aiWalkAwayTimerForConversation = waitTimer - appTimer_2;
            return;
        }
        *(uint32_t*)&this->aiWalkAwayTimerForConversation = 0x7f7fffffu;
        if ((this->flags >> 3) & 1) {
            char condBuf[64];  // src: GUESS (low)
            ConditionCheckParams_ctor_a6660(condBuf, 0, 0, (char*)this);
            if (TESCondition_IsTrue_a6e70(&this->conditions, condBuf)) {
                // wrap to the first step (ProcessActions)
                this->startPhase = 0;
                this->arePhaseActionsComplete = 0;
                this->ProcessActions_1403a9330();
                return;
            }
        }
        // finish the scene (SetEnabled)
        ((void (*)(void*, int))BGSScene_SetSceneActive)(this, 0);
        return;
    }
    Struct_1403a7970* step = (Struct_1403a7970*)((char**)this->phases.data)[stepIdx];  // src: GUESS (medium)
    if (!step) return;
    if (step->isRunning == 0) {
        if (BGSScenePhase_StartPhase(step, this, stepIdx)) return;
        if (step->isWaitingForScript != 0) return;
    } else {
        // evaluate the step's pre-condition list (ProcessAliasedRef per entry)
        StepCtx ctx;  // src: GUESS (medium)
        ctx.ok = 1;
        ctx.obj = (char*)this;
        ctx.idx = stepIdx;
        unsigned condCount = this->actions.size;  // src: GUESS (medium)
        bool condsPassed = (condCount == 0);  // src: GUESS (medium)
        if (!condsPassed) {
            void** cond = (void**)this->actions.data;  // src: GUESS (medium)
            void** condEnd = cond + condCount;  // src: GUESS (medium)
            if (cond == condEnd) {
                condsPassed = true;
            } else {
                do {
                    if (BGSScene_SetCurrentActionCompleteFunctor_call(&ctx, *cond) != 1) break;
                    cond = cond + 1;
                } while (cond != condEnd);
                if (ctx.ok != 0) condsPassed = true;
            }
        }
        char flag;  // src: GUESS (medium)
        if (condsPassed) {
            this->arePhaseActionsComplete = 1;
            flag = 1;
        } else {
            flag = this->arePhaseActionsComplete;
        }
        if (BGSScenePhase_EndPhase(step, this, this->startPhase, flag) == 0) return;
        this->arePhaseActionsComplete = 0;
    }
    this->startPhase = (int)this->startPhase + 1;
}

// sub_1403a7b50  name: BGSScene::CanActorsRunScene  // src: FO4_PDB (?CanActorsRunScene@BGSScene@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1403a7b50: iterate object's id array with visitor, then one-time float init gated by flag at +0xb5.
char BGSScene::CanActorsRunScene() {
    SKD_FN(1403a7b50);
    char result = 1;  // src: GUESS (medium)
    struct Ctx {
        void* p;  // src: GUESS (low)
        short s;  // src: GUESS (low)
        char c;  // src: GUESS (low)
    } ctx;  // src: GUESS (medium)
    ctx.p = this;
    ctx.s = 1;
    ctx.c = 0;
    // BGSScene::UpdateRandomScene
    this->UpdateRandomScene();
    unsigned int idCount = this->actors.size;  // src: GUESS (medium)
    if (idCount) {
        // visit each id; stop early if the visitor rejects one
        // visitor is BGSScene::UpdateAliasRef
        unsigned int* cursor = (unsigned int*)this->actors.data;  // src: GUESS (medium)
        unsigned int* end = cursor + idCount;  // src: GUESS (medium)
        if (cursor != end) {
            do {
                if (BGSScene_CanActorsRunSceneFunctor_call((char*)&ctx, *cursor) != 1)
                    break;
                ++cursor;
            } while (cursor != end);
            result = *(char*)&ctx.s;
        }
    }
    if (!this->isRandomScene)
        return result;
    // one-time global float init, guarded by a static flag
    // float init uses GetRandomFloatInRange
    if (!g_BGSScene_flag && !(fAnotherRandomSceneTimer > 0.0f)) {
        g_BGSScene_flag = 1;
        fAnotherRandomSceneTimer = GetRandomFloatInRange(fRandomSceneAgainMinTime, fRandomSceneAgainMaxTime);
        return result;
    }
    return 0;
}

// sub_1403a8060  name: BGSScene::SetSceneActive  // src: LE_MAP (?SetSceneActive@BGSScene@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 4.4)
// sub_1403a8060 -- scene-results callback register/teardown toggle on a menu object
void BGSScene::SetSceneActive(char enable /* src: GUESS (high) */, BGSScene* otherScene /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (low) */) {
    SKD_FN(1403a8060);
    BGSScene* bytes = this;  // src: GUESS (low) byte view of this for raw field offsets
    if (*(char*)&bytes->isPlaying == 0) {
        if (enable != 0) {
            void** vt = *(void***)this;  // src: GUESS (low) object vtable pointer
            ((void (*)(void*, unsigned int, unsigned long long, unsigned long long, unsigned long long))((const TESForm_vtbl*)vt)->AddChange)(this, 0x80000000u, (unsigned long long)otherScene, (unsigned long long)quest, 0xfffffffffffffffeull);  // class: RECORDED (receiver seen in the original game)
            *(char*)&bytes->isPlaying = enable;
        }
        return;
    }
    if (enable != 0) return;

    bytes->startPhase = (int)*(long long*)&this->phases.size;
    unsigned int idx = 0;  // src: GUESS (medium) loop index over the child array
    if (bytes->isStopPending == 0) {
        bytes->isScriptCallbackReceived = 0;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        _A0x01a9fa1f__SceneResultsCallBack* obj = (_A0x01a9fa1f__SceneResultsCallBack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) callback object allocated from the memory pool [retyped obj -> _A0x01a9fa1f__SceneResultsCallBack: GUESS (confidence: medium), read off the code]
        if (obj != 0) {
            int tag = bytes->formID;  // src: GUESS (medium) scene form ID copied into the callback
            obj->_refCount = 0;
            *(void**)obj = SceneResultsCallBack_vftable;
            obj->sceneFormID = tag;
        }
        if (obj != 0) _InterlockedIncrement((long*)&obj->_refCount);
        int formID = bytes->formID;  // src: GUESS (medium) scene form ID copied into the event
        s64 scriptHolder = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low) ScriptEventSourceHolder singleton
        if (obj != 0) _InterlockedIncrement((long*)&obj->_refCount);

        // the event the listeners get: ONE 16-byte object {callback, scene form ID, 1} (retail rsp+0x28..+0x37); it was
        // three separate locals, so listeners read stack garbage after the pointer
        struct SceneEvent {
            void* callback;
            int formID;
            int kind;
        } evt;  // src: GUESS (medium) event passed to the listener list
        static_assert(sizeof(SceneEvent) == 0x10, "scene event");
        evt.callback = obj;
        evt.formID = formID;
        evt.kind = 1;
        ListenerList_Dispatch(scriptHolder + 0xc08, (void**)&evt);
        if (evt.callback != 0) {
            if (_InterlockedExchangeAdd((long*)&((Struct_1403a8060_callback*)evt.callback)->refCount, -1) == 1)
                ((PolymorphicObject*)evt.callback)->DeletingDtor(1);
        }
        bytes->isStopPending = 1;

        Struct_1403a8060_menu* menu = (Struct_1403a8060_menu*)(long long)this->parentQuest;  // src: GUESS (low) menu-owned data block at this+0x98
        if ((menu->flags & 1) != 0 && *(char*)&menu->flags >= 0 &&
            menu->unk248 == 0) {
            if (obj == 0) return;
            if (_InterlockedExchangeAdd((long*)&obj->_refCount, -1) != 1) return;
            ((PolymorphicObject*)obj)->DeletingDtor(1);
            return;
        }
        if (obj != 0) {
            if (_InterlockedExchangeAdd((long*)&obj->_refCount, -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }

    Struct_1403a8060_menu* menu = (Struct_1403a8060_menu*)(long long)this->parentQuest;  // src: GUESS (low) menu-owned data block at this+0x98
    if ((menu->flags & 1) == 0 || *(char*)&menu->flags < 0 ||
        menu->unk248 != 0 || bytes->isScriptCallbackReceived != 0) {
        if (g_BGSScene_flag != 0 && bytes->isRandomScene != 0) g_BGSScene_flag = 0;
        this->ForEachAction(0);
        this->ProcessActions_1403a9330();
        if ((int)*(long long*)&this->phases.size != 0) {
            do {
                BGSScenePhase_ResetRunFlags(((long long*)this->phases.data)[(long long)idx], 0);
                idx = idx + 1;
            } while (idx < bytes->phases.size);
        }
        *(int*)&bytes->startPhase = 0xffffffff;
        bytes->arePhaseActionsComplete = 0;
        *(int*)&bytes->aiWalkAwayTimerForConversation = 0x7f7fffff;
        void** vt = *(void***)this;  // src: GUESS (low) object vtable pointer
        ((void (*)(void*, unsigned int))((const TESForm_vtbl*)vt)->RemoveChange)(this, 0x80000000u);  // class: RECORDED (receiver seen in the original game)
        *(short*)&bytes->isScriptCallbackReceived = 0;
        if (bytes->isRandomScene != 0) (*(int*)&fAnotherRandomSceneTimer) = 0;
        *(short*)&bytes->isPausedForCombat = 0;
        bytes->isPausedForOutsideAction = 0;
        *(char*)&bytes->isPlaying = 0;
        if ((bytes->flags >> 1 & 1) != 0) TESQuest_SetEnabled_d0390((long long)this->parentQuest, 0);
    }
}

// sub_1403a8320  name: BGSScene::ForceSceneStart  // src: FO4_PDB (?ForceSceneStart@BGSScene@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 8.9)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403a8320: per-entry release loop, then allocate+register SceneResultsCallBack and run id visitor.
long long BGSScene::ForceSceneStart() {
    SKD_FN(1403a8320);
    BGSScene* self = this;
    unsigned idx;  // src: GUESS (high)
    unsigned long long handleStorage;
    char* smartPtr;  // src: GUESS (medium)
    Struct_1403a8320_refObj* refObj;  // src: GUESS (medium)
    BGSScene* child;  // src: GUESS (low)
    _A0x01a9fa1f__SceneResultsCallBack* callback;  // src: GUESS (medium)
    Struct_1403a8320_singleton* singleton;  // src: GUESS (medium)
    char** listener;  // src: GUESS (low)
    long long result;
    unsigned* entries;  // src: GUESS (medium)
    unsigned* entriesEnd;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {callbackHolder +0x0, eventFormId +0x8, eventKind +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x8 + 0x10];
    using slf_v14_t0 = char*;
    slf_v14_t0& callbackHolder = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);
    static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: callbackHolder overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& eventFormId = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x8);
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: eventFormId overruns its retail slot");
    using slf_v14_t2 = int;
    slf_v14_t2& eventKind = *reinterpret_cast<slf_v14_t2*>(slf_v14 + 0x8 + 0xc);
    static_assert(sizeof(slf_v14_t2) <= 0x4, "splitlocal_fix: eventKind overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x38..0x41 {sceneHolder +0x0, sceneFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x10];
    using slf_v17_t0 = char*;
    slf_v17_t0& sceneHolder = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: sceneHolder overruns its retail slot");
    using slf_v17_t1 = char;
    slf_v17_t1& sceneFlag = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x1, "splitlocal_fix: sceneFlag overruns its retail slot");
    int selfId;  // src: GUESS (low)
    unsigned* refHandle;  // src: GUESS (medium)
    unsigned long long pendingScene, u4;

    for (idx = 0; idx < this->actors.size; ++idx) {
        refHandle = this->parentQuest->GetAliasedRef((unsigned*)&handleStorage, ((unsigned*)this->actors.data)[(size_t)idx]);
        smartPtr = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandle, &smartPtr);
        refObj = (Struct_1403a8320_refObj*)smartPtr;
        if (smartPtr) {
            child = (BGSScene*)(*(char* (**)(char*))(*(char**)refObj + 0x250))((char*)refObj);
            if (child) {
                if (child->isPlaying)
                    child->SetSceneActive(0, (BGSScene*)pendingScene, (TESQuest*)u4);
                (*(void (**)(char*, int))(*(char**)refObj + 0x258))((char*)refObj, 0);
            }
        }
        if (refObj) {
            int prevCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);  // src: GUESS (high)
            if (((prevCount - 1) & 0x3ff) == 0)
                ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
        }
    }
    if (!self->isPlaying) {
        self->AddChange(0x80000000ULL);
        self->isPlaying = 1;
    }
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    callback = (_A0x01a9fa1f__SceneResultsCallBack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    callbackHolder = (char*)callback;
    if (callback) {
        selfId = this->formID;
        callback->_refCount = 0;
        *(void**)callback = SceneResultsCallBack_vftable;
        callback->sceneFormID = selfId;
    } else {
        callback = 0;
    }
    if (callback)
        _InterlockedIncrement((volatile long*)&callback->_refCount);
    selfId = this->formID;
    singleton = (Struct_1403a8320_singleton*)ScriptEventSourceHolder::GetSingleton();
    callbackHolder = (char*)callback;
    if (callback)
        _InterlockedIncrement((volatile long*)&callback->_refCount);
    eventFormId = selfId;
    eventKind = 0;
    ListenerList_Dispatch((long long)&singleton->unkC08, (void**)&callbackHolder);
    listener = (char**)callbackHolder;
    if (callbackHolder && _InterlockedExchangeAdd((volatile long*)(callbackHolder + 8), -1) == 1)
        ((PolymorphicObject*)listener)->DeletingDtor(1);
    this->startPhase = 0;
    sceneFlag = 1;
    sceneHolder = (char*)self;
    result = this->actors.size;
    if ((unsigned)result) {
        entries = (unsigned*)this->actors.data;
        for (entriesEnd = &entries[result]; entries != entriesEnd; ++entries) {
            result = BGSScene_AddorRemoveSceneOnActors(&sceneHolder, *entries);
            if ((int)result != 1)
                break;
        }
    }
    self->isPaused = 1;
    if (callback) {
        if (_InterlockedExchangeAdd((volatile long*)&callback->_refCount, -1) == 1)
            return (long long)((PolymorphicObject*)callback)->DeletingDtor(1);
    }
    return result;
}

// sub_1403a8540  name: BGSScene::SetSceneRandomDialoguePack  // src: LE_MAP (?SetSceneRandomDialoguePack@BGSScene@@QAEXXZ, matched by unique string " %s is trying to start a random scene %s")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403a8540: evaluates and starts a random scene between two actor references
void BGSScene::UpdateRandomScene() {
    SKD_FN(1403a8540);
    if (!this->isRandomScene)
        return;

    Struct_1403a8540_actorA* actorA = nullptr;  // src: GUESS (medium)
    Struct_1403a8540_actorA* actorB = nullptr;  // src: GUESS (medium)
    bool allActors = true;  // src: GUESS (medium)

    uint32_t entryCount = this->actors.size;  // src: GUESS (medium)
    if (!entryCount)
        return;

    uint32_t* entry = (uint32_t*)this->actors.data;  // src: GUESS (medium)
    uint32_t* entryEnd = entry + entryCount;  // src: GUESS (medium)
    if (entry == entryEnd)
        return;

    do {
        uint32_t entryKey = *entry;  // src: GUESS (medium)
        if (entryKey != 0xFFFFFFFF) {
            unsigned handleBuf;  // src: GUESS (low)
            unsigned* handle = this->parentQuest->GetAliasedRef(&handleBuf, entryKey);  // src: GUESS (medium)
            RefGuard refGuard(handle);  // src: GUESS (medium)
            if (refGuard.refPtr) {
                // Only actors with type 0x3E qualify for the scene.
                Struct_1403a8540_actorA* actor = (Struct_1403a8540_actorA*)((((Struct_1403a8540_refPtr*)refGuard.refPtr)->formType == 0x3E) ? refGuard.refPtr : nullptr);  // src: GUESS (medium)
                if (actor) {
                    if (!actorA) {
                        actorA = actor;
                    } else if (!actorB) {
                        actorB = actor;
                    }
                } else {
                    allActors = false;
                }
            }
        }
        if (!allActors)
            break;
        ++entry;
    } while (entry != entryEnd);

    if (!actorA || !actorB)
        return;

    float sceneTimer = fAnotherRandomSceneTimer;  // src: GUESS (medium)
    if (!g_BGSScene_flag) {
        sceneTimer -= appTimer_2;
        fAnotherRandomSceneTimer = sceneTimer;
    }
    if (sceneTimer > 0.0f)
        return;

    if (!((TESObjectREFR*)actorA)->GetCurrentScene() &&
        !((TESObjectREFR*)actorB)->GetCurrentScene()) {
        // Lock both actors via their flag at +0x280 before starting the scene.
        bool lockedActorA = _InterlockedCompareExchange((volatile long*)&actorA->sceneLock, 1, 0) == 0;  // src: GUESS (medium)
        if (!lockedActorA)
            return;
        _mm_mfence();

        bool lockedActorB = (actorA == actorB);  // src: GUESS (medium)
        if (actorA != actorB) {
            lockedActorB = _InterlockedCompareExchange((volatile long*)&actorB->sceneLock, 1, 0) == 0;
            if (!lockedActorB) {
                actorA->sceneLock = 0;
                _mm_mfence();
                return;
            }
            _mm_mfence();
        }

        if (lockedActorB) {
            AIProcess* actorAi = (AIProcess*)actorA->currentProcess;
            if (actorAi && actorB->currentProcess && actorAi->ComputeCanInitiateDialogueWithNPC((Actor*)actorB, (Actor*)actorA, 0)) {
                Opaque_1403a8540_aiCheck* aiCheck = (Opaque_1403a8540_aiCheck*)actorA->currentProcess;  // src: GUESS (medium)
                if (aiCheck && sub_1406f7280((char*)aiCheck)) {
                    ((Actor*)actorA)->InitiateDialogue((Actor*)actorB, nullptr, nullptr);
                } else if (actorB->currentProcess) {
                    ((Actor*)actorB)->InitiateDialogue((Actor*)actorA, nullptr, nullptr);
                }
                this->aiWalkAwayTimerForConversation = fAIWalkAwayTimerForConversation;
                this->isPaused = 1;
                const char* name2 = ((Actor*)actorB)->GetFormEditorID();  // src: GUESS (medium)
                const char* name1 = ((Actor*)actorA)->GetFormEditorID();  // src: GUESS (medium)
                DebugLog_Printf(" %s is now starting a random scene %s", name1, name2);
            } else {
                this->SetSceneActive(0, 0, 0);
            }

            if (actorA != actorB) {
                actorB->sceneLock = 0;
                _mm_mfence();
            }
        }

        actorA->sceneLock = 0;
        _mm_mfence();
        return;
    }

    if (fAnotherRandomSceneTimer <= 0.0f) {
        fAnotherRandomSceneTimer = kFloat_1_copy10;
        const char* name2 = ((Actor*)actorB)->GetFormEditorID();  // src: GUESS (medium)
        const char* name1 = ((Actor*)actorA)->GetFormEditorID();  // src: GUESS (medium)
        DebugLog_Printf(" %s is trying to start a random scene %s", name1, name2);
    }
}

// sub_1403a89b0  name: BGSScene::GetSceneActionComplete  // src: LE_MAP (?GetSceneActionComplete@BGSScene@@QBE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403a89b0: searches array at +0x80 via sub_1403aa110 predicate and returns bit 1 of found element's +0x14 flags
unsigned char BGSScene::GetSceneActionComplete(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(1403a89b0);
    Arr* arr = (Arr*)&this->actions;  // src: GUESS (medium) (actions member sits at +0x80)
    unsigned int idx = FindByPred(arr, key);  // src: GUESS (medium)
    if (idx == 0xFFFFFFFF)
        return 0;
    Elem* elem = arr->data[idx];  // src: GUESS (medium)
    if (elem)
        return (elem->flags >> 1) & 1;
    return 0;
}

// sub_1403a8aa0  name: BGSScene::ExecuteActionsForRef  // src: GUESS (confidence: medium) (loops over scene actions array, matches resolved ref handle to target, calls action vfuncs 0x70/0x78)
// sub_1403a8aa0: iterate this->+0x80 array, match handle against key, release refs, return vfunc results
unsigned BGSScene::ExecuteActionsForRef(Actor* target /* src: GUESS (medium) */, int* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1403a8aa0);
    unsigned result = 0;  // src: GUESS (medium)
    int flag = 0;  // src: GUESS (medium)
    Actor* handle = target;  // src: GUESS (medium)
    Struct_1403a8aa0_outPtr* outPtr;  // src: GUESS (medium)
    Struct_1403a8aa0_outPtr* ptr;  // src: GUESS (medium)
    unsigned count = this->actions.size;  // src: GUESS (high)
    if (count == 0) {
        *outFlag = 0;
        return result;
    }
    unsigned** cur = (unsigned**)this->actions.data;  // src: GUESS (high)
    unsigned** end = cur + count;  // src: GUESS (high)
    if (cur == end) {
        *outFlag = 0;
        return result;
    }
    do {
        unsigned* action = *cur;  // src: GUESS (high)
        if (action) {
            // resolve the alias ref handle for this action, then compare against target
            unsigned* handleRef = this->parentQuest->GetAliasedRef((unsigned*)&handle, action[2]);  // src: GUESS (medium)
            outPtr = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleRef, (char**)&outPtr);
            ptr = outPtr;
            if ((long long)outPtr == (long long)target) {
                result = ((unsigned int (*)(unsigned int*))(*(const BGSSceneAction_vtbl**)action)->GetEmotionType)(action);
                flag = ((BGSSceneAction*)action)->GetEmotionValue();
            }
            // drop the smart-pointer reference taken by GetSmartPointer
            if (ptr && (_InterlockedDecrement((volatile long*)&ptr->refCount) & 0x3FF) == 0)
                ((NiRefObject*)&ptr->handleRef)->DeleteThis();
        }
        ++cur;
    } while (cur != end);
    *outFlag = flag;
    return result;
}

// sub_1403a8bb0  name: BGSScene::IsScenePackageActionActive  // src: FO4_PDB (?IsScenePackageActionActive@BGSScene@@QEAA_NPEAVTESPackage@@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 10.4)
// sub_1403a8bb0: iterate array at +0x80 (count +0x90), call vfunc+0x40 on entries with flag bit 0x14&1 until one returns true.
unsigned char BGSScene::IsScenePackageActionActive(TESPackage* visitorData /* src: GUESS (low) */, Actor* visitorExtra /* src: GUESS (low) */) {
    SKD_FN(1403a8bb0);
    unsigned int count = this->actions.size;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    if (!count)
        return 0;
    void** entry = (void**)this->actions.data;  // src: GUESS (medium)
    void** entryEnd = entry + count;  // src: GUESS (medium)
    for (; entry != entryEnd; ++entry) {
        Struct_1403a8bb0_action* action = (Struct_1403a8bb0_action*)*entry;  // src: GUESS (medium)
        if (action) {
            // flag byte at +0x14; bit 0 selects actions to query
            if ((action->runStateFlags & 1) != 0) {
                result = ((unsigned char (*)(void*, void*, void*, void*))(*(const BGSSceneAction_vtbl**)action)->IsPackageActive)(action, this, visitorData, visitorExtra);
                if (result)
                    break;
            }
        }
    }
    return result;
}

// sub_1403a8c60  name: BGSScene::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1403a8c60: serialize object fields (a1 = object, a2 = stream/context) via sub_140639f00 and per-element virtual dispatch.
void BGSScene::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) save stream/context */) {
    SKD_FN(1403a8c60);
    unsigned i;  // src: GUESS (high) action loop index
    unsigned j;  // src: GUESS (high) phase loop index
    unsigned count;  // src: GUESS (high) element count written before each array
    int actionType;  // src: GUESS (low) per-action value from vtable slot 7

    // Base form first, then the scene's own fields in fixed order.
    ((TESForm*)this)->TESForm::SaveGame(buf);
    buf->SaveDataEndian(&this->isPlaying, 1);
    // Offsets 0xB4-0xB8 fall in padding in the header, so raw offsets are kept.
    buf->SaveDataEndian(&this->startPhase, 4);
    buf->SaveDataEndian(&this->arePhaseActionsComplete, 1);
    buf->SaveDataEndian(&this->isPaused, 1);
    count = this->actions.size;
    buf->SaveDataEndian(&count, 4);
    for (i = 0; i < count; ++i) {
        BGSSceneAction* obj = *(BGSSceneAction**)((char*)this->actions.data + i * 8);  // src: GUESS (medium) action object
        actionType = ((int (*)(void*))(*(BGSSceneAction_vtbl**)obj)->GetType)(obj);
        buf->SaveDataEndian(&actionType, 4);
        obj->SaveGame(buf);
    }
    buf->SaveDataEndian(&this->isScriptCallbackReceived, 1);
    buf->SaveDataEndian(&this->isStopPending, 1);
    buf->SaveDataEndian(dword_1431E0310, 4);
    count = this->phases.size;
    buf->SaveDataEndian(&count, 4);
    for (j = 0; j < count; ++j)
        sub_1403ae090(*(char**)((char*)this->phases.data + j * 8), buf);
    buf->SaveDataEndian(&this->isRandomScene, 1);
    buf->SaveDataEndian(&this->isPausedForCombat, 1);
    buf->SaveDataEndian(&this->isPausedForPlayerDialogue, 1);
    buf->SaveDataEndian(&this->isPausedForOutsideAction, 1);
}

// sub_1403a8eb0  name: BGSScene::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1403a8eb0: loads object state and sub-records from a stream buffer (sub_140637e70)
void BGSScene::LoadGame(BGSLoadFormBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1403a8eb0);
    ((TESForm*)this)->TESForm::LoadGame(stream);
    stream->LoadDataEndian(&this->isPlaying, 1);
    stream->LoadDataEndian(&this->startPhase, 4);
    stream->LoadDataEndian(&this->arePhaseActionsComplete, 1);
    stream->LoadDataEndian(&this->isPaused, 1);

    unsigned int count = 0;  // src: GUESS (medium) (action count read from stream)
    stream->LoadDataEndian(&count, 4);

    bool mismatch = (count != this->actions.size);  // src: GUESS (medium) (action list differs from stream)
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
        unsigned int typeId = 0;  // src: GUESS (medium) (action type read from stream)
        stream->LoadDataEndian(&typeId, 4);

        if (!mismatch && i < this->actions.size) {
            void* elem = ((void**)(this->actions.data))[i];  // src: GUESS (medium) (existing action at index)
            unsigned int elemType = ((unsigned int (*)(void*))(*(const BGSSceneAction_vtbl**)elem)->GetType)(elem);  // src: GUESS (medium) (type of existing action)
            mismatch = (typeId != elemType);
            if (!mismatch) {
                BGSSceneAction* elem2 = (BGSSceneAction*)((void**)(this->actions.data))[i];  // src: GUESS (medium) (same action, reloaded for call)
                elem2->LoadBuffer(this, stream);
                continue;
            }
        }

        BGSSceneAction* temp = BGSSceneAction_CreateAction(typeId);  // src: GUESS (medium) (freshly created action)
        (*(BGSSceneAction_vtbl**)(temp))->LoadBuffer(temp, this, stream);
        (*(BGSSceneAction_vtbl**)(temp))->__vecDelDtor(temp, 1);
    }

    if (mismatch) {
        this->startPhase = 0xFFFFFFFF;
    }

    stream->LoadDataEndian(&this->isScriptCallbackReceived, 1);
    stream->LoadDataEndian(&this->isStopPending, 1);
    stream->LoadDataEndian(&(*(unsigned int*)&fAnotherRandomSceneTimer), 4);
    stream->LoadDataEndian(&count, 4);

    for (unsigned int j = 0; j < count; ++j) {  // src: GUESS (high) (loop index)
        if (j < this->phases.size) {
            char* item = ((char**)(this->phases.data))[j];  // src: GUESS (medium) (phase entry at index)
            BGSScenePhase_LoadGame(item, stream);
        } else {
            // Stream has more entries than the object; load into a scratch record and mark mismatch
            TempSubRecord dummy;
            BGSScenePhase_LoadGame(dummy.data, stream);
            this->startPhase = 0xFFFFFFFF;
        }
    }

    stream->LoadDataEndian(&this->isRandomScene, 1);
    stream->LoadDataEndian(&this->isPausedForCombat, 1);
    stream->LoadDataEndian(&this->isPausedForPlayerDialogue, 1);
    stream->LoadDataEndian(&this->isPausedForOutsideAction, 1);
}

// sub_1403a9170  name: BGSScene::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1403a9170: reset state fields, dispatch virtual update over array @+0x80, call sub_1403ae110 over array @+0x20, clear flag float.
void BGSScene::Revert(BGSLoadFormBuffer* buf /* src: COMMONLIB (Revert arg a_buf) */) {
    SKD_FN(1403a9170);
    uint32_t actionIdx;  // src: GUESS (medium) loop index over actions
    uint32_t phaseIdx;  // src: GUESS (medium) loop index over phases
    TESForm_Revert();
    *(unsigned short*)&this->isPlaying = 0;  // spans isPlaying + arePhaseActionsComplete, no single member
    this->startPhase = 0xFFFFFFFFu;  // in _pad_BC, no member
    this->isPaused = 0;
    for (actionIdx = 0; actionIdx < this->actions.size; ++actionIdx) {
        BGSSceneAction* action = *(BGSSceneAction**)((char*)this->actions.data + 8 * actionIdx);  // src: GUESS (medium) action object in array
        ((void (*)(void*, void*))(*(BGSSceneAction_vtbl**)(action))->Revert)(action, buf);
    }
    phaseIdx = 0;
    if (this->phases.size) {
        do {
            ((void (*)(void*, void*))BGSScenePhase_ResetRunFlags)(*(void**)((char*)this->phases.data + 8 * phaseIdx), buf);
            ++phaseIdx;
        } while (phaseIdx < this->phases.size);
    }
    if (this->isRandomScene != 0)
        fAnotherRandomSceneTimer = 0.0f;
    *(unsigned short*)&this->isScriptCallbackReceived = 0;
    *(unsigned short*)&this->isPausedForCombat = 0;
    this->isPausedForOutsideAction = 0;
}

// sub_1403a9250  name: BGSScene::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
void BGSScene::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403a9250);
    for (unsigned i = 0; i < this->actions.size; ++i) {  // src: GUESS (high)
        BGSSceneAction* action = *(BGSSceneAction**)((char*)this->actions.data + 8 * i);  // src: GUESS (medium)
        // Virtual slot 0x60 on each action; vtable struct for BGSSceneAction is not shown.
        ((void (*)(void*, void*, void*))(*(BGSSceneAction_vtbl**)(action))->InitLoadGame)(action, this, apLoadGameBuffer);
    }
}

// sub_1403a93c0  name: BGSScene::ForEachAction  // src: GUESS (confidence: medium) (iterates uint array at +0x38 count +0x48, callback returns 1 to continue, visitor-style)
// sub_1403a93c0 -- iterate the unsigned-int array at self+0x38 (count at +0x48), calling
// sub_1403a9630 on a stack context {self, flag} for each element while it returns 1.
void BGSScene::ForEachAction(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1403a93c0);
    unsigned int n = this->actors.size;  // src: GUESS (medium)
    if (n == 0) return;
    unsigned int* it = (unsigned int*)this->actors.data;  // src: GUESS (medium)
    unsigned int* end = it + n;  // src: GUESS (medium)
    Ctx ctx;  // src: GUESS (medium)
    ctx.self = this;
    ctx.flag = flag;
    // Stop at the first element whose callback does not return 1.
    while (it != end && BGSScene_AddorRemoveSceneOnActors(&ctx, *it) == 1) ++it;
}

// sub_1403aa560  name: BGSScene::~BGSScene  // src: COMMONLIB (vtable slot 0x0: ~BGSScene() override)
// sub_1403aa560: calls sub_1403a6100((BGSScene*)this); if (flags & 1) sub_1415a743c(this, 0xc8); returns this
long long BGSScene::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403aa560);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xc8);
    return ((long long)this);
}

// sub_1403a8830  name: BGSScene::RestartActiveActionForAlias  // src: FO4_PDB (?RestartActiveActionForAlias@BGSScene@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 10.7)
// sub_1403a8830: resolve handle via 0x98 subsystem, run ctx-gated list walk, dispatch matching entries via vfunc+0x80, release ref.
int BGSScene::RestartActiveActionForAlias(unsigned key) {
    SKD_FN(1403a8830);
    unsigned long long resolvedHandle;  // src: GUESS (low)
    Struct_1403a8830_refCounted* refCounted = 0;  // src: GUESS (medium)
    // CreateRefHandleByAliasID
    unsigned* handleOut = TESQuest_GetAliasedRef((char*)this->parentQuest, (unsigned*)&resolvedHandle, key);  // src: GUESS (medium)
    // BSPointerHandleManagerInterface::GetSmartPointer
    char ok = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut, (char**)&refCounted);  // src: GUESS (medium)
    Struct_1403a8830_refCounted* refObj = refCounted;  // src: GUESS (medium)
    if (refObj) {
        Ctx_1403a8830 ctx;
        ctx.flag = 1;
        ctx.self = (char*)this;
        unsigned listCount = this->actors.size;  // src: GUESS (medium)
        if (listCount) {
            unsigned* listBegin = (unsigned int*)this->actors.data;  // src: GUESS (medium)
            unsigned* listEnd = listBegin + listCount;  // src: GUESS (medium)
            for (; listBegin != listEnd; ++listBegin) {
                // BGSScene::ApplyAliasedActorRef; stops on first non-1 result
                if (BGSScene_AddorRemoveSceneOnActors(&ctx, *listBegin) != 1)
                    break;
            }
        }
        unsigned filterKey = this->startPhase;  // src: GUESS (low)
        unsigned entryCount = this->actions.size;  // src: GUESS (medium)
        if (entryCount) {
            char** entryBegin = (char**)this->actions.data;  // src: GUESS (medium)
            char** entryEnd = entryBegin + entryCount;  // src: GUESS (medium)
            for (; entryBegin != entryEnd; ++entryBegin) {
                BGSSceneAction* entry = (BGSSceneAction*)*entryBegin;  // src: GUESS (medium)
                if (entry) {
                    // flag bit 0x1 on entry+0x14 bypasses the per-entry check
                    if (((char)entry->runStateFlags & 1) != 0 || (ok = BGSSceneAction_GetInPhaseRange(*entryBegin, filterKey), ok /* src: GUESS (low) */)) {
                        if (key == entry->actorID) {
                            entry->StartAction(this);  // src: GUESS (confidence: low) (read off the code: vcall none)
                            *(char*)&entry->runStateFlags &= ~2;
                        }
                    }
                }
            }
        }
        this->arePhaseActionsComplete = 0;
    }
    if (refObj) {
        volatile long* rc = (long*)&refObj->refCount;
        long newCount = _InterlockedExchangeAdd(rc, -1) - 1;  // src: GUESS (medium)
        if ((newCount & 0x3FF) == 0)
            ((NiRefObject*)&refObj->handleRef)->DeleteThis();
    }
    return ok;  // src: GUESS (low)
}

// sub_1403a8980  name: BGSScene::SetCurrentActionComplete  // src: LE_MAP (matched by reading the code, confidence: high: runs a functor over actions for reference and type; called by TESObjectREFR::SetCurrentSceneActionComplete; LE map name)
// sub_1403a8980: packs (param_1, eventActor, eventKind) into a 24-byte record on the
// stack and forwards it to sub_1403aa190 on the sub-object at +0x80.
void BGSScene::SetCurrentActionComplete(Actor* eventActor /* src: GUESS (medium) */, unsigned int eventKind /* src: GUESS (medium) */) {
    SKD_FN(1403a8980);
    Rec24 local;
    local.a = (long long)this;
    local.b = (unsigned long long)eventActor;
    local.c = eventKind;
    CalculateDialogueActionPlayerFOVFunctor_call((void*)&this->actions.data, &local);
}

// sub_1403a9c70  name: BGSScene::RefreshAliasRefCache  // src: GUESS (confidence: low) (resolves quest alias handle via TESQuest callee, then caches two vfunc results when the ref matches)
// sub_1403a9c70: resolves a handle via sub_1403d8590/sub_14017ed00, caches two vfunc results into a1+0x10/+0x14 when the handle matches a1+8, then releases the ref.
long long BGSScene::RefreshAliasRefCache(unsigned* request /* src: GUESS (low) */) {
    SKD_FN(1403a9c70);
    TESForm* self /* src: GUESS (medium) */ = this;
    if (!request)
        return 1;
    RefGuard_1403a9c70 g;
    g.p = 0;
    unsigned char handleBuf[8];  // src: GUESS (low)
    unsigned* handle = TESQuest_GetAliasedRef(*(char**)(*(char**)self + 0x98), (unsigned*)handleBuf, request[2]);  // src: GUESS (medium)
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &resolved);
    char* resolvedRef = resolved;  // src: GUESS (medium)
    g.p = resolvedRef;
    // Only refresh cached values when the resolved ref matches the form's source slot.
    if (resolvedRef == (char*)self->sourceFiles.array) {
        self->formFlags = (*(int (**)(unsigned*))(*(char**)request + 0x70))(request);
        self->formID = (*(int (**)(unsigned*))(*(char**)request + 0x78))(request);
    }
    return 1;
}

// sub_1403a9d90  name: BGSScene::AllowFaceTargetFunctor::operator()  // src: FO4_PDB (order: between 1403a9d30 and 1403a9e40; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 181, here 168)
// sub_1403a9d90: conditional lookup via sub_1403d8590/sub_14017ed00, store vfunc(0x30) result, release refcounted handle.
int BGSScene::UpdateActionCompletion(clib::BSTArray<void>* ref /* src: GUESS (low) */) {
    SKD_FN(1403a9d90);
    TESForm* self /* src: GUESS (medium) */ = this;
    TESForm* const self_ = self;  // src: GUESS (medium) (typed view of self for sourceFiles)
    if (ref && (*(char*)&ref->pad14 & 1) != 0) {
        unsigned long long handleStorage = 0;  // src: GUESS (low) (out-buffer for lookup)
        unsigned* refHandle = TESQuest_GetAliasedRef(*(char**)(*(char**)self + 0x98), (unsigned*)&handleStorage, ref->capacity);  // src: GUESS (medium) (returned handle)
        char* smartPtr = 0;  // src: GUESS (medium) (resolved smart pointer)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandle, &smartPtr);
        char* target = smartPtr;  // src: GUESS (medium) (object compared against sourceFiles.array)
        if (target == (char*)self_->sourceFiles.array)
            *(unsigned char*)&self->formFlags = (*(bool (**)(void*))((Struct_1403a9d90_data*)ref->data)->unk30)(ref);
        RefRel guard;  // src: GUESS (medium) (RAII release of target)
        guard.obj = target;
    }
    return 1;
}

// sub_1403a9e40  name: BGSScene::IsScenePackageActionActiveFunctor::operator()  // src: FO4_PDB (order: between 1403a9250 and 1403aa080; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
bool BGSScene::LoadFromFile(void* file__p) {
    SKD_FN(1403a9e40);
    TESForm* self = this;
    Struct_1403a9e40_file* file /* src: GUESS (low) */ = (Struct_1403a9e40_file*)file__p;
    typedef unsigned char (*VFn)(void*, void*, void*, void*);
    // Only consult the file's virtual handler when the file's flag bit 0x14 is set.
    if (file && (file->flags & 1) != 0)
        *(unsigned char*)&self->formFlags = (*(VFn*)(file->unk00)->unk40)(file, *(void**)self, self->sourceFiles.array, *(void**)&self->inGameFormFlags);
    return *(unsigned char*)&self->formFlags == 0;
}

// sub_1403a6420  name: BGSScene::RemoveActorAlias  // src: FO4_PDB (?RemoveActorAlias@BGSScene@@QEAAXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.4, 2.1 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSScene::RemoveActorAlias(int value /* src: GUESS (medium) */) {
    SKD_FN(1403a6420);
    Struct_1403a6420_self* self = (Struct_1403a6420_self*)this;
    // Offsets 0x38/0x48, 0x50/0x60 and 0x68/0x78 fall in the unmodelled padding of BGSScene, so they stay raw.
    unsigned count = self->count;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    int found = -1;  // src: GUESS (high)
    if (count) {
        for (;;) {
            if (found != -1) break;
            found = i;
            unsigned k = i;  // src: GUESS (high)
            i++;
            if (*(int*)((char*)self->actors + 4 * k) != value) found = -1;
            if (i >= count) break;
        }
        if (found != -1) {
            char* arr = (char*)self->actors;  // src: GUESS (medium)
            unsigned next;  // src: GUESS (medium)
            if (count == 1) {
                if (arr) self->count = 0;
                next = (unsigned)found + 1;
            } else {
                next = (unsigned)found + 1;
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->count, arr, found, next, count - found - 1, 4);
                --self->count;
            }
            int secondaryCount = self->secondaryCount;  // src: GUESS (medium)
            char* secondaryArray = (char*)self->actorFlags;  // src: GUESS (medium)
            if (secondaryCount == 1) {
                if (secondaryArray) self->secondaryCount = 0;
            } else {
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->secondaryCount, secondaryArray, found, next, secondaryCount - found - 1, 4);
                --self->secondaryCount;
            }
            int tertiaryCount = self->tertiaryCount;  // src: GUESS (medium)
            char* tertiaryArray = (char*)self->actorProgressionFlags;  // src: GUESS (medium)
            if (tertiaryCount == 1) {
                if (tertiaryArray) self->tertiaryCount = 0;
            } else {
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->tertiaryCount, tertiaryArray, found, next, tertiaryCount - found - 1, 4);
                --self->tertiaryCount;
            }
        }
    }
}

// sub_1403a66c0  name: BGSScene::RemovePhase  // src: FO4_PDB (?RemovePhase@BGSScene@@QEAAXPEAVBGSScenePhase@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.2 above the next one)
// sub_1403a66c0: find and remove pointer from array at +0x20
void BGSScene::RemovePhase(u64 item /* src: GUESS (medium) (pointer searched for in the array) */) {
    SKD_FN(1403a66c0);
    Struct_1403a66c0_self* self /* src: GUESS (medium) (BGSScene; array at +0x20, count at +0x30) */ = (Struct_1403a66c0_self*)this;
    unsigned count = self->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) (0xFFFFFFFF means not found)
    if (count) {
        do {
            // stop once a match has been recorded
            if (foundIdx != 0xFFFFFFFF)
                break;
            uint64_t* data = (uint64_t*)self->phases;
            foundIdx = index;
            if (data[index] != item)
                foundIdx = 0xFFFFFFFF;
            ++index;
        } while (index < count);

        if (foundIdx != 0xFFFFFFFF) {
            char* arrayData = (char*)self->phases;  // src: GUESS (medium)
            if (count == 1) {
                // removing the only element empties the array
                if (arrayData)
                    self->count = 0;
            } else {
                // shift the tail down over the removed element, then drop the count
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->count, arrayData, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
                self->count -= 1;
            }
        }
    }
}

// sub_1403a7280  name: BGSScene::SetSceneProgressionType  // src: FO4_PDB (?SetSceneProgressionType@BGSScene@@QEAAXIW4ACTOR_ACTION_TYPE@@W4SCENE_PROGRESSION_TYPE@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.4 above the next one)
// Find key a2 in int array at this+0x38 (count this+0x48); if index < this+0x78, apply bit op (mode a4) to word at this+0x68[idx].
void BGSScene::SetSceneProgressionType(int key /* src: GUESS (medium) */, char bitSlot /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(1403a7280);
    BGSScene* self /* src: GUESS (medium) */ = (BGSScene*)this;
    unsigned int entryCount = self->actors.size;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    while (idx < entryCount) {
        if (matchIndex != 0xFFFFFFFF)
            break;
        matchIndex = idx;
        if (((int*)(self->actors.data))[idx] != key)
            matchIndex = 0xFFFFFFFF;
        idx++;
    }
    if (matchIndex < self->actorProgressionFlags.size) {
        // Each slot packs two bits per key; bitSlot selects the pair.
        int* wordPtr = (int*)(self->actorProgressionFlags.data) + matchIndex;  // src: GUESS (medium)
        int bitPos = bitSlot + bitSlot;  // src: GUESS (low)
        unsigned int bit0Mask = 1u << bitPos;  // src: GUESS (low)
        unsigned int bit1Mask = 1u << (bitPos + 1);  // src: GUESS (low)
        int wordVal = *wordPtr;  // src: GUESS (low)
        int newWord;  // src: GUESS (low)
        if (mode == 1) {
            newWord = bit0Mask | (unsigned int)wordVal;
        } else {
            newWord = ~bit0Mask & (unsigned int)wordVal;
            if (mode == 2) {
                newWord = bit1Mask | (unsigned int)newWord;
                *wordPtr = newWord;
                return;
            }
        }
        newWord = ~bit1Mask & (unsigned int)newWord;
        *wordPtr = newWord;
    }
}

// sub_1403a7c30  name: BGSScene::AllowFaceTarget  // src: FO4_PDB (?AllowFaceTarget@BGSScene@@QEAA_NPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 6.5)
// sub_1403a7c30: iterate self->array(+0x80, count +0x90); for matching entries invoke vfunc+0x30 and release handle.
unsigned char BGSScene::AllowFaceTarget(char* match /* src: GUESS (low) */) {
    SKD_FN(1403a7c30);
    Struct_1403a7c30_self* self /* src: GUESS (medium) */ = (Struct_1403a7c30_self*)this;
    unsigned char result = 0;  // src: GUESS (high) returned value
    unsigned count = self->count;  // src: GUESS (high) array count
    if (count) {
        char** it = (char**)self->actions;  // src: GUESS (high) array base
        char** end = it + count;  // src: GUESS (high) array end
        for (; it != end; ++it) {
            Struct_1403a7c30_entry* entry = (Struct_1403a7c30_entry*)*it;  // src: GUESS (medium) array element
            if (entry && (entry->actionFlags & 1)) {
                unsigned long long tmpHandle;  // src: GUESS (medium) out buffer for handle lookup
                unsigned* handle = ((unsigned int* (*)(TESQuest* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */))TESQuest_GetAliasedRef)((TESQuest*)self->parentQuest, &tmpHandle, entry->actorID);  // src: GUESS (medium) handle
                char* smartPtr = 0;  // src: GUESS (medium) resolved smart pointer
                ((bool (*)(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, &smartPtr);
                HandleRel g;
                g.p = smartPtr;
                if (smartPtr == match)
                    result = (*(unsigned char (**)(char*))(entry->vtbl)->unk30)((char*)entry);
            }
        }
    }
    return result;
}

// sub_1403a8a70  name: BGSScene::ScriptCallback  // src: FO4_PDB (?ScriptCallback@BGSScene@@SAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.0)
// sub_1403a8a70: look up object by key; if non-null and flag at +0xB0 set, set flag at +0xB3; return object.
// static
TESForm* BGSScene::ScriptCallback(unsigned key /* src: GUESS (high) */) {
    SKD_FN(1403a8a70);
    TESForm* form = ((TESForm * (*)(unsigned int key)) TESForm_GetFormByNumericID)(key);  // src: GUESS (medium) (object returned by lookup)
    if (form) {
        if (*((char*)((Struct_1403a8a70_form*)form)->isPlaying))
            *((char*)((Struct_1403a8a70_form*)form)->isScriptCallbackReceived) = 1;
    }
    return form;  // src: GUESS (low)
}

// sub_1403a94b0  name: BGSScene::StopAllActions  // src: FO4_PDB (?StopAllActions@BGSScene@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 12.6, 2.4 above the next one)
// Visitor callback matching an entry against a resolved reference handle.
unsigned int BGSScene::StopAllActions(void* action__p) {
    SKD_FN(1403a94b0);
    BGSScene* ctx /* src: GUESS (medium) */ = (BGSScene*)this;
    Struct_1403a94b0_action* action /* src: GUESS (medium) */ = (Struct_1403a94b0_action*)action__p;
    if (!action)
        return 1;

    // Resolve the alias handle for the scene's parent quest.
    unsigned int handle = 0;
    unsigned int* aliasHandle = ((unsigned int* (*)(TESQuest* self, void* out, unsigned int key))TESQuest_GetAliasedRef)((TESQuest*)(*(Struct_1403a94b0_unk00**)ctx)->parentQuest, &handle, action->aliasId);  // src: GUESS (low)

    char* resolved = nullptr;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(aliasHandle, &resolved);  // src: GUESS (low)

    RefGuard_1403a94b0 guard{resolved};
    unsigned int res = 1;
    char* refObj = resolved;  // src: GUESS (low)

    if (refObj && refObj == (char*)ctx->sourceFiles.array && (action->flags & 1) != 0 &&
        (*(unsigned int (**)(char*))(*(char**)action + 0x38))((char*)action) == ctx->formFlags) {
        if (!(*(bool (**)(char*))(*(char**)action + 0x28))((char*)action)) {
            Struct_1403a94b0_ch* ch = (Struct_1403a94b0_ch*)((refObj[0x1A] == 0x3E) ? refObj : nullptr);  // src: GUESS (low)
            if ((*(unsigned int (**)(char*))(*(char**)action + 0x38))((char*)action) != 0 ||
                !ch ||
                ch->currentProcess == nullptr ||
                Actor_GetEditorLocCoord(ch->currentProcess) == action->editorLocation) {
                (*(void (**)(char*, char*))(*(char**)action + 0x88))((char*)action, (char*)(*(Struct_1403a94b0_unk00**)ctx));
            }
        }
        res = 0;
    }

    return res;
}

// sub_1403a7d20  name: BGSScene::FindMatchingAliasEntry  // src: GUESS (confidence: low) (walks self+0x80 array, resolves alias handle via quest at self+0x98, compares against ctx handle)
// Walks the array at self+0x80 (count at +0x90); returns 1 if an entry matches the alias check.
long long BGSScene::FindMatchingAliasEntry(Actor* ctx /* src: GUESS (medium) */) {
    SKD_FN(1403a7d20);
    Struct_1403a7d20_self* self /* src: GUESS (medium) */ = (Struct_1403a7d20_self*)this;
    long long ret;  // src: GUESS (medium)
    long long* entryIt;  // src: GUESS (medium)
    long long* entryEnd;  // src: GUESS (medium)
    Struct_1403a7d20_entry* entry;  // src: GUESS (medium)
    unsigned aliasHandle;  // src: GUESS (low)
    unsigned ctxHandle;  // src: GUESS (low)
    ret = self->actionCount;
    if ((unsigned)ret) {
        entryIt = (long long*)self->actions;
        entryEnd = &entryIt[ret];
        if (entryIt != entryEnd) {
            while (1) {
                entry = (Struct_1403a7d20_entry*)*entryIt;
                if (entry) {
                    if ((entry->flags & 1) != 0) {
                        // Resolve the alias ref handle for this entry (TESQuest::GetAliasedRef).
                        ((unsigned int* (*)(TESQuest* self, void* out, unsigned int key))TESQuest_GetAliasedRef)((TESQuest*)self->parentQuest, &aliasHandle, entry->aliasId);
                        ret = (long long)ctx->GetHandle(&ctxHandle);  // src: GUESS (low)
                        if (aliasHandle == *(unsigned*)ret) {
                            ret = (*(int (**)(char*))(entry->vtbl)->unk38)((char*)entry);
                            if ((int)ret == 1)
                                break;
                        }
                    }
                }
                if (++entryIt == entryEnd)
                    return ret;  // src: GUESS (low)
            }
            return sub_1403ac6e0(entry, self, ctx);
        }
    }
    return ret;  // src: GUESS (low)
}
