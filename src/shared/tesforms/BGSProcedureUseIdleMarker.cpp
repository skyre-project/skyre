// BGSProcedureUseIdleMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseIdleMarker.h
#include "types/Struct_14048d500.h"
#include "types/IAITarget.h"
#include "types/BGSProcedureUseIdleMarker.h"
#include <windows.h>
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "types/BGSProcedureUseIdleMarkerExecState.h"
#include "types/Actor.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/Struct_BSPointerHandleManager_5_HandleEntries_el.h"

namespace {
// Struct_14048d5d0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048d5d0_arContext {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140486000_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140486000_a1 {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  // src: FO4_PDB (confidence: medium) (BGSProcessContext::rExecState)
};
}

namespace {
// Struct_14048d620_BSPointerHandleManager_5_HandleEntries_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14048d620_BSPointerHandleManager_5_HandleEntries_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
}

namespace {
// Struct_14048d620_tableIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048d620_tableIdx {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_14048d620_tableIdx2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048d620_tableIdx2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_14048d500_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048d500_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14048d500_unk00) == 0x18, "Struct_14048d500_unk00 layout");
}

namespace {
// Struct_14048d500_cacheSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048d500_cacheSlot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14048d500_cacheSlot) == 0x10, "Struct_14048d500_cacheSlot layout");
}

namespace {
// Struct_14048d500_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048d500_rec {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14048d500_rec) == 0x10, "Struct_14048d500_rec layout");
}
extern "C" char DAT_1421a4280[];
struct Struct_14044bcd0;
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialTarget(char* a, char* b);  // 1404964f0
extern "C" long long BGSProcedureUseIdleMarkerExecState_ProcessLow(char* a, void** b);  // 14048dfa0
extern "C" long long BGSProcedureUseIdleMarkerExecState_Process(BGSProcedureUseIdleMarkerExecState* a, void** b);  // 14048d930
extern "C" long long BGSProcedureUseIdleMarkerExecState_ProcessHigh(char* a, void** b);  // 14048dcf0
extern "C" char DAT_1418d1650[];
extern "C" void operator_delete_sized();  // 1415a743c
// Opaque_14048d760_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048d760_creatorSlot;
// Opaque_14048d760_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048d760_key;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void* ProcedureFactory_GetSingleton();  // 14045d250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* mgr, void* key, void* creator);  // 14045c9f0
extern "C" void dtor_14178bb20();
extern "C" char DAT_1431ec9d0[];
extern "C" int DAT_1431ec9e0;
extern "C" void* DAT_1420b1d68;
extern "C" char DAT_1418d1850[];
extern "C" unsigned DAT_14369a278;
namespace {
struct FS {
    void* p;
    ~FS() { BSFixedString_Release(this); }
};
}

// sub_14048d500  name: BGSProcedureUseIdleMarker::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureUseIdleMarker@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureUseIdleMarker)
// Cached-table lookup: fast path returns cached entry, slow path resolves via sub_14045c380 and virtual dispatch.
void* BGSProcedureUseIdleMarker::InitExecState(Struct_14048d500* arContext /* name src: FO4_PDB */) {
    SKD_FN(14048d500);
    Struct_14048d500_rec* rec = (Struct_14048d500_rec*)arContext->execState;  // src: GUESS (medium) record pointer stored in lookup[1]
    unsigned int hash = rec->unk0C;  // src: GUESS (medium) key word at +0xc
    unsigned int cacheIdx = hash & 0xfffff;  // src: GUESS (medium) index into cache table
    Struct_14048d500_cacheSlot* cacheSlot = &((Struct_14048d500_cacheSlot*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)cacheIdx];  // src: GUESS (medium) 16-byte cache entry
    // Fast path: cached entry is valid and its key matches.
    if (((unsigned int)cacheSlot->unk00 & 0x4000000) != 0 && ((hash ^ (unsigned int)cacheSlot->unk00) & 0x3f00000) == 0) {
        unsigned int* cached = (unsigned int*)cacheSlot->unk08;  // src: GUESS (medium) cached object pointer
        if ((cached[2] >> 11) == cacheIdx)
            return cached;  // src: GUESS (low)
    }
    // Slow path: resolve the entry through the lookup helper.
    char* found = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)((Struct_14048d500_unk00*)arContext->unk00)->unk10);  // src: GUESS (medium) resolved entry
    if (!found || found == (char*)8)
        return ((void* (*)(char*))BGSProcessContext_SetNodeFailed)((char*)arContext);
    IAITarget* foundObj = (IAITarget*)(found - 8);  // src: GUESS (medium) object base behind the entry header
    void* args[3];  // src: GUESS (low) argument block for the virtual call
    char flag;  // src: GUESS (low) out flag for the virtual call
    args[0] = *(void**)(arContext->unk00);
    args[1] = ((Struct_14048d500_unk00*)arContext->unk00)->unk08;
    unsigned int* resolved = (unsigned int*)foundObj->GetObjectA(&flag, args);  // src: GUESS (medium) resolved object
    rec->unk0C = *resolved;
    return resolved;  // src: GUESS (low)
}

// sub_14048d5d0  name: BGSProcedureUseIdleMarker::InitActorLocation  // src: FO4_PDB (order: between 14048d500 and 14048d620; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14048d5d0: dispatch on sub_14045c380 result; tail-call sub_1404964f0 unless result is 0 or 8.
char* BGSProcedureUseIdleMarker::InitActorLocation(void** arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14048d5d0);
    char* lookupResult = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)((Struct_14048d5d0_arContext*)(*arContext))->unk10);  // src: GUESS (medium)
    if (lookupResult) {
        // 8 is a sentinel result that is returned unchanged
        if (lookupResult != (char*)8)
            return ((char* (*)(char*, char*))BGSVisitProceduresInitActorLocation_SetInitialTarget)((char*)arVisitor, lookupResult - 8);
    }
    return lookupResult;  // src: GUESS (low)
}

