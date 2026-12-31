// BGSProcedureDialogue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDialogue.h
#include "types/ProcedureFactory.h"
#include "types/NiRefObject.h"
#include "types/Struct_140461e60.h"
#include "types/BGSProcedureDialogue.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct Actor;
extern "C" long long Actor_GetProcessLevel_af250(Actor* actor);  // 1406af250
extern "C" void BGSProcedureDialogueExecState_ProcessHigh(void* self, void* procRef);  // 1404620b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void Actor_EndInterruptPackage(Actor* self, char quick);  // 140687080
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
namespace {
// NiPointer to a handle-ref object: BSHandleRefObject at +0x20 (vtable), count in the low 10 bits of +0x28.
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c9c28[];
namespace {
// Struct_140461d30_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140461d30_tlsBlock {
    unsigned char _pad_0[0x2A08];
    unsigned int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140461d30_tlsBlock) == 0x2A10, "Struct_140461d30_tlsBlock layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14178b4d0(void);
extern "C" char DAT_1418c9d88[];
extern "C" char DAT_1431ec6c0[];
extern "C" int DAT_1431ec6d0;
extern "C" unsigned int DAT_14369a278;
extern "C" void* off_1420b11f8;
namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release(this); }
};
}

// sub_140461c00  name: BGSProcedureDialogue::Process  // src: LE_MAP (?Process@BGSProcedureDialogue@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureDialogue)
// context = the procedure execution context {actor**, procedure data}. For state 0 or 1 hands over to sub_1404620b0;
// for state 2 or 3 (and only when the actor has +0xf8) resolves the two handles at data+0xc / +0x10, calls
// sub_140687080(ref, 0) on each that resolves, sets data+0x28 = 1 and calls sub_1404965e0(context).
void BGSProcedureDialogue::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140461c00);
    (void)((void*)this);
    Struct_140461e60* procData = (Struct_140461e60*)arContext[1];  // src: GUESS (medium)
    int state = Actor_GetProcessLevel_af250((Actor*)*(char**)arContext[0]);  // src: GUESS (medium)
    if (state < 0)
        return;
    if (state <= 1) {
        BGSProcedureDialogueExecState_ProcessHigh(procData, arContext);
        return;
    }
    if (state > 3)
        return;
    if (*(void**)(*(char**)arContext[0] + 0xf8) == 0)
        return;

    RefPtr refA;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&procData->actorHandle, &refA.p);
    if (refA.p)
        Actor_EndInterruptPackage((Actor*)refA.p, 0);  // likely Actor::EndInterruptPackage on the first speaker
    RefPtr refB;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&procData->partnerHandle, &refB.p);
    if (refB.p)
        Actor_EndInterruptPackage((Actor*)refB.p, 0);  // likely Actor::EndInterruptPackage on the second speaker
    procData->isFinished = 1;  // marks the procedure data done
    BGSProcessContext_SetNodeSucceeded(arContext);
}

// sub_1404625b0  name: BGSProcedureDialogue::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureDialogue@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureDialogue)
// BGSProcedureDialogue deleting dtor: set vptr, base dtor, optional sized delete (0x38), return this.
BGSProcedureDialogue* BGSProcedureDialogue::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404625b0);
    (*(void**)(this)) = BGSProcedureDialogue_vftable;
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

namespace {
// a temporary BSFixedString; the constructor and the move assignment take it as a whole object
struct ProcName140461d30 {
    char* data;
    ~ProcName140461d30() { BSFixedString_Release((void*)&data); }
};
}
extern "C" char vtbl_1418c8e50[];
extern "C" ProcName140461d30 BSFixedString_ctor_b0f90(const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(char* target, const ProcName140461d30& source) throw(...);  // 140eb1250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* table, void* key, void* creator, unsigned int* result) throw(...);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void) throw(...);  // 14045d250
namespace {
// the static creator object of the procedure factory: one vtable pointer
struct ProcCreatorRoot140461d30 {
    const void* vtbl;
    ~ProcCreatorRoot140461d30() { vtbl = vtbl_1418c8e50; }
};
struct ProcCreatorBase140461d30 : ProcCreatorRoot140461d30 {
    ProcCreatorBase140461d30() {
        void* self = this;
        unsigned int result;
        BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName, &self, &result);
    }
};
struct ProcCreator140461d30 : ProcCreatorBase140461d30 {
    ProcCreator140461d30() { vtbl = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_4; }
};
}

// sub_140461d30  name: BGSProcedureDialogue::InitSDM  // src: FO4_PDB (order: between 140461c00 and 140461f90; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 290, here 206)
// sub_140461d30: static-init thunk registering BGSProcedureDialogue in the IProcedure factory table (guarded by _Init_thread).
// static
// body: MUDCRAB (leaves/StaticRegSingleton1.cpp)
void BGSProcedureDialogue::InitSDM() {
    SKD_FN(140461d30);
    BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName, BSFixedString_ctor_b0f90("Dialogue"));
    static ProcCreator140461d30 creator;
}
