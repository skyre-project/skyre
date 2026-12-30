// TESObjectARMA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectARMA.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectARMA.cpp.
#include "types/NiRefObject.h"
#include "types/TESObjectARMA.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectARMO.h"
#include <intrin.h>
#include "types/TESModel.h"
#include "global_names.h"  // global names
#include "types/BipedAnim.h"

namespace {
// Struct_14027cd90_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027cd90_this_h {
    unsigned char _pad_0[0x58];
    unsigned char bipedModels[0x8];  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14027cd90_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027cd90_this_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_14027d040_model_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027d040_model_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_14027d040_bipedModels_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027d040_bipedModels_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_14027cd90_slotBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027cd90_slotBase_el {
    unsigned char unk00[0x38];  // 00
};
static_assert(sizeof(Struct_14027cd90_slotBase_el) == 0x38, "Struct_14027cd90_slotBase_el layout");
}

namespace {
// Struct_14027d090_bipedModels_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027d090_bipedModels_el {
    unsigned char model[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14027d090_bipedModels_el) == 0x38, "Struct_14027d090_bipedModels_el layout");
}

namespace {
}
extern "C" char DAT_141815c88[];
extern "C" char DAT_141815ed0[];
extern "C" char DAT_141815ef8[];
extern "C" char DAT_1417df548[];
extern "C" void BaseFormComponent_dtor_d20c0(void** a);  // 1401d20c0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESObject_dtor_75b20(void** a);  // 140275b20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_GetWeight(char* a);  // 140300ee0
extern "C" long long BGSListForm_GetItemAtIndex_20210(char* self, unsigned idx);  // 140320210
extern "C" unsigned int BGSListForm_QSizeOfArray(char* a);  // 140320390
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" long long BipedAnim_SetBipedPart(void* a, TESObjectARMO* b, TESObjectARMA* c, char* d, long long e);  // 140218ae0
namespace {
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p && ((((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1)) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}

// sub_14027bfd0  name: TESObjectARMA::~TESObjectARMA  // src: FO4_PDB (??1TESObjectARMA@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 3.2)
void TESObjectARMA::Destruct() {
    SKD_FN(14027bfd0);
    (*(void**)this) = TESObjectARMA_vftable;
    this->__vftable_TESRaceForm_ = TESObjectARMA_vftable_TESRaceForm;
    this->__vftable_BGSBipedObjectForm_ = TESObjectARMA_vftable_BGSBipedObjectForm;
    (*(void (**)(void*))((char*)this->bipedModels[0].__vftable + 0x10))(this->bipedModels);
    (*(void (**)(void*))((char*)this->bipedModels[1].__vftable + 0x10))(&this->bipedModels[1]);
    (*(void (**)(void*))((char*)this->bipedModel1stPersons[0].__vftable + 0x10))(this->bipedModel1stPersons);
    (*(void (**)(void*))((char*)this->bipedModel1stPersons[1].__vftable + 0x10))(&this->bipedModel1stPersons[1]);
    if (this->additionalRaces.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->additionalRaces);
        this->additionalRaces.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->additionalRaces.size);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->additionalRaces);
    // sub_1401ecd30 is TESModelTextureSwap::~TESModelTextureSwap, run over both swap arrays
    CRT_EHVectorDestructorIterator(this->bipedModel1stPersons, 0x38, 2, (void (*)(void*))BGSModelMaterialSwap_dtor);
    CRT_EHVectorDestructorIterator(this->bipedModels, 0x38, 2, (void (*)(void*))BGSModelMaterialSwap_dtor);
    BaseFormComponent_dtor_d20c0(&this->__vftable_BGSBipedObjectForm_);
    this->__vftable_TESRaceForm_ = BaseFormComponent_vftable;
    TESObject_dtor_75b20((void**)this);
}

namespace {
// Struct_14027cd90_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14027cd90_this_a {
    unsigned char _pad_0[0x130];
    long long skinTextures[1];  // 130  src: GUESS (low) (field of TESObjectARMA)
    unsigned char _pad_138[0x8];
    long long skinTextureSwapLists[1];  // 140  src: GUESS (low) (field of TESObjectARMA)
};
}

