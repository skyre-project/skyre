// BGSProcedureEat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureEat.h
#include "types/ProcedureFactory.h"
#include "types/BGSProcedureEatExecState.h"
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "types/BGSProcedureEat.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140464650_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140464650_p {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140464650_p) == 0x48, "Struct_140464650_p layout");
}

namespace {
// Struct_140464650_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140464650_entry {
    unsigned char _pad_0[0x10];
    void* packageTarget;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140464650_entry) == 0x18, "Struct_140464650_entry layout");
}

namespace {
// Struct_140464650_flagEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140464650_flagEntry {
    unsigned char _pad_0[0x8];
    unsigned char boolFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140464650_flagEntry) == 0x10, "Struct_140464650_flagEntry layout");
}

namespace {
// Struct_140464650_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140464650_ref {
    unsigned char _pad_0[0x40];
    void* targetFoodObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140464650_ref) == 0x48, "Struct_140464650_ref layout");
}

namespace {
// Struct_140464650_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140464650_slot {
    void* targetFoodObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140464650_slot) == 0x8, "Struct_140464650_slot layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_GetLinkedRef(char* a);  // 140302050
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
struct TESObjectREFR;
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" void* Actor_GetBestFood(TESObjectREFR* self);  // 14068be20
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned int type, void* a3);  // 14045c380
extern "C" unsigned* PackageTarget_GetTargReference(char* a, unsigned* out);  // 1404a6610
extern "C" TESForm* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" unsigned int PackageTarget_GetTargRefAlias(char* a);  // 1404a5b60
extern "C" int Actor_GetProcessLevel_af250(char* a);  // 1406af250
extern "C" void BGSProcessContext_SetNodeSucceeded(char* a);  // 1404965e0
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            volatile long* rc = (volatile long*)(v + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = v + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" char DAT_1418ca588[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1404648d0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404648d0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    unsigned int threadCounter;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1404648d0_tlsBlock) == 0x2A10, "Struct_1404648d0_tlsBlock layout");
}
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long self, long long* key, long long* value);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BGSProcedureEat_StaticDtor(void);  // 14178b560
extern "C" char DAT_1431ec720[];
extern "C" int DAT_1431ec730;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b1280[];
extern "C" char DAT_1418ca6e8[];
extern "C" char DAT_1418c885c[];
namespace {
struct StrTmp {
    char* buf;
    __forceinline ~StrTmp() { reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&buf); }
};
}

