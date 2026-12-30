// ContainerObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerObject.h
#include "types/ContainerObject.h"
#include "types/TESGlobal.h"
#include "types/TESBoundObject.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/Struct_140155ef0.h"
#include "types/ContainerEntryRecord.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1401dff00.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
struct TESGlobal;
namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" TESGlobal* ContainerItemExtra_InitItem(void* a, TESForm* b);  // 140155dd0
extern "C" char DAT_1421a3788;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
namespace {
// Struct_1401dfe60_lhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dfe60_lhs {
    unsigned int count;  // 00  src: GUESS (low) (field of ContainerObject)
    unsigned char _pad_4[0x4];
    unsigned long long object;           // 08  src: GUESS (low) (field of ContainerObject)
    void* itemExtra;                    // 10  // src: FO4_PDB (confidence: high) (ContainerObject::pItemExtra)
};
static_assert(sizeof(Struct_1401dfe60_lhs) == 0x18, "Struct_1401dfe60_lhs layout");
}
extern "C" bool ContainerItemExtra_IsDefault(const void* p);  // 140155ef0
struct MemoryManager;
namespace {
// Struct_1401dff00_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dff00_srcRec {
    unsigned int count;  // 00  src: GUESS (low) (field of ContainerObject)
    unsigned char _pad_4[0x4];
    unsigned long long object;           // 08  src: GUESS (low) (field of ContainerObject)
    void* itemExtra;                        // 10  src: GUESS (low) (field of ContainerObject)
};
static_assert(sizeof(Struct_1401dff00_srcRec) == 0x18, "Struct_1401dff00_srcRec layout");
}
extern "C" char DAT_14369a278[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char* ContainerItemExtra_ctor(void* a);  // 140155d10
extern "C" void ContainerItemExtra_Copy(void* a, void* b);  // 140155ed0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1401dfdb0  name: ContainerObject::InitItem  // src: FO4_PDB (order: between 1401dfd40 and 1401dff00; bytes alike, no other candidate close, callees or strings agree; FO4 size 142, here 166)
// sub_1401dfdb0: resolve form, RTTI-cast to TESBoundObject, cache in +8, optional vfunc(+0x190) fallback, then forward to sub_140155dd0 (ResolveFormRefPair) if +0x10 set.
TESBoundObject* ContainerObject::InitItem(TESForm* targetForm /* src: GUESS (medium) */) {
    SKD_FN(1401dfdb0);
    ContainerObject* cacheOwner /* src: GUESS (low) */ = this;
    unsigned formID = *(unsigned*)&cacheOwner->object;  // src: GUESS (medium) formID read before the cache slot is overwritten
    TESFile* modFile = TESForm_GetFile(targetForm, -1);  // src: GUESS (medium)
    TESForm_AddCompileIndex((TESForm*)&formID, modFile);
    TESForm* resolvedForm = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    long long boundObject = (long long)RTDynamicCast_a97da(resolvedForm, 0, desc_1420db9f8, desc_1420dba80, 0);  // src: GUESS (medium) RTTI cast to TESBoundObject
    *(long long*)&cacheOwner->object = boundObject;
    // reentrancy guard around the fallback virtual call (GetFormEditorID, slot 0x32)
    if (!boundObject && targetForm && !g_BGSBipedModelList_ResolveListFormRef_flag) {
        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
        boundObject = (long long)targetForm->GetFormEditorID();
        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
    }
    long long* forwarder = (long long*)cacheOwner->itemExtra;  // src: GUESS (low)
    if (forwarder)
        return (TESBoundObject*)ContainerItemExtra_InitItem(forwarder, targetForm);
    return (TESBoundObject*)boundObject;  // src: GUESS (low)
}

// sub_1401dfe60  name: ContainerObject::Compare  // src: FO4_PDB (?Compare@ContainerObject@@QEAA_NPEAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
bool ContainerObject::Compare(void* rhs__p) {
    SKD_FN(1401dfe60);
    Struct_1401dfe60_lhs* lhs /* src: GUESS (medium) */ = (Struct_1401dfe60_lhs*)this;
    Struct_1401dfe60_lhs* rhs /* src: GUESS (medium) */ = (Struct_1401dfe60_lhs*)rhs__p;
    if (!rhs)
        return true;
    if (lhs->count != rhs->count)
        return true;
    if (lhs->object != rhs->object)
        return true;
    Struct_140155ef0* lhsSub = (Struct_140155ef0*)lhs->itemExtra;  // src: GUESS (low)
    if (lhsSub && !ContainerItemExtra_IsDefault(lhsSub) && !rhs->itemExtra)
        return true;
    if (!lhs->itemExtra) {
        Struct_140155ef0* rhsSub = (Struct_140155ef0*)rhs->itemExtra;  // src: GUESS (low)
        if (rhsSub && !ContainerItemExtra_IsDefault(rhsSub))
            return true;
    }
    ContainerEntryRecord* lhsPred = (ContainerEntryRecord*)lhs->itemExtra;  // src: GUESS (low)
    if (!lhsPred)
        return false;
    ContainerEntryRecord* rhsPred = (ContainerEntryRecord*)rhs->itemExtra;  // src: GUESS (low)
    if (!rhsPred)
        return false;
    if (!lhsPred->Compare(rhsPred))
        return false;
    return true;
}

// sub_1401dff00  name: ContainerObject::Copy  // src: LE_MAP (?Copy@ContainerObject@@QAEXPAV1@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1401dff00: copies a record from a2 into a1 under TLS tag 0x65, allocates a 0x18 sub-object when a2->child is set.
char ContainerObject::Copy(void* apCopy__p) {
    SKD_FN(1401dff00);
    Struct_1401dff00* dst /* src: GUESS (medium) */ = (Struct_1401dff00*)this;
    Struct_1401dff00_srcRec* apCopy /* name src: FO4_PDB */ = (Struct_1401dff00_srcRec*)apCopy__p;
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array via gs:0x58)
    unsigned tlsIndex = *(unsigned*)g_tls_index;  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsArray[tlsIndex]->memContext;  // src: GUESS (medium)
    TagScope g(tagSlot, 0x65);
    char result = (char)(uintptr_t)(char*)tlsArray[tlsIndex];  // src: GUESS (low)
    if (apCopy) {
        dst->item = apCopy->object;
        unsigned word = apCopy->count;  // src: GUESS (low)
        dst->count = word;
        result = word;
        Struct_140155ef0* child = (Struct_140155ef0*)apCopy->itemExtra;  // src: GUESS (medium)
        if (child) {
            result = ContainerItemExtra_IsDefault(child);
            if (!result) {
                if (*(int*)MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
                char* subObj = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
                if (subObj)
                    subObj = ContainerItemExtra_ctor(subObj);
                dst->itemExtra = subObj;
                ContainerItemExtra_Copy(subObj, apCopy->itemExtra);
            }
        }
    }
    return result;
}
