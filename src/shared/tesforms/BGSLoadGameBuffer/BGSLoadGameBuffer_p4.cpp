// BGSLoadGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadGameBuffer.h
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14053d3b0_quest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053d3b0_quest;
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" unsigned int DAT_14219e55c;
extern "C" char DAT_1420de310[];
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" char DAT_1420df628[];
struct IAllocatorFunctor;
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1420de418[];

// sub_14017a940  name: BGSLoadGameBuffer::LoadFormID<TESObjectREFR,BSUntypedPointerHandle<21,5> >  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID<TESObjectREFR,BSUntypedPointerHandle<21,5> >, callgraph sim 0.84)
// Resolves a form id via sub_140637ab0/sub_1401e5860, dynamic-casts to TESObjectREFR, and stores a 32-bit result in *a2; returns the first call's bool.
unsigned int BGSLoadGameBuffer::LoadFormID_14017a940(unsigned* outRefHandle /* src: GUESS (medium) */) {
    SKD_FN(14017a940);
    unsigned int formKey = 0;  // src: GUESS (medium)
    bool resolved = this->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
    // Use the handle only when a ref was found and its ref count bits are clear.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        int refHandle;  // src: GUESS (low)
        CreateRefHandle((unsigned*)&refHandle, ref);
        *outRefHandle = refHandle;
        return (bool)(resolved);
    } else {
        *outRefHandle = BSUntypedPointerHandle_16_10_hNull;
        return (bool)(resolved);
    }
}

// sub_14017ab00  name: BGSLoadGameBuffer_ReadTopicInfoRef  // src: GUESS (confidence: low) (reads a tag, looks up form by key, dynamic-casts result to TESTopicInfo, returns read status)
// sub_14017ab00: call sub_140637ab0 for a key, look up the form, dynamic_cast it to TESTopicInfo into *a2, return the bool result.
bool BGSLoadGameBuffer::sub_14017ab00(void** outTopicInfo /* src: GUESS (medium) */) {
    SKD_FN(14017ab00);
    int formKey = 0;  // src: GUESS (medium)
    bool found = this->ReadTag3(&formKey);  // src: GUESS (medium)
    // form lookup by key (TESForm::LookupByID)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to TESTopicInfo
    *outTopicInfo = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESTopicInfo_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}

// sub_140442b40  name: BGSLoadGameBuffer::LoadFormID<Actor,BSUntypedPointerHandle<21,5> >  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID<Actor,BSUntypedPointerHandle<21,5> >, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140442b40: query form via sub_140637ab0, RTTI-cast to Actor, write a dword result to *out, return bool.
unsigned int BGSLoadGameBuffer::LoadFormID_140442b40(unsigned int* outValue /* src: GUESS (medium) */) {
    SKD_FN(140442b40);
    unsigned formKey = 0;  // src: GUESS (medium)
    bool queryOk = this->ReadTag3((int*)&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    Actor* actor = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    // Fast path when the cast succeeded and the refcount low bits are clear.
    if (actor && (actor->_refCount & 0x3FF) == 0) {
        *outValue = BSUntypedPointerHandle_16_10_hNull;
        return (bool)(queryOk);
    } else {
        int fallbackValue;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle((unsigned*)&fallbackValue, actor);
        *outValue = fallbackValue;
        return (bool)(queryOk);
    }
}

// sub_14053d3b0  name: `anonymous namespace'::LoadQuestArrayHelper  // src: FO4_PDB (?LoadQuestArrayHelper@?A0x875da9bc@@YAXPEAVBGSLoadGameBuffer@@AEAV?$BSTArray@PEAVTESQuest@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.1, gap 9.6)
// sub_14053d3b0: read a count, grow BSTArray at a2 if needed, then dynamic-cast each looked-up form to TESQuest and store it.
void BGSLoadGameBuffer::LoadQuestArrayHelper(clib::BSTArray<void>* formArray /* src: GUESS (medium) */) {
    SKD_FN(14053d3b0);
    AllocFunctor allocator;  // src: GUESS (medium) reused for each BSTArray grow call
    unsigned count = 0;  // src: GUESS (high) read from the load buffer as a 4-byte count
    this->LoadDataEndian(&count, 4);  // reads the count from the load buffer
    unsigned i = 0;  // src: GUESS (high) loop index over count
    if (count) {
        unsigned capacity = formArray->capacity;
        unsigned newSize = count + formArray->size;  // src: GUESS (medium) required size after append
        if (newSize > capacity) {
            allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator.owner = (char*)formArray;
            BSTArrayBase_SetAllocSize(&formArray->size, (void***)&allocator, capacity, newSize, 8);  // grow to newSize
        }
        if (count) {
            do {
                unsigned formKey = 0;  // src: GUESS (medium) key read from the load buffer
                this->ReadTag3((int*)&formKey);
                TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
                Opaque_14053d3b0_quest* quest = (Opaque_14053d3b0_quest*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast to TESQuest
                if (quest) {
                    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocator.owner = (char*)formArray;
                    unsigned slot = BSTArrayBase_AddUninitialized(&formArray->size, (IAllocatorFunctor*)&allocator,  // src: GUESS (low)
                                                                  formArray->capacity, 8);  // src: GUESS (medium) index of the new element
                    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slot != 0xFFFFFFFFu)  // 0xFFFFFFFF: no slot was allocated
                        ((void**)formArray->data)[slot] = quest;
                }
                ++i;
            } while (i < count);
        }
    }
}

// sub_1407d9ca0  name: BGSAnimationSystemUtils::GlobalLoadGame  // src: LE_MAP (?GlobalLoadGame@BGSAnimationSystemUtils@@YAXPAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// sub_1407d9ca0: store 1 to a stack byte and forward (a1, &byte, 1) to sub_140637e70.
void BGSLoadGameBuffer::LoadByteFlag() {
    SKD_FN(1407d9ca0);
    char flag;  // src: GUESS (medium)
    // flag is a 1-byte value of 1 read by the endian loader
    flag = 1;
    this->LoadDataEndian(&flag, 1u);
}
