// name: GetLinkedTeleportData  // src: FO4_PDB (GetLinkedTeleportData, confidence: high; stands at the same place in 2 paired functions; 2 neighbours of the same source file paired; size 0.97; callees same 1, other 0)
// sub_140304bd0 -- resolve form id -> object, return sub_1401644b0(obj+0x70); release the ref
#include "mem_tag_smart_ptr_rwlock.h"

namespace {
// Struct_140304bd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140304bd0_obj {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140304bd0_obj) == 0x78, "Struct_140304bd0_obj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" long long ExtraDataList_GetTeleport(void*);  // 1401644b0
extern "C" long long sub_140304bd0(unsigned* pid) {
    long long result = 0;  // src: GUESS (medium)
    if (pid) {
        unsigned id = *pid;
        Struct_140304bd0_obj* obj = 0;  // src: GUESS (medium)
        // BSPointerHandleManagerInterface::GetSmartPointer(&id, &obj)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&id, &obj);
        SP20 g;
        g.p = (char*)obj;
        if (obj) result = ExtraDataList_GetTeleport(&obj->extraList);
    }
    return result;
}
