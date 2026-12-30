// SpectatorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpectatorPackage.h
#include "types/NiNode.h"
#include "ref_release.h"
#include "types/Struct_1407c0990.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include "types/SpectatorPackage.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407c08a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c08a0_arr {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407c08a0_arr) == 0x18, "Struct_1407c08a0_arr layout");
}

namespace {
// Struct_1407c0a90_newp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0a90_newp {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1407c0a90_newp) == 0xC, "Struct_1407c0a90_newp layout");
}

namespace {
// Struct_1407c0a90_oldp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0a90_oldp {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of NiRefObject)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c0a90_oldp) == 0x10, "Struct_1407c0a90_oldp layout");
}

namespace {
// Struct_1407c1890_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c1890_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c1890_unk20) == 0x10, "Struct_1407c1890_unk20 layout");
}

namespace {
// Struct_1407c1f40_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c1f40_e {
    unsigned int targetHandle;                 // 00  src: GUESS (low)
    unsigned int spectatorHandle;                 // 04  src: GUESS (low)
    unsigned char threatLevel[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int startTick;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char radius[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char targetPosition[0xC];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char spectatorPosition[0xC];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasTarget[0x1];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasSpectator[0x3];           // 35  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407c1f40_e) == 0x38, "Struct_1407c1f40_e layout");
}

namespace {
// Struct_1407c2210_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c2210_entry {
    unsigned char _pad_0[0x4];
    unsigned char spectatorHandle[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char threatLevel[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long startTick;           // 10  src: GUESS (medium)
    unsigned char radius[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char targetPosition[0xC];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char spectatorPosition[0xC];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasTarget[0x1];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasSpectator[0x3];           // 35  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407c2210_entry) == 0x38, "Struct_1407c2210_entry layout");
}

namespace {
// Struct_1407c1890_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c1890_refA {
    unsigned char _pad_0[0x20];
    Struct_1407c1890_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c1890_refA) == 0x30, "Struct_1407c1890_refA layout");
}
extern "C" char vtbl_141936e20[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" char DAT_141936e20[];
extern "C" void BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear(char** self, unsigned idx, unsigned count);  // 1407c2c20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char desc_1420db9f8[];
extern "C" char desc_142111958[];
extern "C" void TESForm_Copy(char* self, char* src);  // 1401e6920
extern "C" char BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_SetSize(char* a, unsigned n);  // 1407c2cd0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct Ref {
    char* p;
    long long st;
    ~Ref() {}
};
}
extern "C" unsigned int DAT_143275610;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned a5);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned a3);  // 140639b00
namespace {
struct RefPtr {  // NiPointer<TESObjectREFR>: BSHandleRefObject at +0x20, count (low 10 bits) at +0x28
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};
}
extern "C" long long BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(BGSLoadGameBuffer* s, void* dst);  // 140442b40
extern "C" __declspec(dllimport) DWORD GetTickCount(void);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1407c08a0  name: SpectatorPackage::SpectatorPackage  // src: FO4_PDB (SpectatorPackage::SpectatorPackage, vtref sim 0.64)
// sub_1407c08a0 -- SpectatorPackage constructor: base ctor sub_140496ca0, set vtbl (0x141936e20), copy the three
// default floats DAT_14331c458/5c/60 into +0xf4/+0xf8/+0xfc, construct the array member at +0x100 and its size-hint
// block at +0x110 (reserve 0x20 elements of 0x40 via the heap-allocator functor), clear +0x118, run
// sub_140497810((TESPackage*)this, 0x18) and set the remaining scalar defaults (+0xe0, +0xe8, +0xf0 = 0, +0xd8 = 0xe).
SpectatorPackage* SpectatorPackage::Construct() {
    SKD_FN(1407c08a0);
    try {
        this->TESPackage::Construct();
        ((void**)this)[0] = vtbl_141936e20;
        ((SpectatorPackage*)((void**)this))->eventCenterX = NiPoint3_ZERO;
        *(float*)&((SpectatorPackage*)((void**)this))->eventCenterY = g_HighProcessData_ctor_float;
        *(float*)&((SpectatorPackage*)((void**)this))->eventCenterZ = g_HighProcessData_ctor_float_2;
        Struct_1407c08a0_arr* arr = (Struct_1407c08a0_arr*)&this->threatInfoList;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(arr);
        BSTArrayBase_ctor(&arr->count);
        *(unsigned int*)&arr->count = 0;
        struct Functor {
            void* vtbl;
            void* owner;
        } f;  // src: GUESS (medium)
        f.vtbl = vtbl_1417e16e8;
        f.owner = arr;
        BSTArrayBase_InitialReserve(&arr->count, &f, 0x20, 0x40);
        this->debugGeometry = 0;
        this->SetPackType(0x18);
        this->lastPathRequestTime = 0;
        *(int64_t*)&this->aiSpectatorCommentTimer = 0;
        this->flagCompleted = 0;
        this->procedureType = 0xe;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407c0990  name: SpectatorPackage::~SpectatorPackage  // src: EXE (RTTI SpectatorPackage; destructor stores vtbl_141936e20)
// SpectatorPackage::~SpectatorPackage (sub_1407c0990): release refs at +0x118, tear down holder at +0x100, tail-call base dtor.
void** SpectatorPackage::Destruct_1407c0990() {
    SKD_FN(1407c0990);
    (*(void**)this) = SpectatorPackage_vftable;
    Struct_1407c0990* owner = this->debugGeometry;  // src: GUESS (low)
    if (owner) {
        char* holder = (char*)owner->unk30;  // src: GUESS (low)
        if (holder)
            (*(void (**)(void*, void*))(*(char**)holder + 0x1c0))(holder, owner);
        NiRefObject* refA = (NiRefObject*)this->debugGeometry;  // src: GUESS (low)
        if (refA) {
            this->debugGeometry = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
                refA->DeleteThis();
        }
    }
    NiRefObject* refB = (NiRefObject*)this->debugGeometry;  // src: GUESS (low)
    if (refB && _InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
        refB->DeleteThis();
    uint32_t* count = &this->threatInfoList.size;  // src: GUESS (low)
    if (*(void**)&this->threatInfoList) {
        BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear((char**)&this->threatInfoList, 0, *count);
        BSTArrayHeapAllocator_Deallocate((void**)&this->threatInfoList);
        *count = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->threatInfoList);
    return this->Destruct();
}

// sub_1407c0a90  name: SpectatorPackage::Copy  // src: COMMONLIB (TESForm vtable slot 0x2f: void Copy(TESForm* a_srcForm), SpectatorPackage vtbl_141936e20)
// Calls the (empty) base TESForm::Copy, casts the source to SpectatorPackage, copies the scalar members
// +0xe0..+0xfc, resizes the 0x40-byte-element array at +0x100 to the source count (+0x110) and copies each
// element, the smart pointer at element +0x38 with atomic add-ref / release (count at +8, vfunc +0x8 at zero).
void SpectatorPackage::Copy(TESForm* apCopy /* name src: FO4_PDB */) {
    SKD_FN(1407c0a90);
    TESForm_Copy((char*)this, (char*)apCopy);
    long long off = 0;  // src: GUESS (medium) -- byte offset into the element array
    SpectatorPackage* src = (SpectatorPackage*)RTDynamicCast_a97da(apCopy, 0, desc_1420db9f8, desc_142111958, 0);  // src: GUESS (high) -- RTDynamicCast result
    if (!src)
        return;
    this->lastPathRequestTime = src->lastPathRequestTime;
    this->timer = src->timer;
    this->aiSpectatorCommentTimer = src->aiSpectatorCommentTimer;
    this->eventRadius = src->eventRadius;
    this->eventCenterX = src->eventCenterX;
    this->eventCenterY = src->eventCenterY;
    this->eventCenterZ = src->eventCenterZ;
    this->flagCompleted = src->flagCompleted;
    unsigned count = src->threatInfoList.size;  // src: GUESS (medium) -- source element count
    BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_SetSize((char*)&this->threatInfoList, count);
    if ((int)count <= 0)
        return;
    u64 left = count;  // src: GUESS (medium) -- remaining elements
    do {
        char* s = (char*)(*(void**)&src->threatInfoList);  // src: GUESS (medium) -- source element array base
        char* d = (char*)(*(void**)&this->threatInfoList);  // src: GUESS (medium) -- destination element array base
        *(unsigned*)(d + off) = *(unsigned*)(s + off);
        *(unsigned*)(d + off + 0x4) = *(unsigned*)(s + off + 0x4);
        *(unsigned*)(d + off + 0x8) = *(unsigned*)(s + off + 0x8);
        *(unsigned long long*)(d + off + 0x10) = *(unsigned long long*)(s + off + 0x10);
        *(unsigned*)(d + off + 0x18) = *(unsigned*)(s + off + 0x18);
        *(unsigned*)(d + off + 0x1c) = *(unsigned*)(s + off + 0x1c);
        *(unsigned*)(d + off + 0x20) = *(unsigned*)(s + off + 0x20);
        *(unsigned*)(d + off + 0x24) = *(unsigned*)(s + off + 0x24);
        *(unsigned*)(d + off + 0x28) = *(unsigned*)(s + off + 0x28);
        *(unsigned*)(d + off + 0x2c) = *(unsigned*)(s + off + 0x2c);
        *(unsigned*)(d + off + 0x30) = *(unsigned*)(s + off + 0x30);
        *(unsigned char*)(d + off + 0x34) = *(unsigned char*)(s + off + 0x34);
        *(unsigned char*)(d + off + 0x35) = *(unsigned char*)(s + off + 0x35);
        Struct_1407c0a90_oldp* oldp = (Struct_1407c0a90_oldp*)*(char**)(d + off + 0x38);  // src: GUESS (medium) -- smart pointer currently held
        Struct_1407c0a90_newp* newp = (Struct_1407c0a90_newp*)*(char**)(s + off + 0x38);  // src: GUESS (medium) -- smart pointer being copied
        if ((char*)oldp != (char*)newp) {
            // Ref-counted pointer swap: add-ref the new target before releasing the old one.
            if (newp)
                _InterlockedIncrement((volatile long*)&newp->_refCount);
            *(char**)(d + off + 0x38) = (char*)newp;
            if (oldp) {
                if (_InterlockedExchangeAdd((volatile long*)&oldp->_refCount, -1) == 1)
                    ((NiRefObject*)oldp)->DeleteThis();
            }
        }
        off += 0x40;
        --left;
    } while (left);
}

// sub_1407c1890  name: SpectatorPackage::RemoveActorAsThreatSourceOrTarget  // src: LE_MAP (?RemoveActorAsThreatSourceOrTarget@SpectatorPackage@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void SpectatorPackage::RemoveActorAsThreatSourceOrTarget(char* target /* src: GUESS (medium) */) {
    SKD_FN(1407c1890);
    Ref refB;  // src: GUESS (medium)
    refB.st = -2;
    int count = this->threatInfoList.size;  // src: GUESS (medium) entry count
    unsigned index = 0;  // src: GUESS (medium)
    if (count > 0) {
        TESForm* entries = (TESForm*)(&this->threatInfoList);  // src: GUESS (medium) array header at +0x100
        do {
            int* entry = (int*)(*(char**)entries + ((unsigned long long)index << 6));  // src: GUESS (medium)
            unsigned handleA = entry[0];  // src: GUESS (medium)
            char* refA = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleA, &refA);
            unsigned handleB = entry[1];  // src: GUESS (medium)
            refB.p = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleB, &refB.p);
            Struct_1407c1890_refA* refBPtr = (Struct_1407c1890_refA*)refB.p;  // src: GUESS (medium)
            Struct_1407c1890_refA* refAPtr = (Struct_1407c1890_refA*)refA;  // src: GUESS (medium)
            if (refA == target || refB.p == target) {
                int shift = 1;  // src: GUESS (medium) number of trailing entries moved
                if (entries->formFlags - (int)index == 1)
                    shift = entries->formFlags - (int)index - 1;
                BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear((char**)entries, index, 1);
                BSTArrayBase_MoveItems(&entries->formFlags, *(char**)entries, index, entries->formFlags - shift, shift, 0x40);
                --*(int*)&entries->formFlags;
                --count;
                --index;
            }
            if (refBPtr) {
                if (((_InterlockedExchangeAdd((volatile long*)&refBPtr->refCount, -1) - 1) & 0x3FF) == 0)
                    ((NiRefObject*)&refBPtr->handleRefObject)->DeleteThis();
                refAPtr = (Struct_1407c1890_refA*)refA;
            }
            if (refAPtr) {
                if (((_InterlockedExchangeAdd((volatile long*)&refAPtr->refCount, -1) - 1) & 0x3FF) == 0)
                    ((NiRefObject*)&refAPtr->handleRefObject)->DeleteThis();
            }
            ++index;
        } while ((int)index < count);
    }
}

