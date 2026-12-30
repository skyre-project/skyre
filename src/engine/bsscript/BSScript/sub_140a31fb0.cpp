// name: SkyrimScript::BindScrollItemToScript  // src: FO4_PDB (order: GameScript::BindScrollItemToScript; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 263, here 393)
// Builds the ScrollItem "Cast" native script function (NativeFunction2 then NativeLatentFunction2) and registers it on the VM object.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScrollItem.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_140a31fb0_paramsA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a31fb0_paramsA {
    unsigned char _pad_0[0x8];
    unsigned long long firstParamType;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long secondParamType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a31fb0_paramsA) == 0x20, "Struct_140a31fb0_paramsA layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
namespace {
// Struct_140a31fb0_funcObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a31fb0_funcObj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long keyVal;           // 28  src: GUESS (low)
    void* params;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0xA];
    unsigned char isNative;  // 42  src: GUESS (low)
    unsigned char _pad_43[0xD];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a31fb0_funcObj) == 0x58, "Struct_140a31fb0_funcObj layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* a, BSScript__IVirtualMachine* b);  // 1409fece0
extern "C" bool Papyrus_Scroll_Cast(BSScript__Internal__VirtualMachine* a1, unsigned a2, ScrollItem* a3, TESObjectREFR* a4, TESObjectREFR* a5);  // 140a31e60
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1419a2cc8[];
extern "C" char DAT_1419a2d88[];
extern "C" char DAT_14184cda4[];
extern "C" char DAT_1417e37bc[];

namespace {
struct TagScope {
    int* p;
    int old;
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_140a31fb0(void** vmArgs /* src: GUESS (high) */) {
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array)
    int* tagPtr = (int*)&tlsSlots[g_tls_index]->memContext;  // src: GUESS (medium) (per-thread tag slot)
    TagScope guard;  // src: GUESS (low) (restores tag slot on scope exit)
    guard.p = tagPtr;
    guard.old = *tagPtr;
    *tagPtr = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a31fb0_funcObj* allocated = (Struct_140a31fb0_funcObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium) (MemoryManager alloc for function object)
    Struct_140a31fb0_funcObj* funcObj = allocated;  // src: GUESS (medium) (native function object)
    if (allocated) {
        BSScript_NF_util_NativeFunctionBase_ctor(funcObj, "Cast", "Scroll", 0, 2);
        funcObj->vtbl = BSScript_NativeFunction2_ScrollItem_bool_TESObjectREFR_Ptr_TESObjectREFR_Ptr_vftable;
        funcObj->callback = (void*)Papyrus_Scroll_Cast;
        int savedTag = *tagPtr;  // src: GUESS (low) (saved tag to restore)
        *tagPtr = 0x14;
        unsigned long long keyVal = 0;  // src: GUESS (low) (param key value)
        *(unsigned*)&keyVal = 5;
        funcObj->keyVal = keyVal;
        Struct_140a31fb0_paramsA* paramsA = (Struct_140a31fb0_paramsA*)funcObj->params;  // src: GUESS (low) (parameter block)
        paramsA->firstParamType = *(unsigned long long*)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&keyVal, (BSScript__IVirtualMachine*)*vmArgs);
        Struct_140a31fb0_paramsA* paramsB = (Struct_140a31fb0_paramsA*)funcObj->params;  // src: GUESS (low) (parameter block)
        unsigned long long keyArr[8];  // src: GUESS (low) (scratch key array)
        paramsB->secondParamType = *(unsigned long long*)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&keyArr[0], (BSScript__IVirtualMachine*)*vmArgs);
        *tagPtr = savedTag;
        funcObj->vtbl = BSScript_Ptr_TESObjectREFR_vftable;
        funcObj->keyVal = 0;
        funcObj->isNative = 1;
    } else {
        funcObj = 0;
    }
    void* vmObj = *vmArgs;  // src: GUESS (medium) (VM object)
    ((BSScript__IVirtualMachine*)vmObj)->BindNativeMethod(funcObj);
    vmObj = *vmArgs;
    long long result = ((long long (*)(void*, const char*, const char*, bool))(*(const BSScript__IVirtualMachine_vtbl**)vmObj)->SetCallableFromTasklets2)(vmObj, str_Scroll, str_Cast, true);  // src: GUESS (low) (registration call return value)
    return result;
}
