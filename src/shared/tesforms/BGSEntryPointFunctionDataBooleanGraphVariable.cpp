// BGSEntryPointFunctionDataBooleanGraphVariable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataBooleanGraphVariable.h
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14038e660.h"
#include "types/TESFile.h"
#include "types/BGSEntryPointFunctionDataBooleanGraphVariable.h"
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038e660_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038e660_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_14038e660_base) == 0x76C, "Struct_14038e660_base layout");
}

namespace {
// Struct_14038e660_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038e660_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14038e660_held) == 0x10, "Struct_14038e660_held layout");
}

namespace {
// Struct_14038e660_apOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038e660_apOwner {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038e660_apOwner) == 0x1B, "Struct_14038e660_apOwner layout");
}

namespace {
// Struct_14038e660_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038e660_target {
    unsigned char _pad_0[0x38];
    char* graphHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038e660_target) == 0x40, "Struct_14038e660_target layout");
}

// Opaque_14038e660_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038e660_entry;

namespace {
// Struct_14038e660_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038e660_guard {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038e660_guard) == 0x8, "Struct_14038e660_guard layout");
}

namespace {
// Struct_14038e660_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038e660_list {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int capacity;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    void* items;                        // 48  src: GUESS (low)
    unsigned int count;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long lock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038e660_list) == 0xA8, "Struct_14038e660_list layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};
}
struct Obj;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_141854ae8[];
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14038e5b0  name: BGSEntryPointFunctionDataBooleanGraphVariable::LoadImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BGSEntryPointFunctionData; the name our header has for it from CommonLib; LE: Load)
// sub_14038e5b0: sets TLS tag 0x65 around a string-assign from a2+0x2A0 buffer; returns true.
bool BGSEntryPointFunctionDataBooleanGraphVariable::CopyFrom(TESFile* source__p /* src: GUESS (low) */) {
    TESFile* source = source__p;
    SKD_FN(14038e5b0);
    TagScope tag(0x65);  // src: GUESS (medium) (RAII TLS tag held for the copy)
    unsigned long long allocBuf;  // src: GUESS (medium) (sized from source+0x2A0, filled by sub_140cddf40)
    MemoryManager_AutoScrapBuffer_ctor(&allocBuf, source->actualChunkSize, 8);
    char* buffer = (char*)allocBuf;  // src: GUESS (medium) (allocation result)
    TESFile_GetChunkData((char*)source, buffer);
    BSString_Set_0d710((BSStr*)&this->variable, buffer, 0);
    MemoryManager_AutoScrapBuffer_dtor(&allocBuf);
    return true;
}

// sub_14038e660  name: BGSEntryPointFunctionDataBooleanGraphVariable::ApplyOnAdd  // src: LE_MAP (?ApplyOnAdd@BGSEntryPointFunctionDataBooleanGraphVariable@@UAEXPAVTESForm@@PAVBGSPerkEntry@@@Z, matched by vtable slot 0x4 of BGSEntryPointFunctionDataBooleanGraphVariable)
// TLS-tagged dispatch over a list of handlers, with lock-guarded release and refcount drop.
void BGSEntryPointFunctionDataBooleanGraphVariable::ApplyOnAdd(char* apOwner /* name src: FO4_PDB */, Struct_14038e660* apPerkEntry /* name src: FO4_PDB */) {
    SKD_FN(14038e660);
    (void)((void*)this);
    if (!apOwner)
        return;
    Struct_14038e660_target* target = 0;  // src: GUESS (medium)  -- refr only when its type byte at +0x1A is 0x3E
    if (((Struct_14038e660_apOwner*)apOwner)->formType == 0x3E)
        target = (Struct_14038e660_target*)apOwner;
    if (target && apPerkEntry) {
        int entryId = apPerkEntry->unk10;  // src: GUESS (medium)
        void* listHolder = 0;  // src: GUESS (low)
        if (((IAnimationGraphManagerHolder*)&target->graphHolder)->GetAnimationGraphManagerImpl(&listHolder)) {
            Struct_14038e660_list* list = (Struct_14038e660_list*)listHolder;  // src: GUESS (medium)
            ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
            Struct_14038e660_base* base = (Struct_14038e660_base*)tls[g_tls_index];
            int* tlsSlot = &base->memContext;  // src: GUESS (medium)  -- thread-local dispatch flag
            int savedSlot = *tlsSlot;  // src: GUESS (medium)
            *tlsSlot = 0x3A;
            Struct_14038e660_guard* guard = 0;  // src: GUESS (medium)
            BSAutoLock_BSSpinLock_ctor((void**)&guard, &list->lock);  // BSAutoLock<BSSpinLock>
            for (unsigned idx = 0; idx < list->count; ++idx) {
                char* items = (char*)&list->items;  // src: GUESS (low)
                if (list->capacity >= 0)
                    items = (char*)list->items;
                Opaque_14038e660_entry* entry = (Opaque_14038e660_entry*)((void**)items)[idx];  // src: GUESS (low)
                if (entry)
                    BGSEntryPoint_HandleEntryPoint(entryId, (Obj*)target, (void*)entry);
            }
            Struct_14038e660_guard* guardOwner = guard;  // src: GUESS (medium)
            if (guardOwner) {
                _mm_lfence();
                if (guardOwner->owningThread == GetCurrentThreadId()) {
                    if (guardOwner->lockCount == 1) {
                        guardOwner->owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&guardOwner->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&guardOwner->lockCount);
                    }
                }
            }
            *tlsSlot = savedSlot;
        }
        Struct_14038e660_held* held = (Struct_14038e660_held*)listHolder;  // src: GUESS (medium)
        if (listHolder) {
            if (_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
                ((PolymorphicObject*)held)->DeletingDtor(1);
        }
    }
}

// sub_14038ec30  name: BGSEntryPointFunctionDataBooleanGraphVariable::`scalar deleting destructor'  // src: LE_MAP (??_GBGSEntryPointFunctionDataBooleanGraphVariable@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSEntryPointFunctionDataBooleanGraphVariable)
// BGSEntryPointFunctionData scalar deleting dtor: sets vptr, runs member dtor at +8, optionally frees 0x18 bytes.
BGSEntryPointFunctionDataBooleanGraphVariable* BGSEntryPointFunctionDataBooleanGraphVariable::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038ec30);
    FreeBlockAndNull((void**)this + 1);  // src: GUESS (low)
    *((void**)this) = BGSEntryPointFunctionData_vftable;
    // bit 0 of flags requests freeing the object (delete semantics)
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