// sub_1407c1f40  name: SpectatorPackage::SaveGame  // src: COMMONLIB (TESForm vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf), SpectatorPackage vtbl_141936e20)
// TESPackage::SaveGame (sub_14049d500), then the package timer (DAT_143275610 - +0xe0), the scalars +0xe4..+0xf4
// and the 0x40-byte entries of the array at +0x100 (count +0x110): fields, the tick age of +0x10, and the two
// reference handles (+0x0, +0x4) resolved to references and written as form ids.
void SpectatorPackage::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) save buffer */) {
    SKD_FN(1407c1f40);
    this->TESPackage::SaveGame(buf);
    unsigned age = appTimer - (unsigned)this->lastPathRequestTime;  // src: GUESS (medium) package timer age
    BGSSaveGameBuffer_SaveDataEndian(buf, &age, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->timer, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->aiSpectatorCommentTimer, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->eventRadius, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->flagCompleted, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->eventCenterX, 0xc, 4, 0);
    char** arr = (char**)&this->threatInfoList;  // src: GUESS (medium) entry array
    unsigned count = arr ? this->threatInfoList.size : 0;  // src: GUESS (medium) entry count
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count == 0)
        return;
    s64 off = 0;  // src: GUESS (medium) byte offset of current entry
    u64 left = count;  // src: GUESS (medium) entries remaining
    do {
        Struct_1407c1f40_e* e = (Struct_1407c1f40_e*)(*arr + off);  // src: GUESS (medium) current 0x40-byte entry
        BGSSaveGameBuffer_SaveDataEndian(buf, &e->threatLevel, 4, 4, 0);
        unsigned tick = GetTickCount() - e->startTick;  // src: GUESS (medium) entry age in ticks
        BGSSaveGameBuffer_SaveDataEndian(buf, &tick, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, &e->radius, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, &e->targetPosition, 0xc, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, &e->spectatorPosition, 0xc, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, &e->hasTarget, 1, 1, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, &e->hasSpectator, 1, 1, 0);
        {
            unsigned handle = e->targetHandle;  // src: GUESS (medium) first reference handle
            RefPtr ref;  // src: GUESS (medium) resolved first reference
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &ref.p);
            BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)ref.p, 0);
        }
        {
            unsigned handle = e->spectatorHandle;  // src: GUESS (medium) second reference handle
            RefPtr ref;  // src: GUESS (medium) resolved second reference
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &ref.p);
            BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)ref.p, 0);
        }
        off += 0x40;
        --left;
    } while (left);
}

