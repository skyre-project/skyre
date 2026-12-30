// BGSAttackDataForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttackDataForm.h
#include "types/NiRefObject.h"
#include "types/BGSAttackDataForm.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/BaseFormComponent.h"
#include "types/TESRace.h"
#include <windows.h>
#include "types/BGSAttackDataMap.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <stdint.h>

namespace {
// Struct_1401d1ac0_newPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d1ac0_newPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401d1ba0_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d1ba0_unk90 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401d1ba0_refPair: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d1ba0_refPair {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401d1ba0_raceData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d1ba0_raceData {
    unsigned char _pad_0[0x90];
    long long attackDataMap;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d1ba0_raceData) == 0x98, "Struct_1401d1ba0_raceData layout");
}
extern "C" char DAT_1417f76f0[];
extern "C" char DAT_1417df548[];
namespace {
// Drops one reference on the held object; destroys it when the count hits zero.
struct RefRelease {
    char* obj;  // src: GUESS (medium)
    ~RefRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfb20[];
extern "C" long long BGSAttackDataForm_AllocateData(long long);  // 1401d1cb0
extern "C" long long BGSAttackDataMap_InitItem(long long, TESForm*);  // 14044a3c0
extern "C" long long NiPointer_BGSAttackData_assign(long long, long long*);  // 1401d1dc0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1417f76f0[];
extern "C" long long BGSAttackDataMap_Load(long long, long long, TESFile*);  // 14044a1c0
struct BGSAttackDataMap;
struct MemoryManager;
namespace {
// Struct_1401d1cb0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d1cb0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d1cb0_vftable) == 0x10, "Struct_1401d1cb0_vftable layout");
}
extern "C" BGSAttackDataMap* BGSAttackDataMap_ctor(void* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct RefObj {
    Struct_1401d1cb0_vftable* vftable;
    volatile long refCount;
    char pad[0x3c];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RefObj() {
        BGSAttackDataMap_ctor(this);
    }
};

struct Holder {
    void* unk0;
    RefObj* ptr;
};
}

// sub_1401d1a10  name: BGSAttackDataForm::~BGSAttackDataForm  // src: LE_MAP (??1BGSAttackDataForm@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 6.9 above the next one)
// sub_1401d1a10: BGSAttackDataForm dtor; releases refcounted member at +8, resets vptr to BaseFormComponent.
void** BGSAttackDataForm::Destruct_1401d1a10() {
    SKD_FN(1401d1a10);
    // Vptr is swapped before and after the release so the base vtable is in place at the end.
    *(void**)this = BGSAttackDataForm_vftable;
    {
        RefRelease held = {(char*)this->attackDataMap};  // src: GUESS (low)
    }
    *(void**)this = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1401d1ac0  name: BGSAttackDataForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
__int64 BGSAttackDataForm::CopyComponent_1401d1ac0(BaseFormComponent* rhs) {
    SKD_FN(1401d1ac0);
    __int64 newPtr;  // src: GUESS (medium) raw value of the new map pointer
    volatile BGSAttackDataMap* oldMap;  // src: GUESS (medium) map pointer being replaced
    BGSAttackDataForm* castForm = (BGSAttackDataForm*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSAttackDataForm_TypeDescriptor, 0);  // src: GUESS (medium) RTTI-cast result
    newPtr = (__int64)castForm;
    if (castForm) {
        newPtr = (long long)((*(TESFileArray**)&castForm->attackDataMap));
        oldMap = this->attackDataMap;
        if (newPtr) {
            if ((volatile long*)oldMap == (volatile long*)newPtr)
                return newPtr;  // src: GUESS (low)
            _InterlockedIncrement((volatile long*)&((Struct_1401d1ac0_newPtr*)newPtr)->refCount[0]);
            *(__int64*)&this->attackDataMap = newPtr;
        } else {
            if (!oldMap)
                return newPtr;  // src: GUESS (low)
            this->attackDataMap = nullptr;
        }
        if (oldMap) {
            // release the old reference; destroy it when the count drops to zero
            newPtr = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldMap->_refCount, 0xFFFFFFFF);
            if ((int)newPtr == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldMap)->DeleteThis)((volatile long*)oldMap);
        }
    }
    return newPtr;  // src: GUESS (low)
}

// sub_1401d1ba0  name: BGSAttackDataForm::InitItem  // src: LE_MAP (order: between 1401d1b50 and 1401d1cb0, callees or strings agree)
// Scoped shared-pointer swap: tail-release a1->+8 if set; else acquire a2->0x158->0x90, call sub_1401d1dc0, release held refs.
long long BGSAttackDataForm::InitItem(TESRace* race /* src: GUESS (medium) */) {
    SKD_FN(1401d1ba0);
    long long refPair[2];  // src: GUESS (low)
    long long prevRef = 0;  // src: GUESS (low)
    NiRefObject* altRef = 0;  // src: GUESS (low)
    long long ret;  // src: GUESS (medium)
    int holdFlags;  // src: GUESS (medium)
    try {
        // A non-null holder->+8 short-circuits into a tail call.
        if (this->attackDataMap) return BGSAttackDataMap_InitItem((long long)this->attackDataMap, race);
        ret = race->formType;
        if ((unsigned char)ret == 0xe) return BGSAttackDataForm_AllocateData((long long)this);  // src: GUESS (low)
        if ((unsigned char)ret == 0x2b) {
            Struct_1401d1ba0_raceData* raceData = (Struct_1401d1ba0_raceData*)*(long long*)&race->data.flightRadius;  // src: GUESS (low)
            long long* refPtr;  // src: GUESS (low)
            if (raceData) {
                long long refObj = raceData->attackDataMap;  // src: GUESS (low)
                if (refObj) _InterlockedIncrement((volatile long*)&((Struct_1401d1ba0_unk90*)refObj)->refCount[0]);
                refPair[0] = refObj;
                refPtr = refPair;
                holdFlags = 1;
                prevRef = (long long)altRef;
            } else {
                altRef = 0;
                refPtr = (long long*)&altRef;
                holdFlags = 2;
            }
            ret = NiPointer_BGSAttackData_assign((unsigned long long)&this->attackDataMap, refPtr);  // src: GUESS (low)
            if (holdFlags & 2) {
                holdFlags &= ~2;
                // Release the previously held reference; destroy the object if this was the last one.
                if (prevRef) {
                    ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)prevRef)->_refCount, -1);
                    if ((int)ret == 1)
                        ret = ((long long (*)(long long))(*(const NiRefObject_vtbl**)altRef)->DeleteThis)((long long)altRef);
                }
            }
            if (holdFlags & 1) {
                ret = refPair[0];
                if (refPair[0]) {
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_1401d1ba0_refPair*)refPair[0])->refCount[0], -1) == 1)
                        return ((long long (*)(long long))(*(const NiRefObject_vtbl**)refPair[0])->DeleteThis)(refPair[0]);
                }
            }
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1401d1e10  name: BGSAttackDataForm::~BGSAttackDataForm  // src: COMMONLIB (vtable slot 0x0: ~BGSAttackDataForm() override)
BGSAttackDataForm* BGSAttackDataForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d1e10);
    (*(void**)this) = BGSAttackDataForm_vftable;
    BGSAttackDataMap* dataMap = this->attackDataMap;  // src: GUESS (medium)
    if (dataMap && _InterlockedExchangeAdd((volatile long*)&dataMap->_refCount, -1) == 1) {
        dataMap->DeleteThis();
    }
    (*(void**)this) = BaseFormComponent_vftable;
    // bit 0 set: free storage after destruction
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x10);
    }
    return this;
}

