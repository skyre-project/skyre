// CraftingSubMenus__AlchemyMenu__LinkedEffectData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu__LinkedEffectData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CraftingSubMenus__AlchemyMenu__LinkedEffectData.cpp.
#include "types/CraftingSubMenus__AlchemyMenu__LinkedEffectData.h"
#include <stdint.h>
struct Opaque_140922f90_obj;
struct Opaque_140922f90_cobj;
namespace {

struct Entry {
    uint32_t objIdx;
    uint32_t bitIdx;
    uint32_t nextIdx;
};

struct ObjSlot {
    void** ptr;
    uint64_t pad;
};

struct ObjTable {
    ObjSlot* data;
    uint64_t pad;
    uint32_t count;
};

struct Context {
    Entry* entries;
    uint64_t pad08;
    uint32_t count;
    uint32_t pad14;
    ObjTable* table;
};

__forceinline void* GetObj(ObjTable* table, uint32_t idx, uint32_t tableCount) {
    if (idx < tableCount)
        return *table->data[idx].ptr;
    return nullptr;
}

__forceinline bool TestObjBit(void* obj, uint32_t bitIdx) {
    if (!obj)
        return false;
    uint16_t flags = *(uint16_t*)((char*)obj + 0x138);
    return ((flags >> bitIdx) & 1) != 0;
}

}

// sub_140922f90  name: CraftingSubMenus::AlchemyMenu::LinkedEffectData::GetHasKnownMatchedEffect  // src: LE_MAP (?GetHasKnownMatchedEffect@LinkedEffectData@AlchemyMenu@CraftingSubMenus@@AAE_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140922f90: checks bit flag on an indexed node and walks its linked chain for any matching set bit
bool CraftingSubMenus__AlchemyMenu__LinkedEffectData::GetHasKnownMatchedEffect(uint32_t index /* src: GUESS (medium) */) {
    SKD_FN(140922f90);
    Context* linkedData = (Context*)this;
    bool res = false;
    if (index < linkedData->count) {
        Entry* entries = linkedData->entries;
        ObjTable* table = linkedData->table;
        uint32_t tableCount = table->count;
        Entry* e = &entries[index];
        Opaque_140922f90_obj* obj = (Opaque_140922f90_obj*)(GetObj(table, e->objIdx, tableCount));
        if (TestObjBit(obj, e->bitIdx)) {
            uint32_t cur = e->nextIdx;
            if (cur != 0xFFFFFFFF) {
                do {
                    if (res)
                        break;
                    Entry* ce = &entries[cur];
                    Opaque_140922f90_cobj* cobj = (Opaque_140922f90_cobj*)(GetObj(table, ce->objIdx, tableCount));
                    res = TestObjBit(cobj, ce->bitIdx);
                    cur = ce->nextIdx;
                } while (cur != 0xFFFFFFFF);
            }
        }
    }
    return res;
}
