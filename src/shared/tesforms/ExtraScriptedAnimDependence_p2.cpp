// ExtraScriptedAnimDependence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraScriptedAnimDependence.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraScriptedAnimDependence.cpp.
#include "types/ExtraScriptedAnimDependence.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_14018cbd0_ret_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018cbd0_ret_el {
    int refHandle;                          // 00  src: GUESS (medium)
    int unk04;                          // 04
};
static_assert(sizeof(Struct_14018cbd0_ret_el) == 0x8, "Struct_14018cbd0_ret_el layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" int DAT_14219e55c;
namespace {
struct Functor {
    void** vt;
    char* arr;
    ~Functor() {}
};
}

// sub_14018cbd0  name: ExtraScriptedAnimDependence::LoadGame  // src: LE_MAP (?LoadGame@ExtraScriptedAnimDependence@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018cbd0: loop over a dword list, resolve each entry, append (id,value) pairs into a BSTArray at a1+0x10.
long long ExtraScriptedAnimDependence::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14018cbd0);
    unsigned count = 0;  // src: GUESS (high) entry count read from stream
    stream->LoadDataEndian(&count, 4);
    clib::BSTArray<void>* array = &this->dependentManagers;  // src: GUESS (high) BSTArray lives at this+0x10
    Functor functor;  // src: GUESS (low) allocator functor for the array grow/append calls
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = (char*)array;
    Struct_14018cbd0_ret_el* ret = (Struct_14018cbd0_ret_el*)BSTArrayBase_SetAllocSize(&array->size, &functor, array->capacity, count, 8);  // src: GUESS (low) (an index, later the data pointer)
    int rawValue = 0;  // src: GUESS (medium) scratch read of the second dword
    unsigned i = 0;  // src: GUESS (high) loop index
    for (; i < count; ++i) {
        int key = 0;  // src: GUESS (medium) entry key read from stream
        stream->ReadTag3(&key);
        TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) form lookup result
        TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium) reference from form
        int refId;  // src: GUESS (medium) id of resolved ref
        int refHandle;  // src: GUESS (medium) handle or null id
        if (!ref || (ref->_refCount & 0x3FF) != 0) {
            CreateRefHandle(&refHandle, ref);
            refId = refHandle;
        } else {
            refId = BSUntypedPointerHandle_16_10_hNull;
            refHandle = BSUntypedPointerHandle_16_10_hNull;
        }
        stream->LoadDataEndian(&rawValue, 4);
        int value = rawValue;  // src: GUESS (medium) second dword of the pair
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = (char*)array;
        ret = (Struct_14018cbd0_ret_el*)(unsigned long long)BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);  // src: GUESS (low)
        functor.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if ((unsigned)(unsigned long long)ret != 0xFFFFFFFFu) {
            u64 idx = (unsigned)(unsigned long long)ret;  // src: GUESS (medium) slot index returned by the allocator
            ret = (Struct_14018cbd0_ret_el*)array->data;
            ret[idx].refHandle = refId;
            ret[idx].unk04 = value;
        }
    }
    return (long long)ret;  // src: GUESS (low)
}
