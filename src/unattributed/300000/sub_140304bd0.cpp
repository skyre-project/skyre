// name: GetLinkedTeleportData  // src: FO4_PDB (GetLinkedTeleportData, confidence: high; stands at the same place in 2 paired functions; 2 neighbours of the same source file paired; size 0.97; callees same 1, other 0)
// sub_140304bd0 -- resolve form id -> object, return sub_1401644b0(obj+0x70); release the ref
#include "mem_tag_smart_ptr_rwlock.h"
#include "types/TESObjectREFR.h"

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" long long ExtraDataList_GetTeleport(void*);  // 1401644b0
extern "C" long long sub_140304bd0(unsigned* pid) {
    long long result = 0;  // src: GUESS (medium)
    if (pid) {
        unsigned id = *pid;
        TESObjectREFR* obj = 0;  // src: GUESS (medium)
        // BSPointerHandleManagerInterface::GetSmartPointer(&id, &obj)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&id, &obj);
        SP20 g;
        g.p = (char*)obj;
        if (obj) result = ExtraDataList_GetTeleport(&obj->extraList);
    }
    return result;
}
