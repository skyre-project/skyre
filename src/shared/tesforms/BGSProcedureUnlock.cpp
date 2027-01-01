// BGSProcedureUnlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUnlock.h
#include "types/ProcedureFactory.h"
#include "types/BGSProcedureLockUnlockExecState.h"
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureLockUnlockExecState.h"
#include "types/Struct_140461c00.h"
#include "types/BGSProcedureUnlock.h"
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

// Opaque_140476d70_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476d70_manager;
extern "C" char vtbl_1418c8e50[];
extern "C" long long BGSProcedureLockUnlockExecState_Process(void* self, void* a2);  // 140476fd0
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(char* self, unsigned long long* keyPtr);  // 14045d070
extern "C" char DAT_1431ec898[];
extern "C" char DAT_1418cddb8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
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
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* table, void* key, void* creator, unsigned int* result) throw(...);  // 14045c9f0  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void) throw(...);  // 14045d250
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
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
    void* ret = this->AllocateLocation((BGSProcessContext*)arContext, 0, (s64*)&(*(uint8_t*)&target->location));  // src: GUESS (medium) callee result
    target->lock[0] = 0;
    target->warnBeforeLocking = 0;
    return ret;  // src: GUESS (low)
}

// sub_140476cf0  name: BGSProcedureUnlock::Process  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of IProcedure; 31 of 31 other functions with a known name in this slot have it; the LE vtable of the class too)
long long BGSProcedureUnlock::EvaluateUnlockConditions(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(140476cf0);
    BGSProcedureLockUnlockExecState* ctx = (BGSProcedureLockUnlockExecState*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (low)
    IAIWorldLocation* predObj = (IAIWorldLocation*)ctx->location;  // src: GUESS (low)
    long long ret;  // src: GUESS (medium)
    if (predObj && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)predObj)->IsValid)(predObj))
        return BGSProcedureLockUnlockExecState_Process(ctx, arContext);
    // vf9 (+0x48) is the virtual step run between the two predicate checks
    ret = ((long long (*)(void*, void*))(*(const BGSProcedureUnlock_vtbl**)(this))->InitExecState)(this, arContext);
    IAIWorldLocation* nextObj = (IAIWorldLocation*)ctx->location;  // src: GUESS (low)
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
    Opaque_140476d70_manager* manager = (Opaque_140476d70_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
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
namespace {
// a temporary BSFixedString; the constructor and the move assignment take it as a whole object
struct ProcName140476db0 {
    char* data;
    ~ProcName140476db0() { BSFixedString_Release(&data); }
};
extern "C" ProcName140476db0 BSFixedString_ctor_b0f90(const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(char* target, const ProcName140476db0& source) throw(...);  // 140eb1250
// the static creator object of the procedure factory: one vtable pointer
struct ProcCreatorRoot140476db0 {
    const void* vtbl;
    ~ProcCreatorRoot140476db0() { vtbl = vtbl_1418c8e50; }
};
struct ProcCreatorBase140476db0 : ProcCreatorRoot140476db0 {
    ProcCreatorBase140476db0() {
        void* self = this;
        unsigned int result;
        BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_BGSProcedureBase_kProcedureUnlockParamTypes_ProcedureTypeName, &self, &result);
    }
};
struct ProcCreator140476db0 : ProcCreatorBase140476db0 {
    ProcCreator140476db0() { vtbl = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_18; }
};
}

// body: MUDCRAB (leaves/StaticRegSingleton1.cpp)
void BGSProcedureUnlock::InitSDM() {
    SKD_FN(140476db0);
    BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureUnlockParamTypes_ProcedureTypeName, BSFixedString_ctor_b0f90(str_UnlockDoors));
    static ProcCreator140476db0 creator;
}
