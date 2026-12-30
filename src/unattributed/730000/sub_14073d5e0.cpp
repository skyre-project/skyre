// name: MountInteraction::SyncWithMount  // src: LE_MAP (?SyncWithMount@MountInteraction@@AAE?AW4SYNC_STATUS@SyncQueueObj@@ABV?$NiPointer@VActor@@@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14073d5e0: initializes actor animation graph copy-variable channels and attaches to graph manager
#include "types/NiAVObject.h"
#include "types/NiObjectNET.h"
#include "types/MountInteraction.h"
#include "types/FixedStrings.h"
#include "types/bhkUtilFunctions.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14073d5e0_refA_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14073d5e0_refA::unk00; class not known)
struct Struct_14073d5e0_refA_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
    unsigned char _pad_40[0x30];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14073d5e0_refA_unk00) == 0x78, "Struct_14073d5e0_refA_unk00 layout");
}

namespace {
// Struct_14073d5e0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073d5e0_refA {
    Struct_14073d5e0_refA_unk00* actor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d5e0_refA) == 0x8, "Struct_14073d5e0_refA layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}  // namespace

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void ExtraDataList_SetInteraction(char* self, long long* p);  // 1401739a0
extern "C" char TESObjectREFRSync_Add(char* self, char* a2, long long a3, long long a4, char a5);  // 140304e80
extern "C" long long Actor_GetNodeFromBodyPart(char* self, unsigned int key);  // 140671b40
extern "C" unsigned* Actor_GetCollisionFilter(char* self, unsigned* out);  // 140690be0
extern "C" unsigned char sub_140bc0e70(char* self, void* a2, char* a3);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141802f70[];
extern "C" char vtbl_141803070[];
extern "C" char vtbl_1419245a0[];
extern "C" char DAT_1420cefc0[];

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline explicit SmartPtr(RefObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }

    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1)
            c->vtbl[0](c, 1);
    }
};

struct AllocFunctorScope {
    IAllocatorFunctor f;

    __forceinline explicit AllocFunctorScope(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }

    __forceinline ~AllocFunctorScope() {}
};

struct ChannelStr {
    void* data;

    __forceinline explicit ChannelStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }

    __forceinline ~ChannelStr() {}
};

struct IntChannel {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad0C;
    ChannelStr name;
    unsigned int val;
    unsigned int pad1C;
    char* actor;

    static void* operator new(size_t sz) noexcept {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*) noexcept {}

    __forceinline explicit IntChannel(char* a)
        : vtbl(vtbl_141802f70),
          refCount(0),
          name((void* const*)((char*)&FixedStrings_GetSingleton()->iSyncIdleLocomotion)) {
        vtbl = vtbl_1419245a0;
        actor = a;
        val = 0;
    }
};

struct FloatChannel {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad0C;
    ChannelStr name;
    unsigned int val;
    unsigned int pad1C;
    char* actor;

    static void* operator new(size_t sz) noexcept {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*) noexcept {}

    __forceinline explicit FloatChannel(char* a)
        : vtbl(vtbl_141802f70),
          refCount(0),
          name((void* const*)((char*)&FixedStrings_GetSingleton()->horseSpeedSampled)) {
        vtbl = vtbl_141803070;
        actor = a;
        val = 0;
    }
};

struct ChannelArray {
    void** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};

__forceinline void PushChannel(ChannelArray* arr, void* ch) {
    AllocFunctorScope af(arr);
    unsigned int idx = BSTArrayBase_AddUninitialized(&arr->size, &af.f, arr->cap, 8);
    if (idx != 0xFFFFFFFFu) {
        arr->data[idx] = ch;
        if (ch)
            _InterlockedIncrement((volatile long*)((char*)ch + 8));
    }
}

}  // namespace

// mountInteraction: this-object; refs a2/a3 are the two actor refs (order from the vtbl calls)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14073d5e0(MountInteraction* mountInteraction /* src: GUESS (high) */,
                                      Struct_14073d5e0_refA* refA /* src: GUESS (low) */,
                                      Struct_14073d5e0_refA* refB /* src: GUESS (low) */) {
    unsigned int resultCode = 2;  // src: GUESS (medium)
    if (refA->actor && refB->actor) {
        char* refBNode = (*(char* (**)(char*))(*(void***)refB->actor + 0x70))((char*)refB->actor);  // src: GUESS (medium)
        NiAVObject* refANode = (NiAVObject*)((*(char* (**)(char*))(*(void***)refA->actor + 0x70))((char*)refA->actor));  // src: GUESS (medium)
        if (!refBNode || !refANode)
            return 1;

        unsigned int tmpHandle = 0;
        unsigned int refBLayer = *((unsigned short*)Actor_GetCollisionFilter((char*)refB->actor, &tmpHandle) + 1);  // src: GUESS (low)

        {
            SmartPtr sp((RefObj*)mountInteraction);
            ExtraDataList_SetInteraction((char*)&refB->actor->unk70, (long long*)&sp.p);
        }

        if (refBLayer)
            bhkUtilFunctions::SetLayerAndGroup(refANode, 0x21, refBLayer);

        long long graphVar = Actor_GetNodeFromBodyPart((char*)refB->actor, 5u);  // src: GUESS (medium)
        if (!graphVar) {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high)
            char* copyVarObj = (*(char* (**)(char*, char*))(*(void***)refBNode + 0x2a))(refBNode, (char*)fixedStrings + 0x2a0);  // src: GUESS (low)
            if (!copyVarObj)
                return resultCode;  // src: GUESS (low)
            graphVar = (*(long long (**)(char*))(*(void***)copyVarObj + 3))(copyVarObj);
            if (!graphVar)
                return resultCode;  // src: GUESS (low)
        }

        if (TESObjectREFRSync_Add((char*)refA->actor, (char*)refB->actor, graphVar, (long long)NiTransform_IDENTITY, 0)) {  // graphVar is a pointer: passed whole (was cast to int)
            resultCode = 0;
            SmartPtr refBObject;
            SmartPtr refAObject;
            char* refBSubobject = (char*)&refB->actor->unk38;
            if ((*(unsigned char (**)(char*, RefObj**))(*(void***)refBSubobject + 2))(refBSubobject, &refBObject.p)) {
                char* refASubobject = (char*)&refA->actor->unk38;
                if ((*(unsigned char (**)(char*, RefObj**))(*(void***)refASubobject + 2))(refASubobject, &refAObject.p)) {
                    IntChannel* firstChannel = new IntChannel(((char*)refB->actor));
                    ChannelArray* arr = (ChannelArray*)&mountInteraction->copyOnMountChannelA;
                    PushChannel(arr, firstChannel);

                    FloatChannel* secondChannel = new FloatChannel(((char*)refB->actor));
                    PushChannel(arr, secondChannel);

                    sub_140bc0e70((char*)refBObject.p, &refAObject.p, (char*)&mountInteraction->copyOnMountChannelA);
                }
            }
            *(char*)&mountInteraction->synced = 1;
        }
    }
    return resultCode;  // src: GUESS (low)
}
