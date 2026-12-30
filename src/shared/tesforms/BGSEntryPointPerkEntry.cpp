// BGSEntryPointPerkEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointPerkEntry.h
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BGSEntryPointPerkEntry.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSEntryPointFunctionData.h"
#include "types/TESFile.h"
#include "types/BGSPerk.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/TESCondition.h"
#include "array_element.h"

namespace {
// Struct_140398120_conditionData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140398120_conditionData {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140398120_entryData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140398120_entryData {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
};
}

namespace {
// Struct_1403960d0_created: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403960d0_created {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403960d0_created) == 0x2C, "Struct_1403960d0_created layout");
}
extern "C" char DAT_141857280[];
extern "C" char DAT_141857148[];
struct Node;
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" unsigned int Script_ClearCachedValues();  // 140340250
extern "C" bool TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" volatile long DAT_1431e0200;
extern "C" char* DAT_1431e0208;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct SpinLock {
    volatile long threadId;
    volatile long lockCount;

    __forceinline bool TryLock() noexcept {
        bool ok = (_InterlockedCompareExchange(&lockCount, 1, 0) == 0);
        _ReadWriteBarrier();
        return ok;
    }

    __forceinline void Lock() noexcept {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (threadId == (long)tid) {
            _InterlockedIncrement(&lockCount);
        } else {
            unsigned int spin = 0;
            if (!TryLock()) {
                _mm_pause();
                if (!TryLock()) {
                    do {
                        ++spin;
                        Sleep(spin >= 0x2710 ? 1 : 0);
                    } while (!TryLock());
                }
                _mm_lfence();
            }
            threadId = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        if (threadId == (long)GetCurrentThreadId()) {
            if (lockCount == 1) {
                threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock& l) noexcept : lock(&l) {
        lock->Lock();
    }
    __forceinline ~SpinLockGuard() noexcept {
        lock->Unlock();
    }
};

struct HelperObj {
    char pad[0xA0];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline HelperObj() {
        TESObjectREFR_ctor(this, nullptr, nullptr, nullptr);
    }
};

}
extern "C" void TESCondition_InitItem(void* slot, void* apOwner);  // 1404a6940
extern "C" long long BGSEntryPointFunctionData_CreateFunctionDataOfType(int a1, BGSPerk* a2, unsigned short a3);  // 14038e0f0
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_Load(void** self, TESFile* apFile);  // 1404a6870
extern "C" void __cdecl EHVectorConstructorIterator(
    void* ptr,
    unsigned long long size,
    unsigned long long count,
    void(__cdecl* ctor)(void*),
    void(__cdecl* dtor)(void*));
extern "C" void sub_14069f950(char* a);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140396030  name: BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry  // src: GUESS (confidence: medium) (resets vtable to base then frees array at +0x20 and releases object at +0x18; class name from the ex)
// BGSEntryPointPerkEntry dtor: free array at +0x20, release object at +0x18, reset to BGSPerkEntry vtable.
void** BGSEntryPointPerkEntry::Destruct() {
    SKD_FN(140396030);
    *(void***)this = (void**)BGSEntryPointPerkEntry_vftable;
    char* arrayData = (char*)this->conditions.unk00;  // src: GUESS (medium) array pointer at +0x20
    if (arrayData) {
        char* allocBase = arrayData - 8;  // src: GUESS (medium) element count header sits before the data
        CRT_EHVectorDestructorIterator(arrayData, 8, *(unsigned long long*)(arrayData - 8), (void (*)(void*))TESCondition_dtor);
        operator_delete_array_sized(allocBase, 8ULL * *(unsigned long long*)allocBase + 8);
    }
    BGSEntryPointFunctionData* object = this->functionData;  // src: GUESS (medium) owned object at +0x18
    if (object)
        ((PolymorphicObject*)object)->DeletingDtor(1);
    *(unsigned short*)&this->entryData.entryPoint = 0;
    this->entryData.numArgs = 0;
    this->conditions.unk00 = 0;
    this->functionData = nullptr;
    *(void***)this = (void**)BGSPerkEntry_vftable;
    return (void**)BGSPerkEntry_vftable;
}

// sub_1403960d0  name: BGSEntryPointPerkEntry::CheckConditionFilters  // src: COMMONLIB (vtable slot 0x0: bool CheckConditionFilters(std::uint32_t a_numArgs, void* a_args) override)
// sub_1403960d0: validates and binds an array of shader/resource slots under a spinlock
unsigned int BGSEntryPointPerkEntry::CheckConditionFilters(unsigned int numArgs /* src: GUESS (high) */, char** args /* src: GUESS (medium) */) {
    SKD_FN(1403960d0);
    if (numArgs != this->entryData.numArgs) {
        return (unsigned int)(bool)(false);
    }

    bool ok = true;  // src: GUESS (medium)
    SpinLockGuard guard(*(SpinLock*)&g_BGSEntryPointPerkEntry_CheckConditionFilters_pSpinLock);  // src: GUESS (medium)

    for (unsigned int i = 0; i < numArgs; ++i) {  // src: GUESS (high)
        if (!ok) {
            break;
        }
        TESBoundObject* item = (TESBoundObject*)args[i];  // src: GUESS (low)
        TESObjectREFR* target = nullptr;  // src: GUESS (low)
        if (item) {
            uint8_t(__fastcall * checkFn)(char*) = ((uint8_t(__fastcall*)(char*))(*(const TESBoundObject_vtbl**)item)->IsBoundObject);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (checkFn((char*)item)) {
                TESObjectREFR* cur = (TESObjectREFR*)spTempConditionsRefG;  // src: GUESS (low)
                if (!cur) {
                    Struct_1403960d0_created* created = (Struct_1403960d0_created*)new HelperObj();  // src: GUESS (low)
                    TESObjectREFR* old = (TESObjectREFR*)spTempConditionsRefG;  // src: GUESS (low)
                    if (((char*)old) != (char*)created) {
                        if (created) {
                            _InterlockedIncrement((volatile long*)&created->refCount);
                        }
                        cur = (TESObjectREFR*)created;
                        spTempConditionsRefG = (char*)created;
                        if (old) {
                            BSHandleRefObject* refBase = &static_cast<BSHandleRefObject&>(*old);  // src: GUESS (low)
                            if (((_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) - 1) & 0x3FF) == 0) {
                                ((NiRefObject*)refBase)->DeleteThis();
                            }
                            cur = (TESObjectREFR*)spTempConditionsRefG;
                        }
                    }
                    ((TESForm*)cur)->SetTemporary();
                    cur = (TESObjectREFR*)spTempConditionsRefG;
                }
                cur->SetObjectReference(item);
                target = (TESObjectREFR*)spTempConditionsRefG;
            } else {
                target = (TESObjectREFR*)(char*)item->AsReference2();
            }
        }
        Script_ClearCachedValues();
        char** slots = (char**)this->conditions.unk00;  // src: GUESS (medium)
        if (target) {
            ok = TESCondition_IsTrue_a6e20(&slots[i], target, nullptr);
        } else {
            ok = (slots[i] == nullptr);
        }
    }

    return (unsigned int)(bool)(ok);
}

// sub_140396350  name: BGSEntryPointPerkEntry::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140396350: destroy array at +0x20 (cookie-counted), release owned object at +0x18, clear state fields.
long long BGSEntryPointPerkEntry::ClearData_140396350() {
    SKD_FN(140396350);
    // conditions is a SimpleArray; the element count sits in the 8-byte cookie before the data
    void** condItems = (void**)this->conditions.unk00;  // src: GUESS (medium)
    if (condItems) {
        void** condHeader = (void**)((char*)condItems - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(condItems, 8, *(unsigned long long*)condHeader, (void (*)(void*))TESCondition_dtor);
        operator_delete_array_sized(condHeader, 8ULL * *(unsigned long long*)condHeader + 8);
    }
    BGSEntryPointFunctionData* functionData = this->functionData;
    if (functionData)
        functionData->__vecDelDtor(1);
    *(unsigned short*)&this->entryData.entryPoint = 0;
    this->entryData.numArgs = 0;
    this->conditions.unk00 = 0;
    this->functionData = nullptr;
    return 0;
}

// sub_1403963e0  name: BGSEntryPointPerkEntry::InitItem  // src: COMMONLIB (vtable slot 0x6: void InitItem(TESFile* a_owner) override)
__int64 BGSEntryPointPerkEntry::InitItem_1403963e0(TESFile* owner) {
    SKD_FN(1403963e0);
    unsigned int index = 0;  // src: GUESS (high) loop index over the condition array
    __int64 ret = 0;  // src: GUESS (low) return value, holds the byte at 0x12 after the loop
    if (this->entryData.numArgs) {
        do {
            TESCondition_InitItem((char*)ARRAY_ELEMENT(TESCondition, this->conditions.unk00, index), owner);
            ret = (unsigned char)(char)this->entryData.numArgs;
            index = index + 1;
        } while (index < (unsigned)ret);
    }
    BGSEntryPointFunctionData* functionData = this->functionData;
    if (functionData)
        return ((__int64 (*)(void*, void*))(*(BGSEntryPointFunctionData_vtbl**)(functionData))->InitItem)(functionData, owner);
    return ret;  // src: GUESS (low)
}

// sub_140396450  name: BGSEntryPointPerkEntry::Load  // src: COMMONLIB (vtable slot 0x7: bool Load(TESFile* a_file) override)
// sub_140396450: loads BGSPerk subrecord chunks (DATA, PRKC, CTDA, EPFT, EPFD, EPF2, EPF3, etc.)
bool BGSEntryPointPerkEntry::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(140396450);
    unsigned char prkc = 0;  // src: GUESS (medium)
    uint32_t tag = file->GetCurrentSubRecordType();  // src: GUESS (medium)
    if (!tag)
        return true;

    for (;;) {
        switch (tag) {
        case 0x464B5250:  // 'PRKF'
            return true;

        case 0x41544144:  // 'DATA'
        {
            if (file->actualChunkSize != 3)
                return false;
            file->ReadData(&this->entryData, 3u);
            unsigned long long count = ((unsigned char*)&this->entryData)[2];  // src: GUESS (medium)
            u64 bytes = count * 8ULL;  // src: GUESS (low)
            if ((bytes / 8ULL) != count)
                bytes = ~0ULL;
            unsigned long long total = bytes + 8ULL;  // src: GUESS (low)
            if (total < bytes)
                total = ~0ULL;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned long long* mem = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, total, 0, false);  // src: GUESS (medium)
            void* arr;  // src: GUESS (medium)
            if (mem) {
                *mem = count;
                arr = mem + 1;
                EHVectorConstructorIterator(
                    arr,
                    8ULL,
                    count,
                    (void(__cdecl*)(void*))TESCondition_ctor,
                    (void(__cdecl*)(void*))TESCondition_dtor);
            } else {
                arr = nullptr;
            }
            this->conditions.unk00 = arr;  // conditions SimpleArray data pointer
            break;
        }

        case 0x434B5250:  // 'PRKC'
            file->ReadData(&prkc, 1u);
            break;

        case 0x41445443:  // 'CTDA'
        {
            char* conds = (char*)this->conditions.unk00;  // src: GUESS (medium)
            if (!conds)
                return false;
            TESCondition_Load((void**)&((TESCondition*)conds)[prkc], file);
            break;
        }

        case 0x54465045:  // 'EPFT'
        {
            unsigned char epft = 0;  // src: GUESS (medium)
            if (file->actualChunkSize != 1)
                return false;
            file->ReadData(&epft, 1u);
            BGSEntryPointFunctionData* item = (BGSEntryPointFunctionData*)BGSEntryPointFunctionData_CreateFunctionDataOfType(epft, this->perk, 0xFFFFu);  // src: GUESS (medium) [retyped item -> BGSEntryPointFunctionData: GUESS (confidence: low), read off the code]
            this->functionData = item;
            if (!item)
                return false;
            break;
        }

        case 0x32465045:  // 'EPF2'
        case 0x33465045:  // 'EPF3'
        case 0x41444353:  // 'SCDA'
        case 0x44465045:  // 'EPFD'
        case 0x44534C53:  // 'SLSD'
        case 0x4D414E51:  // 'QNAM'
        case 0x4F524353:  // 'SCRO'
        case 0x52484353:  // 'SCHR'
        case 0x52564353:  // 'SCVR'
        case 0x56524353:  // 'SCRV'
        case 0x58544353:  // 'SCTX'
        {
            BGSEntryPointFunctionData* entry = this->functionData;  // src: GUESS (high)
            if (!entry)
                return false;
            entry->LoadImpl(file);
            break;
        }

        default:
            break;
        }

        if (!file->NextChunk())
            return true;
        tag = file->GetCurrentSubRecordType();
        if (!tag)
            return true;
    }
}