// sub_14048d620  name: BGSProcedureUseIdleMarker::Process  // src: LE_MAP (?Process@BGSProcedureUseIdleMarker@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureUseIdleMarker)
// sub_14048d620: table-validated dispatch on (a1 vtable slot 0x48) with tail calls to sub_14048dcf0 / dfa0 / d930 / 496600.
long long BGSProcedureUseIdleMarker::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048d620);
    BGSProcedureUseIdleMarkerExecState* data = (BGSProcedureUseIdleMarkerExecState*)(*(void**)&((Struct_140486000_a1*)arContext)->execState);  // src: GUESS (medium) record payload taken from ctx[1]
    unsigned recordFlags = data->targetHandle;  // src: GUESS (medium) flags at +0xc
    unsigned tableIdx = recordFlags & 0xfffff;  // src: GUESS (medium) index into DAT table
    unsigned entryFlags = *(unsigned*)&ARRAY_ELEMENT(Struct_14048d620_BSPointerHandleManager_5_HandleEntries_el, BSPointerHandleManager_5_HandleEntries, tableIdx)->unk00;  // src: GUESS (medium)
    long long retval;  // src: GUESS (high)
    if ((entryFlags & 0x4000000) != 0 && ((recordFlags ^ entryFlags) & 0x3F00000) == 0 && ((unsigned)((Struct_14048d620_tableIdx*)(ARRAY_ELEMENT(Struct_BSPointerHandleManager_5_HandleEntries_el, BSPointerHandleManager_5_HandleEntries, tableIdx)->unk08))->unk08 >> 11) == tableIdx) {
        retval = (long long)arContext[0];
        Actor* actor = (Actor*)(*(char**)arContext[0]);  // src: GUESS (medium)
        if (actor->currentProcess) {
            retval = actor->GetProcessLevel();  // src: GUESS (low)
            if ((int)retval >= 0) {
                if ((int)retval <= 1) {
                    return BGSProcedureUseIdleMarkerExecState_ProcessHigh((char*)data, arContext);
                } else if ((int)retval <= 3) {
                    return BGSProcedureUseIdleMarkerExecState_ProcessLow((char*)data, arContext);
                }
            }
        }
    } else {
        // virtual slot 0xF8 on this runs first, then the table is re-validated
        ((void (*)(char*, void**))(*(const BGSProcedureUseIdleMarker_vtbl**)this)->InitExecState)((char*)this, arContext);
        unsigned recordFlags2 = data->targetHandle;  // src: GUESS (medium)
        unsigned tableIdx2 = recordFlags2 & 0xfffff;  // src: GUESS (medium)
        unsigned entryFlags2 = *(unsigned*)&ARRAY_ELEMENT(Struct_14048d620_BSPointerHandleManager_5_HandleEntries_el, BSPointerHandleManager_5_HandleEntries, tableIdx2)->unk00;  // src: GUESS (medium)
        if ((entryFlags2 & 0x4000000) != 0 && ((recordFlags2 ^ entryFlags2) & 0x3F00000) == 0 && ((unsigned)((Struct_14048d620_tableIdx2*)(ARRAY_ELEMENT(Struct_BSPointerHandleManager_5_HandleEntries_el, BSPointerHandleManager_5_HandleEntries, tableIdx2)->unk08))->unk08 >> 11) == tableIdx2) {
            return BGSProcedureUseIdleMarkerExecState_Process(data, arContext);
        } else {
            BGSProcessContext_SetNodeFailed((char*)arContext);
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_14048ebf0  name: BGSProcedureUseIdleMarker::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUseIdleMarker@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseIdleMarker)
// sub_14048ebf0: BGSProcedureUseIdleMarker scalar deleting dtor (vptr store, base dtor, optional sized delete 0x38)
BGSProcedureUseIdleMarker* BGSProcedureUseIdleMarker::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14048ebf0);
    *((void**)this) = BGSProcedureUseIdleMarker_vftable;
    this->Destruct();
    // bit 0 requests the sized delete of the 0x38-byte object
    if (deleteFlags & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_14048d760  name: BGSProcedureUseIdleMarker::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureUseIdleMarker@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
void BGSProcedureUseIdleMarker::InitSDM() {
    SKD_FN(14048d760);
    {
        FS tmp;  // src: GUESS (low) (scratch BSFixedString released on scope exit)
        Opaque_14048d760_key* key = (Opaque_14048d760_key*)BSFixedString_ctor_b0f90(&tmp, "UseIdleMarker");  // src: GUESS (high) (factory key string)
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName, key);
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (thread-local block)
    // one-time guard: the init-thread header/footer bracket the registration
    if (BGSProcedureUseIdleMarker_InitSDM_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&BGSProcedureUseIdleMarker_InitSDM_guard);
        if (BGSProcedureUseIdleMarker_InitSDM_guard == -1) {
            Opaque_14048d760_creatorSlot* creatorSlot = (Opaque_14048d760_creatorSlot*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_29;  // src: GUESS (medium) (creator slot out-param)
            BSTScatterTable_InsertOrAssign_5c9f0((char*)ProcedureFactory_GetSingleton() + 8, BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName, &creatorSlot);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_29 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_28;
            crt_atexit(dtor_14178bb20);  // register cleanup to run at process exit
            crt_Init_thread_footer(&BGSProcedureUseIdleMarker_InitSDM_guard);
        }
    }
}
