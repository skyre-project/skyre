// BGSParticleObjectCloneTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSParticleObjectCloneTask.h
#include "types/NiRefObject.h"
#include "types/BSTask.h"
#include "types/BGSParticleObjectCloneTask.h"
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404b0500_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b0500_unk18 {
    unsigned char _pad_0[0x28];
    char* model;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b0500_unk18) == 0x30, "Struct_1404b0500_unk18 layout");
}

namespace {
// Struct_1404b0500_scratch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b0500_scratch {
    unsigned char _pad_0[0x8];
    unsigned char cloneMap[0x4];  // +08  src: GUESS (medium)
    unsigned char cloneMapSizes[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int cloneMapFreeIndex;                          // 14  src: GUESS (low)
    void* cloneMapSentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long cloneMapEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char processMap[0x4];  // +38  src: GUESS (medium)
    unsigned char processMapSizes[0x8];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int processMapFreeIndex;                          // 44  src: GUESS (low)
    void* processMapSentinel;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    long long processMapEntries;                    // 58  src: GUESS (medium)
    int copyType;                          // 60  src: GUESS (low)
    char appendChar;                         // 64  src: GUESS (low)
    unsigned char _pad_65[0x3];
    int scaleX;                          // 68  src: GUESS (low)
    int scaleY;                          // 6C  src: GUESS (low)
    int scaleZ;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1404b0500_scratch) == 0x78, "Struct_1404b0500_scratch layout");
}
struct TES;
extern "C" char DAT_1418d7728[];
extern "C" void NiPointer_Release_9adc0(void*);  // 14019adc0
extern "C" void* BSTask_dtor_c26b0(BSTask*);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void** NiPointer_NiAVObject_assign(void** self, NiAVObject* p);  // 14019b940
extern "C" int TES_GetUnusedCachedParticleObject(char* self, BSFadeNode* key, long long** pp);  // 1401a9080
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* self, void* x);  // 140edc920
extern "C" TES* DAT_1432303b8;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" char DAT_1420cedf4;
namespace {
struct Hold {
    char* p;
    Hold(char* q) : p(q) {}
    ~Hold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

// sub_1404b01e0  name: BGSParticleObjectCloneTask::~BGSParticleObjectCloneTask  // src: LE_MAP (??1BGSParticleObjectCloneTask@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 BGSParticleObjectCloneTask::Destruct() {
    SKD_FN(1404b01e0);
    (*(void**)this) = BGSParticleObjectCloneTask_vftable;
    BSFadeNode* refCounted = this->clone;  // src: GUESS (medium)
    // Drop the reference; the last release destroys the object through its vtable.
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((NiRefObject*)refCounted)->DeleteThis();
    NiPointer_Release_9adc0(&this->modelHandle);
    return (__int64)BSTask_dtor_c26b0(this);
}

// sub_1404b0330  name: BGSParticleObjectCloneTask::`scalar deleting destructor'  // src: LE_MAP (??_GBGSParticleObjectCloneTask@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSParticleObjectCloneTask)
// BGSParticleObjectCloneTask scalar deleting destructor (sub_1404b0330)
BGSParticleObjectCloneTask* BGSParticleObjectCloneTask::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404b0330);
    try {
        (*(void**)this) = BGSParticleObjectCloneTask_vftable;
        BSFadeNode* refObj = this->clone;  // src: GUESS (low)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        NiPointer_Release_9adc0(&this->modelHandle);
        BSTask_dtor_c26b0(this);
        // bit 0 requests freeing the storage after the base cleanup
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x40);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404b0500  name: BGSParticleObjectCloneTask::Process  // src: LE_MAP (?Process@BGSParticleObjectCloneTask@@UAE_NXZ, matched by vtable slot 0x5 of BGSParticleObjectCloneTask)
// sub_1404b0500: refcounted-pointer update on a1+0x30 with a conditional scratch-object build and EH-guarded release.
char BGSParticleObjectCloneTask::UpdateClonedObject() {
    SKD_FN(1404b0500);
    BSFadeNode* obj = (BSFadeNode*)((Struct_1404b0500_unk18*)this->modelHandle)->model;  // src: GUESS (medium)
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    Hold holder((char*)obj);  // src: GUESS (high) (scope guard that releases the reference taken above)
    if (obj) {
        if ((this->cloneFlags & 1) == 0 || !g_tes ||
            !TES_GetUnusedCachedParticleObject((char*)g_tes, obj, (long long**)&this->clone)) {
            if ((int)obj->_refCount > 2) {
                if ((this->cloneFlags & 2) != 0) {
                    char scratch[0x74];  // src: GUESS (low)
                    *(long long*)((Struct_1404b0500_scratch*)scratch)->cloneMapSizes = 0;
                    ((Struct_1404b0500_scratch*)scratch)->cloneMapFreeIndex = 0;
                    ((Struct_1404b0500_scratch*)scratch)->cloneMapSentinel = g_TESBoundObject_Clone3D_77e20_data_2;
                    ((Struct_1404b0500_scratch*)scratch)->cloneMapEntries = 0;
                    *(long long*)((Struct_1404b0500_scratch*)scratch)->processMapSizes = 0;
                    ((Struct_1404b0500_scratch*)scratch)->processMapFreeIndex = 0;
                    ((Struct_1404b0500_scratch*)scratch)->processMapSentinel = g_TESBoundObject_Clone3D_77e20_data;
                    ((Struct_1404b0500_scratch*)scratch)->processMapEntries = 0;
                    ((Struct_1404b0500_scratch*)scratch)->copyType = g_TES_ctor_int_3;
                    ((Struct_1404b0500_scratch*)scratch)->appendChar = g_TESBoundObject_Clone3D_77e20_flag;
                    ((Struct_1404b0500_scratch*)scratch)->scaleZ = 0x3f800000;
                    ((Struct_1404b0500_scratch*)scratch)->scaleY = 0x3f800000;
                    ((Struct_1404b0500_scratch*)scratch)->scaleX = 0x3f800000;
                    NiAVObject* scratchObj = NiObject_Clone_dc920(obj, scratch);  // src: GUESS (low)
                    NiPointer_NiAVObject_assign((void**)&this->clone, scratchObj);
                    BSTArrayBase_ClearAndDeallocate((char*)&((Struct_1404b0500_scratch*)scratch)->processMap[0]);
                    NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)&((Struct_1404b0500_scratch*)scratch)->cloneMap[0]);
                }
            } else {
                BSFadeNode* oldObj = this->clone;  // src: GUESS (medium)
                if ((char*)oldObj != (char*)obj) {
                    _InterlockedIncrement((volatile long*)&obj->_refCount);
                    this->clone = obj;
                    if (oldObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                            ((NiRefObject*)oldObj)->DeleteThis();
                    }
                }
            }
        }
    }
    return 0;
}