// sub_1401d19f0  name: BGSAttackDataForm::BGSAttackDataForm  // src: FO4_PDB (BGSAttackDataForm::BGSAttackDataForm, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_1401d19f0 -- BGSAttackDataForm ctor: vptr vtbl_1417f76f0, attack-data map pointer +0x08 = null.
BGSAttackDataForm* BGSAttackDataForm::Construct() {
    SKD_FN(1401d19f0);
    *(void**)this = vtbl_1417f76f0;
    this->attackDataMap = nullptr;
    return this;
}

// sub_1401d1a80  name: BGSAttackDataForm::ClearDataComponent  // src: COMMONLIB (vtable slot 0x2: void ClearDataComponent() override)
// sub_1401d1a80: clears and releases a ref-counted pointer at offset +0x8
void BGSAttackDataForm::ClearDataComponent() {
    SKD_FN(1401d1a80);
    BGSAttackDataMap* refPtr = this->attackDataMap;  // src: GUESS (medium)
    if (refPtr) {
        this->attackDataMap = nullptr;
        // Drop the reference; the last owner destroys the object via vtable slot 1.
        if (_InterlockedExchangeAdd((volatile long*)&refPtr->_refCount, -1) == 1) {
            ((NiRefObject*)refPtr)->DeleteThis();
        }
    }
}

// sub_1401d1b50  name: BGSAttackDataForm::Load  // src: LE_MAP (?Load@BGSAttackDataForm@@QAEXPAVTESForm@@PAVTESFile@@@Z, grow rv6 G1)
// sub_1401d1b50: if (a3) { sub_1401d1cb0(a1,a2,a3); return sub_14044a1c0(*(a1+8),a2,a3); } return 0;
long long BGSAttackDataForm::Load(TESForm* apOwner /* name src: FO4_PDB */, TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1401d1b50);
    TESForm* self /* src: GUESS (medium) */ = (TESForm*)this;
    if (apFile) {
        ((void (*)(long long, long long, long long))BGSAttackDataForm_AllocateData)((long long)self, (long long)apOwner, (long long)apFile);
        return BGSAttackDataMap_Load((long long)self->sourceFiles.array, (long long)apOwner, apFile);
    }
    return 0;
}

// sub_1401d1cb0  name: BGSAttackDataForm::AllocateData  // src: FO4_PDB (order: between 1401d1b50 and 1401d1e80; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 130, here 154)
// sub_1401d1cb0: allocate and assign 0x48-byte refcounted object to smart pointer at +8
void BGSAttackDataForm::AllocateData() {
    SKD_FN(1401d1cb0);
    Holder* self /* src: GUESS (medium) */ = (Holder*)this;
    if (!self->ptr) {
        RefObj* obj = new RefObj();  // src: GUESS (medium)
        RefObj* old = self->ptr;  // src: GUESS (medium)
        if (old != obj) {
            // take a ref on the new object, then drop the ref on the old one
            if (obj) {
                _InterlockedIncrement(&obj->refCount);
            }
            self->ptr = obj;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
        }
    }
}
