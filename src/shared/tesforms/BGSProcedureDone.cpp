// BGSProcedureDone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDone.h
#include "types/ProcedureFactory.h"
#include "types/Struct_140463800.h"
#include "types/BGSProcedureDone.h"
#include <windows.h>
#include <intrin.h>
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
// 14045d250
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);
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

namespace {
// a temporary BSFixedString; the constructor and the move assignment take it as a whole object
struct ProcName14045c6e0 {
    char* data;
    ~ProcName14045c6e0() { BSFixedString_Release((void*)&data); }
};
}
extern "C" char vtbl_1418c8e50[];
extern "C" ProcName14045c6e0 BSFixedString_ctor_b0f90(const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(char* target, const ProcName14045c6e0& source) throw(...);  // 140eb1250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* table, void* key, void* creator, unsigned int* result) throw(...);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void) throw(...);  // 14045d250
namespace {
// the static creator object of the procedure factory: one vtable pointer
struct ProcCreatorRoot14045c6e0 {
    const void* vtbl;
    ~ProcCreatorRoot14045c6e0() { vtbl = vtbl_1418c8e50; }
};
struct ProcCreatorBase14045c6e0 : ProcCreatorRoot14045c6e0 {
    ProcCreatorBase14045c6e0() {
        void* self = this;
        unsigned int result;
        BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_BGSProcedureBase_kProcedureDoneParamTypes_ProcedureTypeName, &self, &result);
    }
};
struct ProcCreator14045c6e0 : ProcCreatorBase14045c6e0 {
    ProcCreator14045c6e0() { vtbl = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable; }
};
}

// sub_14045c6e0  name: BGSProcedureDone::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureDone@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 11.5)
// BGSProcedureDone AutoRegisterCreator one-time static init, gated by TLS check.
// static
// body: MUDCRAB (leaves/StaticRegSingleton1.cpp)
void BGSProcedureDone::InitSDM() {
    SKD_FN(14045c6e0);
    BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureDoneParamTypes_ProcedureTypeName, BSFixedString_ctor_b0f90("Done"));
    static ProcCreator14045c6e0 creator;
}