// sub_14027cd90  name: TESObjectARMA::AddToBiped  // src: LE_MAP (?AddToBiped@TESObjectARMA@@QAEXPAVTESObjectARMO@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027cd90: select slot record, optionally scale by a float, and dispatch through sub_140218ae0.
long long TESObjectARMA::AddToBiped(TESObjectARMO* dispatchArg /* src: GUESS (low) */, volatile long** ownerRef /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(14027cd90);
    volatile long** playerHandlePtr = (volatile long**)g_pPlayer->GetBiped1(true);  // src: GUESS (medium)
    volatile long* ownerHandle = *ownerRef;  // src: GUESS (medium)
    volatile long* playerHandle = *playerHandlePtr;  // src: GUESS (medium)
    bool isPlayer = (ownerHandle == playerHandle);  // src: GUESS (medium)
    unsigned stackCount = 0;  // src: GUESS (low)
    // Slot 1 falls back to slot 0 when its record list is empty.
    if (slot == 1) {
        if (ownerHandle != playerHandle) goto L7;
        if (!(unsigned)BSFixedString_length((char* const*)(&this->bipedModel1stPersons[1].model))) {
            if (!(unsigned)BSFixedString_length((char* const*)(&this->bipedModel1stPersons[0].model))) {
                isPlayer = false;
                goto L7;
            }
            slot = 0;
        }
        if (ownerHandle != playerHandle) goto L7;
    } else if (ownerHandle != playerHandle) {
        goto L14;
    }
    if (!slot && !(unsigned)BSFixedString_length((char* const*)(&this->bipedModel1stPersons[0].model))) isPlayer = false;
    goto L14;
L7:
    if (!(unsigned)BSFixedString_length((char**)&((Struct_14027cd90_this_el*)((Struct_14027cd90_this_h*)this)->bipedModels)[slot])) slot = 0;
L14:
    long long slotIdx = slot;  // src: GUESS (medium)
    long long selectedRecord = ((Struct_14027cd90_this_a*)this)->skinTextures[slotIdx];  // src: GUESS (low)
    if (((Struct_14027cd90_this_a*)this)->skinTextureSwapLists[slotIdx] &&
        BGSListForm_QSizeOfArray(*(char**)&((Struct_14027cd90_this_a*)this)->skinTextureSwapLists[slotIdx]) > 1 && *ownerRef) {
        unsigned handleKey = ((BipedAnim*)(*ownerRef))->actorRef;  // src: GUESS (medium)
        char* smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleKey, &smartPtr);
        char* refPtr = smartPtr;  // src: GUESS (medium)
        if (refPtr) {
            RefRel guard{refPtr};  // src: GUESS (low)
            if (((Struct_14027cd90_this_a*)this)->skinTextureSwapLists[slotIdx])
                stackCount = BGSListForm_QSizeOfArray(*(char**)&((Struct_14027cd90_this_a*)this)->skinTextureSwapLists[slotIdx]);
            float scaleFactor = ((float (*)(char*))TESObjectREFR_GetWeight)(refPtr);  // src: GUESS (low)
            float scaledCount = (scaleFactor * 0.0099009899f) * (float)(long long)stackCount;  // src: GUESS (low)
            selectedRecord = BGSListForm_GetItemAtIndex_20210(*(char**)&((Struct_14027cd90_this_a*)this)->skinTextureSwapLists[slotIdx], (unsigned)(char)(int)scaledCount);
        }
    }
    char* slotBase = (char*)this->bipedModel1stPersons;  // src: GUESS (low)
    if (!isPlayer) slotBase = (char*)this->bipedModels;
    return BipedAnim_SetBipedPart((void*)*ownerRef, dispatchArg, this, (char*)&((Struct_14027cd90_slotBase_el*)slotBase)[slotIdx], selectedRecord);
}

// sub_14027d040  name: TESObjectARMA::GetBipedTESModel  // src: LE_MAP (?GetBipedTESModel@TESObjectARMA@@QAEPAVTESModel@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027d040 -- pick entry `i` of the 0x38-byte entry array at this+0x50: if the entry at
// +0x58+i*0x38 reports empty (sub_140eb1380 == 0) and i == 1, fall back to entry 0. Returns the
// entry address.
TESModel* TESObjectARMA::GetBipedTESModel(int index /* src: GUESS (high) */) {
    SKD_FN(14027d040);
    int isEmpty = BSFixedString_length((char**)&((Struct_14027d040_model_el*)(&this->bipedModels[0].model))[(long long)index]);  // src: GUESS (medium) (callee result tested for zero)
    if (isEmpty == 0 && index == 1) index = 0;  // index 1 falls back to entry 0 when empty
    return (TESModel*)&((Struct_14027d040_bipedModels_el*)(&this->bipedModels[0]))[(long long)index];
}

// sub_14027d090  name: TESObjectARMA::GetBipedModel  // src: LE_MAP (?GetBipedModel@TESObjectARMA@@QAEPBDW4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027d090: select sub-object (index 1 falls back to 0 when sub_140eb1380 returns 0), tail-call vtbl[+0x20].
long long TESObjectARMA::GetBipedModel(int index /* src: GUESS (medium) */) {
    SKD_FN(14027d090);
    // Array stride is 0x38 and the bipedModels base sits at 0x50; kept as raw byte offsets.
    int selected = index;  // src: GUESS (medium)
    if (!(int)BSFixedString_length((char* const*)((char*)&this->bipedModels[0].model + 0x38LL * index)) && selected == 1)
        selected = 0;
    char* subObj = (char*)((Struct_14027d090_bipedModels_el*)this->bipedModels)[selected].model;  // src: GUESS (medium)
    return (*(long long (**)(void*))(*(char**)subObj + 0x20))(subObj);
}