// sub_140464650  name: BGSProcedureEat::Process  // src: LE_MAP (?Process@BGSProcedureEat@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureEat)
// sub_140464650: resolves target ref/keyword and flag on a2[1] then dispatches by sub_1406af250
void BGSProcedureEat::Process(char*** params /* src: GUESS (medium) */) {
    SKD_FN(140464650);
    BGSProcedureEatExecState* data = (BGSProcedureEatExecState*)params[1];  // src: GUESS (medium) -- per-slot result block, +8 ref, +0x10 value
    if (!data->targetFoodObject && !(*(unsigned int*)&data->targetFoodType)) {
        Struct_140464650_entry* entry = (Struct_140464650_entry*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (*params)[2]);  // src: GUESS (medium)
        char* target = entry ? (char*)entry->packageTarget : nullptr;  // src: GUESS (medium)
        if (target) {
            switch (PackageTarget_GetTargType(target)) {
            case 0: {
                unsigned handleStorage;  // src: GUESS (low)
                unsigned* handle = PackageTarget_GetTargReference(target, &handleStorage);  // src: GUESS (low)
                RefGuard guard;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &guard.p);  // src: GUESS (low)
                if (guard.p)
                    data->targetFoodObject = ((Struct_140464650_p*)guard.p)->baseObject;
                break;
            }
            case 1: {
                TESForm* form = PackageTarget_GetTargObject(target);  // src: GUESS (medium)
                if (form && form->IsBoundObject())
                    data->targetFoodObject = form;
                break;
            }
            case 2:
                (*(unsigned int*)&data->targetFoodType) = PackageTarget_GetTargObjectType(target);
                break;
            case 3: {
                Struct_140464650_ref* ref = (Struct_140464650_ref*)((char* (*)(char*, void*))TESObjectREFR_GetLinkedRef)(**params, nullptr);  // src: GUESS (low)
                if (ref)
                    data->targetFoodObject = ref->targetFoodObject;
                break;
            }
            case 4: {
                TESQuest* ptrRef = (TESQuest*)((*params)[1]);  // src: GUESS (low)
                if (ptrRef) {
                    unsigned int keyword = PackageTarget_GetTargRefAlias(target);  // src: GUESS (low)
                    unsigned handleStorage;  // src: GUESS (low)
                    unsigned* handle = ptrRef->GetAliasedRef(&handleStorage, keyword);  // src: GUESS (low)
                    RefGuard guard;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &guard.p);  // src: GUESS (low)
                    if (guard.p)
                        data->targetFoodObject = ((Struct_140464650_p*)guard.p)->baseObject;
                }
                break;
            }
            case 6: {
                Struct_140464650_slot* slot = (Struct_140464650_slot*)Actor_GetBestFood((TESObjectREFR*)**params);  // src: GUESS (low)
                data->targetFoodObject = slot->targetFoodObject;
                break;
            }
            default:
                break;
            }
        }
        if (!data->targetFoodObject && !(*(unsigned int*)&data->targetFoodType)) {
            BGSProcessContext_SetNodeFailed((char*)params);
            return;
        }
    }
    Struct_140464650_flagEntry* flagEntry = (Struct_140464650_flagEntry*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 1, (*params)[2]);  // src: GUESS (medium)
    bool flagSet = flagEntry ? ((flagEntry->boolFlags >> 1) & 1) != 0 : true;  // src: GUESS (medium)
    data->createFakeFood = flagSet;
    int dispatch = Actor_GetProcessLevel_af250(**params);  // src: GUESS (medium)
    if (dispatch >= 0) {
        if (dispatch <= 1) {
            data->ProcessHigh((char**)params);
        } else if (dispatch <= 3) {
            BGSProcessContext_SetNodeSucceeded((char*)params);
        }
    }
}

// sub_140465220  name: BGSProcedureEat::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureEat@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureEat)
// BGSProcedureEat scalar deleting destructor (vtbl store, base dtor, optional sized delete 0x38)
BGSProcedureEat* BGSProcedureEat::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140465220);
    // store the class vtable pointer first, then run the base destructor
    *((void**)this) = BGSProcedureEat_vftable;
    this->Destruct();
    // bit 0 requests the sized delete of the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404648d0  name: BGSProcedureEat::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureEat@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// Thread-safe one-time init: builds "Eat" string temp, registers BGSProcedureEat factory, atexit cleanup.
// static
unsigned long long BGSProcedureEat::InitSDM() {
    SKD_FN(1404648d0);
    char* eatStr;  // src: GUESS (medium)
    {
        StrTmp t;
        eatStr = (char*)BSFixedString_ctor_b0f90((char**)&t, str_Eat);
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName, eatStr);
    }
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high) (TLS array via gs:0x58)
    Struct_1404648d0_tlsBlock* tlsBlock = (Struct_1404648d0_tlsBlock*)threadLocals[g_tls_index];  // src: GUESS (medium)
    unsigned long long threadCounter = tlsBlock->threadCounter;  // src: GUESS (medium) (per-thread counter at TLS block +0x2a08)
    if (BGSProcedureEat_InitSDM_guard > (int)threadCounter) {
        crt_Init_thread_header(&BGSProcedureEat_InitSDM_guard);
        if (BGSProcedureEat_InitSDM_guard == -1) {
            char* factoryVtbl = g_AutoRegisterFactory_BSFixedString_IProcedure_256_6;  // src: GUESS (low)
            ProcedureFactory::CreatorMap* factoryObj = &((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;  // src: GUESS (medium) (object returned plus 8-byte base offset)
            BSTScatterTable_InsertOrAssign_5c9f0((long long)factoryObj, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName, (long long*)&factoryVtbl);
            *(char**)g_AutoRegisterFactory_BSFixedString_IProcedure_256_6 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_6;
            crt_atexit(BGSProcedureEat_StaticDtor);
            crt_Init_thread_footer(&BGSProcedureEat_InitSDM_guard);
            return threadCounter;  // src: GUESS (low)
        }
    }
    return threadCounter;  // src: GUESS (low)
}
