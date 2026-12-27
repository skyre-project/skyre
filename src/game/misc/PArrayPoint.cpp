// PArrayPoint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PArrayPoint.h
#include "types/NiExtraData.h"
#include "types/PArrayPoint.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14332e1d0[];
extern "C" char DAT_14331d820[];
struct MemoryManager;
struct NiExtraData;
extern "C" char DAT_141a6cb58[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* NiExtraData_SetName(NiExtraData* a, void*);

// sub_140fe1c40  name: PArrayPoint::`scalar deleting destructor'  // src: LE_MAP (??_GPArrayPoint@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: PArrayPoint::~PArrayPoint (src: FNV_XBOX_PDB))
// Conditional scalar-delete helper: runs sub_140ef9b00(this), frees this (size 0x18) if flag bit 0 set, returns this.
PArrayPoint* PArrayPoint::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fe1c40);
    this->Destruct_140ef9b00();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140fe08d0  name: PArrayPoint::CreateObject  // src: FO4_PDB (?CreateObject@PArrayPoint@@SAPEAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.5 above the next one)
// PArrayPoint factory: lazy-init MM, allocate 0x18 bytes, ctor, finalize, return.
// static
NiExtraData* PArrayPoint::CreateObject_140fe08d0() {
    SKD_FN(140fe08d0);
    NiExtraData* result;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PArrayPoint* obj = (PArrayPoint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        result = obj;
        if (obj) {
            obj->Construct_140ef9aa0(g_strPAP);
            (*(void**)obj) = PArrayPoint_vftable;  // vtable pointer set after ctor
        } else {
            result = nullptr;
        }
        NiExtraData_SetName(result, g_EmptyFS);
    } catch (...) {
        throw;
    }
    return result;
}
