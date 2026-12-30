// name: CraftingAlchemyItem_WriteToMovie  // src: GUESS (confidence: medium) (writes equipState, count and enabled of an entry)
// Populate GFxValue members ("equipState", "count", "enabled") for a crafting item entry
#include <stdint.h>

namespace {
// Struct_SetMember_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SetMember_a0_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
}

namespace {
// Struct_140926f90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140926f90_a2 {
    char* inventoryData;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char equipState;                // 0C  src: GUESS (medium)
    unsigned char bval;                // 0D  src: GUESS (medium)
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140926f90_a2) == 0x10, "Struct_140926f90_a2 layout");
}

extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80

namespace {
struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        uint8_t bval;
        int* ptr;
    };

    __forceinline GFxVal(double d) : obj(nullptr), type(3), num(d) {}
    __forceinline GFxVal(bool b) : obj(nullptr), type(2) { bval = b ? 1 : 0; }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, ptr);
        }
    }
};

__forceinline void SetMember(char* a1, const char* name, GFxVal& val) {
    char resolve = ((*(uint32_t*)&((Struct_SetMember_a0_2*)a1)->unk08 & 0x8f) == 8) ? 1 : 0;
    GFxValue_ObjectInterface_SetMember(*(void***)a1, ((Struct_SetMember_a0_2*)a1)->unk10, (void*)name, &val, resolve);
}
}

extern "C" void sub_140926f90(char* itemMovie /* src: GUESS (medium) */, Struct_140926f90_a2* entry /* src: GUESS (medium) */) {
    {
        GFxVal v((double)(entry->equipState != 0));
        SetMember(itemMovie, "equipState", v);
    }
    {
        int count = InventoryEntryData_GetCountDelta(entry->inventoryData);
        GFxVal v((double)count);
        SetMember(itemMovie, "count", v);
    }
    {
        bool en = entry->bval != 0;
        GFxVal v(en);
        v.bval = entry->bval;
        SetMember(itemMovie, "enabled", v);
    }
}
