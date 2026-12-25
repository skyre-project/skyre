// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/MemoryManager.h"
#include "types/ExtraTeleportName.h"
#include "types/BSExtraData.h"
#include "types/TESObjectREFR.h"
namespace {
}
extern "C" {
void* BaseExtraList_GetExtraByType(void* self, unsigned int id);
void BaseExtraList_RemoveExtraByType(void* self, unsigned int id);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void ExtraDataList_Add(void* self, void* obj);
extern MemoryManager DAT_14369a810;  // allocator registry object
extern int DAT_14369ac98;  // allocator init state
extern char vtbl_1417e9a78[];  // ExtraTeleportName::vftable
}

// sub_140164fd0  name: ExtraDataList::SetTeleportNameMessage  // src: FO4_PDB (ExtraDataList::SetTeleportNameMessage, vtref sim 0.88)
// sub_140164fd0 (SkyrimSE.exe 1.7.104.0): if param_2 is null tail-call sub_14017f8b0(self, 0xa8); else get the id-0xa8 record, creating an ExtraTeleportName (0x18 bytes, vtable vtbl_1417e9a78) on miss, then store param_2 at +0x10
void TESObjectREFR::SetTeleportName(long long apName /* name src: FO4_PDB */) {
    SKD_FN(140164fd0);
    if (apName == 0) {
        BaseExtraList_RemoveExtraByType(this, 0xa8);
        return;
    }
    BSExtraData* extra = (BSExtraData*)BaseExtraList_GetExtraByType(this, 0xa8);  // src: GUESS (medium)
    if (extra == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraTeleportName* obj = (ExtraTeleportName*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (obj == 0) {
            obj = 0;
        } else {
            obj->next = nullptr;
            *(void**)obj = vtbl_1417e9a78;
            obj->message = nullptr;
        }
        ExtraDataList_Add(this, obj);
        extra = obj;
    }
    *(long long*)&((ExtraTeleportName*)extra)->message = apName;
}
