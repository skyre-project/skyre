// BGSLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLocation.cpp.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/QueuedPromoteLocationReferencesTask.h"
#include "types/TESForm.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140298250_BaseGuard_p: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140298250_BaseGuard_p {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned char unk28[0x8];           // 28
    unsigned char unk30[0x8];           // 30
};
static_assert(sizeof(Struct_140298250_BaseGuard_p) == 0x38, "Struct_140298250_BaseGuard_p layout");
}

struct BGSKeywordForm;
struct TESForm;

namespace {
// Struct_140298250_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140298250_subObj {
    unsigned char _pad_0[0x20];
    unsigned char overrideMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140298250_subObj) == 0x28, "Struct_140298250_subObj layout");
}

namespace {
// Struct_140298250_arr88: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140298250_arr88 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140298250_arr88) == 0x18, "Struct_140298250_arr88 layout");
}
extern "C" void TESForm_ClearData(TESForm* self);  // 1401e36b0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTHashMap_dtor_9c8f0(void* self);  // 14029c8f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arrayHead /* src: GUESS (low) */);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arrayHead /* src: GUESS (low) */);  // 140ce0f30
extern "C" void operator_delete_sized(void* mem /* src: GUESS (medium) */, unsigned long long sz) noexcept;  // 1415a743c
extern "C" void* BGSKeywordForm_dtor_d8600(BGSKeywordForm* keywordForm /* src: GUESS (medium) */);  // 1401d8600
extern "C" void BSFixedString_Release(void* name /* src: GUESS (medium) */);  // 140eb1100
extern "C" char vtbl_14181cfd8[];
extern "C" char vtbl_14181d1b8[];
extern "C" char vtbl_14181d1f0[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1417df548[];
extern "C" unsigned _tls_index;
namespace {
struct BaseGuard {
    char* p;  // src: GUESS (medium)
    __forceinline BaseGuard(char* s /* src: GUESS (medium) */) : p(s) {}
    __forceinline ~BaseGuard() {
        BGSKeywordForm_dtor_d8600((BGSKeywordForm*)((Struct_140298250_BaseGuard_p*)p)->unk30);
        ((Struct_140298250_BaseGuard_p*)p)->unk20 = vtbl_1417e1430;
        BSFixedString_Release(((Struct_140298250_BaseGuard_p*)p)->unk28);
        ((Struct_140298250_BaseGuard_p*)p)->unk20 = vtbl_1417df548;
    }
};

__forceinline void DestroyArray(char* arrArg /* src: GUESS (medium) */) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    if (*(void**)arr) {
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->size);
    BSTArrayHeapAllocator_dtor(arr);
}
}

// sub_140298250  name: BGSLocation::~BGSLocation  // src: GUESS (confidence: high) (resets vtables in sequence, tears down members, calls BGSKeywordForm destructor and base-class destr)
// sub_140298250: BGSLocation destructor
void* BGSLocation::Destruct() {
    SKD_FN(140298250);
    {
        BaseGuard baseGuard((char*)this);  // src: GUESS (medium)

        *(void**)this = vtbl_14181cfd8;
        *(void**)&static_cast<TESFullName&>(*this) = vtbl_14181d1b8;
        *(void**)&static_cast<BGSKeywordForm&>(*this) = vtbl_14181d1f0;

        // Save the per-thread tag slot and set it for the duration of the teardown.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        unsigned* tagSlot = &tlsBlock->memContext;  // src: GUESS (medium)
        unsigned oldTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x6B;

        TESForm_ClearData(this);

        if (this->specialRefs.data) {
            BSTArrayHeapAllocator_Deallocate(&this->specialRefs);
            this->specialRefs.size = 0;
        }

        Struct_140298250_arr88* arr88 = (Struct_140298250_arr88*)&this->uniqueNPCs;  // src: GUESS (medium)
        if (arr88->entries) {
            BSTArrayHeapAllocator_Deallocate(arr88);
            arr88->count = 0;
        }

        Struct_140298250_subObj* subObj = (Struct_140298250_subObj*)this->overrideData;  // src: GUESS (medium)
        if (subObj) {
            BSTHashMap_dtor_9c8f0(&subObj->overrideMap);
            DestroyArray((char*)subObj);
            operator_delete_sized(subObj, 0x48);
        }

        *tagSlot = oldTag;

        DestroyArray((char*)&this->keywordData);
        DestroyArray((char*)&this->promotedRefs);

        QueuedPromoteLocationReferencesTask* refObj = this->promoteRefsTask;  // src: GUESS (medium)
        if (refObj) {
            if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
            }
        }

        DestroyArray((char*)arr88);
        DestroyArray((char*)&this->specialRefs);
    }
    return this->TESForm::Destruct();
}