// sub_140396700  name: BGSEntryPointPerkEntry::ApplyPerkEntry  // src: COMMONLIB (vtable slot 0xa: void ApplyPerkEntry(Actor* a_actor) override)
// sub_140396700: calls sub_14069f950(a2,a1), then dispatches a1->vfunc[+0x10]; if non-null, returns result->vfunc[+0x20](result,a2,a1).
void BGSEntryPointPerkEntry::ApplyPerkEntry(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(140396700);
    ((void (*)(char*, char*))sub_14069f950)((char*)apActor, (char*)this);
    void* entryFunction = this->GetFunctionData();  // src: GUESS (medium) (result of GetFunctionData slot 0x2)
    if (entryFunction)
        // entry function's slot 4 (+0x20) is invoked with (fn, actor, this); its type is not in the headers
        return (void)(((void* (*)(void*, void*, void*))(*(const BGSEntryPointFunctionData_vtbl**)entryFunction)->ApplyOnAdd)(entryFunction, apActor, this));
    return;  // src: GUESS (low)
}

// sub_140398120  name: BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry  // src: COMMONLIB (vtable slot 0x3: ~BGSEntryPointPerkEntry() override)
// sub_140398120: BGSEntryPointPerkEntry scalar deleting dtor (array + owned ptr teardown, optional delete)
BGSEntryPointPerkEntry* BGSEntryPointPerkEntry::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140398120);
    // Reset vtable to the base-class value before tearing down members.
    (*(void**)this) = BGSEntryPointPerkEntry_vftable;
    // Condition array: element count is stored in the 8 bytes before the data; dtor is ClearNodeList (sub_1404a6810).
    char* conditionData = *(char**)(&this->conditions);  // src: GUESS (medium)
    if (conditionData) {
        unsigned long long* header = (unsigned long long*)(conditionData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(conditionData, 8, ((Struct_140398120_conditionData*)conditionData)[-1].count, (void (*)(void*))TESCondition_dtor);
        operator_delete_array_sized(header, 8 * *header + 8);
    }
    BGSEntryPointFunctionData* functionData = this->functionData;
    if (functionData)
        ((void (*)(void*, int))(*(BGSEntryPointFunctionData_vtbl**)(functionData))->__vecDelDtor)(functionData, 1);
    *(unsigned short*)(&this->entryData) = 0;
    ((Struct_140398120_entryData*)(&this->entryData))->unk02 = 0;
    *(void**)(&this->conditions) = 0;
    this->functionData = 0;
    // Restore the base vtable so the dtor chain sees a consistent object.
    (*(void**)this) = BGSPerkEntry_vftable;
    // Bit 0 of flags requests delete(this) with the 0x30-byte size.
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1403966e0  name: BGSEntryPointPerkEntry::GetID  // src: COMMONLIB (vtable slot 0x9: std::uint16_t GetID() const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403966e0: delegates to vfunc +0x28 on member at +0x18, returning 0xFFFF if null
uint16_t BGSEntryPointPerkEntry::GetID() {
    SKD_FN(1403966e0);
    BGSEntryPointFunctionData* functionEntry = this->functionData;
    if (functionEntry)
        return functionEntry->GetID();
    return 0xFFFF;
}

// sub_140398480  name: BGSEntryPointPerkEntry::GetFunction  // src: COMMONLIB (vtable slot 0x1)
unsigned int BGSEntryPointPerkEntry::GetFunction_140398480() {
    SKD_FN(140398480);
    return this->entryData.function;
}

// sub_1403984a0  name: BGSEntryPointPerkEntry::GetFunctionData  // src: COMMONLIB (vtable slot 0x2)
BGSEntryPointFunctionData* BGSEntryPointPerkEntry::GetFunctionData_1403984a0() {
    SKD_FN(1403984a0);
    return this->functionData;
}