// sub_1407c2210  name: SpectatorPackage::LoadGame  // src: FO4_PDB (SpectatorPackage::LoadGame, grow rv6 G1)
// sub_1407c2210: reads a record header from stream a2 into a1 (+0xe0..+0xf4), then a counted array at a1+0x100 of 0x40-byte entries.
long long SpectatorPackage::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1407c2210);
    this->TESPackage::LoadGame((BGSLoadFormBuffer*)stream);
    int32_t savedTick = 0;  // src: GUESS (low) (value subtracted from a global tick count)
    stream->LoadDataEndian(&savedTick, 4);
    this->lastPathRequestTime = (appTimer)-savedTick;
    stream->LoadDataEndian(&this->timer, 4);
    stream->LoadDataEndian(&this->aiSpectatorCommentTimer, 4);
    stream->LoadDataEndian(&this->eventRadius, 4);
    stream->LoadDataEndian(&this->flagCompleted, 1);
    stream->LoadDataEndian(&this->eventCenterX, 0xC);
    long long* arrayPtrSlot = (long long*)&this->threatInfoList;  // src: GUESS (medium) (slot holding the entry array base)
    unsigned entryCount = stream->ReadVarCount();  // src: GUESS (medium) (counted array length)
    long long result = BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_SetSize((char*)&this->threatInfoList, entryCount);
    if (entryCount) {
        unsigned long long offset = 0;  // src: GUESS (medium) (byte offset of current entry)
        do {
            Struct_1407c2210_entry* entry = (Struct_1407c2210_entry*)(*arrayPtrSlot + offset);  // src: GUESS (medium) (current 0x40-byte entry)
            stream->LoadDataEndian(&entry->threatLevel, 4);
            int32_t startTick = 0;  // src: GUESS (low) (tick value subtracted from GetTickCount)
            stream->LoadDataEndian(&startTick, 4);
            entry->startTick = (unsigned long)(GetTickCount() - startTick);
            stream->LoadDataEndian(&entry->radius, 4);
            stream->LoadDataEndian(&entry->targetPosition, 0xC);
            stream->LoadDataEndian(&entry->spectatorPosition, 0xC);
            stream->LoadDataEndian(&entry->hasTarget, 1);
            stream->LoadDataEndian(&entry->hasSpectator, 1);
            stream->LoadFormID_140442b40((unsigned int*)entry);
            result = BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(stream, &entry->spectatorHandle);
            offset += 0x40;
            --entryCount;
        } while (entryCount);
    }
    return result;
}

