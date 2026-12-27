// BGSProcedureDone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDone.h
#include "types/Struct_140463800.h"
#include "types/BGSProcedureDone.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_14045c9f0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void BGSProcessContext_SetNodeSucceeded(void* p);  // 1404965e0
extern "C" char DAT_1418c8d30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_14045c6e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045c6e0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    unsigned int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14045c6e0_tlsBlock) == 0x2A10, "Struct_14045c6e0_tlsBlock layout");
}
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(void* param_1, void* param_2, void* param_3);
extern "C" void* ProcedureFactory_GetSingleton(void);
// 14045d250
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void AtExit_AutoRegisterFactory_8b3e0(void);
extern "C" char DAT_1431eadf8[];
extern "C" int DAT_1431eae00;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b10b0;
extern "C" char DAT_1418c8eb0[];
namespace {
struct DoneTmp {
    char* v;
    ~DoneTmp() { BSFixedString_Release(this); }
};
}

// sub_14045c6b0  name: BGSProcedureDone::Process  // src: LE_MAP (?Process@BGSProcedureDone@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureDone)
void* BGSProcedureDone::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(14045c6b0);
    BGSProcessContext_SetNodeSucceeded(arContext);
    Struct_140463800* obj = (Struct_140463800*)*arContext;  // src: GUESS (medium)
    // flag byte at +0x20 of the object; field not yet in any header
    obj->unk20 = 1;
    return obj;  // src: GUESS (low)
}

// sub_14045cea0  name: BGSProcedureDone::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureDone@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureDone)
BGSProcedureDone* BGSProcedureDone::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14045cea0);
    *((void**)this) = BGSProcedureDone_vftable;
    this->Destruct();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14045c6e0  name: BGSProcedureDone::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureDone@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 11.5)
// BGSProcedureDone AutoRegisterCreator one-time static init, gated by TLS check.
// static
long long BGSProcedureDone::InitSDM() {
    SKD_FN(14045c6e0);
    DoneTmp doneTmp;  // src: GUESS (medium) temporary holding the "Done" string
    void* vtblSlot;  // src: GUESS (low) pointer-to-pointer argument for the creator
    char** doneStr = (char**)BSFixedString_ctor_b0f90(&doneTmp, "Done");  // src: GUESS (medium) "Done" string handle
    BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureDoneParamTypes_ProcedureTypeName, doneStr);
    long long result;  // src: GUESS (medium) per-thread guard counter value, returned as-is
    // per-thread block; guard counter is stored at a per-thread offset
    Struct_14045c6e0_tlsBlock* tlsBlock = (Struct_14045c6e0_tlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) TLS block base
    result = tlsBlock->unk2A08;
    if (BGSProcedureDone_InitSDM_guard > (int)result) {
        crt_Init_thread_header(&BGSProcedureDone_InitSDM_guard);
        if (BGSProcedureDone_InitSDM_guard == -1) {
            vtblSlot = &g_AutoRegisterFactory_BSFixedString_IProcedure_256;
            char* registry = (char*)ProcedureFactory_GetSingleton() + 8;  // src: GUESS (low) registry inside returned object
            ((unsigned long long (*)(void*, void*, void*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                registry, BGSProcedureTyped_BGSProcedureBase_kProcedureDoneParamTypes_ProcedureTypeName, &vtblSlot, &doneTmp);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable;
            crt_atexit(AtExit_AutoRegisterFactory_8b3e0);
            crt_Init_thread_footer(&BGSProcedureDone_InitSDM_guard);
            return result;
        }
    }
    return result;
}
