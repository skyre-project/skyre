// BGSProcedureUnlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUnlock.h
#include "types/BGSProcedureLockUnlockExecState.h"
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/Struct_140476cf0.h"
#include "types/Struct_140461c00.h"
#include "types/BGSProcedureUnlock.h"
#include "types/Struct_14045c9f0.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BGSProcessContext.h"

namespace {
// Struct_140476db0_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140476db0_tls {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
};
}

namespace {
}

// Opaque_140476d70_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476d70_manager;
extern "C" long long BGSProcedureLockUnlockExecState_Process(void* a1, void* a2);  // 140476fd0
extern "C" void* sub_14045adc0(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(char* self, unsigned long long* keyPtr);  // 14045d070
extern "C" char DAT_1431ec898[];
extern "C" char DAT_1418cddb8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140476db0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476db0_r;
// Opaque_140476db0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476db0_v4;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418ce040[];
extern "C" char DAT_1431ec890[];
extern "C" int DAT_1431ec8a4;
extern "C" void* DAT_1420b1820;
extern "C" char DAT_1418ce028[];
extern "C" void AtExit_AutoRegisterFactory_8b820(void);  // 14178b820
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long param_1, long long* param_2, long long* param_3);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct Tmp {
    char* buf;  // src: GUESS (low) fixed-string handle released by the dtor
    Tmp() {}
    ~Tmp() { BSFixedString_Release(&buf); }
};
}

// sub_140476cc0  name: BGSProcedureUnlock::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureUnlock@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureUnlock)
// Forwards to sub_14045c070 with r8=0 and r9=&rec->field8, then clears rec+0x10 and rec+0x12; returns callee result.
void* BGSProcedureUnlock::InitExecState(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(140476cc0);
    BGSProcedureLockUnlockExecState* target = (BGSProcedureLockUnlockExecState*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (medium) pointer stored at rec+8
    void* ret = this->AllocateLocation((Struct_1404696e0*)arContext, 0, (s64*)&(*(uint8_t*)&target->location));  // src: GUESS (medium) callee result
    target->lock[0] = 0;
    target->warnBeforeLocking = 0;
    return ret;  // src: GUESS (low)
}

// sub_140476cf0  name: BGSProcedureUnlock::Process  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of IProcedure; 31 of 31 other functions with a known name in this slot have it; the LE vtable of the class too)
long long BGSProcedureUnlock::EvaluateUnlockConditions(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(140476cf0);
    Struct_140476cf0* ctx = (Struct_140476cf0*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (low)
    IAIWorldLocation* predObj = ctx->unk08;  // src: GUESS (low)
    long long ret;  // src: GUESS (medium)
    if (predObj && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)predObj)->IsValid)(predObj))
        return BGSProcedureLockUnlockExecState_Process(ctx, arContext);
    // vf9 (+0x48) is the virtual step run between the two predicate checks
    ret = ((long long (*)(void*, void*))(*(const BGSProcedureUnlock_vtbl**)(this))->InitExecState)(this, arContext);
    IAIWorldLocation* nextObj = ctx->unk08;  // src: GUESS (low)
    if (nextObj) {
        ret = ((long long (*)(void*))(*(IAIWorldLocation_vtbl**)nextObj)->IsValid)(nextObj);
        if ((unsigned char)ret)
            return BGSProcedureLockUnlockExecState_Process(ctx, arContext);
    }
    return ret;  // src: GUESS (low)
}

// sub_140476d70  name: BGSProcedureUnlock::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
unsigned long long BGSProcedureUnlock::GetDefaultObjectValue() {
    SKD_FN(140476d70);
    Opaque_140476d70_manager* manager = (Opaque_140476d70_manager*)sub_14045adc0();  // src: GUESS (low)
    unsigned long long found = BSTScatterTable_Lookup_5d070((char*)manager, (unsigned long long*)BGSTypedItem_BGSProcedureLockUnlockExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
    if (found) {
        BSTDerivedCreator* obj = (BSTDerivedCreator*)found;  // src: GUESS (medium)
        // Virtual slot at offset 8 of the object's vtable (slot 1), called with obj as this.
        return (unsigned long long)obj->CreateImpl();
    }
    return found;  // src: GUESS (low)
}

// sub_1404779f0  name: BGSProcedureUnlock::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUnlock@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUnlock)
// BGSProcedureUnlock scalar deleting destructor: reset vtable, base dtor, optional sized free.
BGSProcedureUnlock* BGSProcedureUnlock::DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(1404779f0);
    *((void**)this) = BGSProcedureUnlock_vftable;
    this->Destruct();
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140476db0  name: BGSProcedureUnlock::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureUnlock@@SAXXZ, matched by unique string "UnlockDoors")
// static
void BGSProcedureUnlock::InitSDM() {
    SKD_FN(140476db0);
    {
        Tmp t;  // src: GUESS (low) temporary BSFixedString holder
        Opaque_140476db0_r* r = (Opaque_140476db0_r*)BSFixedString_ctor_b0f90(&t.buf, str_UnlockDoors);  // src: GUESS (low)
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureUnlockParamTypes_ProcedureTypeName, (char*)r);
    }
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage base from GS:[0x58]
    int result = ((Struct_140476db0_tls*)(((char**)tls)[(unsigned long long)g_tls_index]))->unk2A08;  // src: GUESS (low) per-thread counter
    if (BGSProcedureUnlock_InitSDM_guard > result) {
        crt_Init_thread_header(&BGSProcedureUnlock_InitSDM_guard);
        if (BGSProcedureUnlock_InitSDM_guard == -1) {
            // One-time registration of the factory; runs only on the first initialisation.
            Opaque_140476db0_v4* v4 = (Opaque_140476db0_v4*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_19;  // src: GUESS (low) out-param for the factory slot
            Struct_14045c9f0* p = (Struct_14045c9f0*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (low) registry entry past header
            BSTScatterTable_InsertOrAssign_5c9f0((long long)p, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureUnlockParamTypes_ProcedureTypeName, (long long*)&v4);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_19 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_18;
            crt_atexit(AtExit_AutoRegisterFactory_8b820);
            crt_Init_thread_footer(&BGSProcedureUnlock_InitSDM_guard);
        }
    }
}