// sub_1407c2a50  name: SpectatorPackage::`scalar deleting destructor'  // src: LE_MAP (??_GSpectatorPackage@@UAEPAXI@Z, matched by vtable slot 0x0 of SpectatorPackage)
SpectatorPackage* SpectatorPackage::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407c2a50);
    (*(void**)this) = SpectatorPackage_vftable;
    Struct_1407c0990* holder = this->debugGeometry;  // src: GUESS (medium)
    if (holder) {
        NiNode* holderTarget = (NiNode*)holder->unk30;  // src: GUESS (medium)
        if (holderTarget)
            holderTarget->DetachChild2((NiAVObject*)holder);
        Struct_1407c0990* holderRef = this->debugGeometry;  // src: GUESS (medium)
        if (holderRef) {
            this->debugGeometry = 0;
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1407c1890_unk20*)holderRef)->unk08, -1) == 1)
                ((NiRefObject*)holderRef)->DeleteThis();
        }
    }
    Struct_1407c0990* ownedRef = this->debugGeometry;  // src: GUESS (medium)
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ownedRef)->_refCount, -1) == 1)  // src: GUESS (confidence: medium) (read off the code: member NiRefObject)
        ((NiRefObject*)ownedRef)->DeleteThis();
    // unk110 is the element count of the +0x100 array
    if (*(void**)&this->threatInfoList) {
        BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear((char**)&this->threatInfoList, 0, this->threatInfoList.size);
        BSTArrayHeapAllocator_Deallocate((void**)&this->threatInfoList);
        this->threatInfoList.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    this->Destruct();
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x120);
    return this;
}
