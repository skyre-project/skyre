// name: LoadOrder::RenameMod  // src: GUESS (confidence: medium) (replaces stored name string in matching records via string compare, then notifies owner; caller is T)
// sub_1415eeeb0: refresh per-entry records against a2 (name lookup, vcall +0x70), then tail-call sub_1415f8750.
#include "types/Struct_1415f8750.h"
#include "skd_ints.h"
#include "types/Struct_1415eeeb0.h"
#include "global_names.h"  // global names
struct LoadOrder;

namespace {
// Struct_1415eeeb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eeeb0_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415eeeb0_unk00) == 0x78, "Struct_1415eeeb0_unk00 layout");
}

// Opaque_1415eeeb0_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415eeeb0_list;

namespace {
// Struct_1415eeeb0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eeeb0_entry {
    unsigned char _pad_0[0xA0];
    void* list;                        // A0  src: GUESS (low)
    unsigned long long itemsEnd;           // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eeeb0_entry) == 0xB0, "Struct_1415eeeb0_entry layout");
}

namespace {
// Struct_1415eeeb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eeeb0_owner {
    unsigned char _pad_0[0xE0];
    void* lists;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int listCount;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415eeeb0_owner) == 0xF8, "Struct_1415eeeb0_owner layout");
}

namespace {
// Struct_1415eeeb0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eeeb0_rec {
    Struct_1415eeeb0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    long long replacement;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415eeeb0_rec) == 0x60, "Struct_1415eeeb0_rec layout");
}
struct BSStr;
extern "C" void UI_detailsPage_OnItemChanged(void* obj, void* item);  // 1415c9d80
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool MarketplaceItem_HasID(const void* a, void* b);  // 1401189f0
extern "C" void sub_1415f8750(LoadOrder* obj, void* src, char flag);
extern "C" char DAT_141b58020[];

extern "C" void sub_1415eeeb0(Struct_1415eeeb0* self, Struct_1415f8750* replacement /* src: GUESS (low) */) {
    UI_detailsPage_OnItemChanged(self->unk30, replacement);
    Struct_1415eeeb0_owner* owner = (Struct_1415eeeb0_owner*)*(char**)&self->unk18;  // src: GUESS (low)
    unsigned i;  // src: GUESS (medium) loop counter over owner's entry array
    for (i = 0; i < owner->listCount; ++i) {
        u64 idx = 0;  // src: GUESS (medium) index into entry's list
        Struct_1415eeeb0_entry* entry = (Struct_1415eeeb0_entry*)*(char**)((char*)owner->lists + 8 * i);  // src: GUESS (low)
        Opaque_1415eeeb0_list* list = (Opaque_1415eeeb0_list*)entry->list;  // src: GUESS (low)
        if ((entry->itemsEnd - (unsigned long long)list) >> 3) {
            do {
                Struct_1415eeeb0_rec* rec = (Struct_1415eeeb0_rec*)((long long**)list)[idx];  // src: GUESS (medium)
                if (rec->replacement) {
                    char* name = (char*)replacement->name;  // src: GUESS (medium)
                    const char* nameStr = str_Empty_19;  // src: GUESS (low)
                    struct {
                        const char* a;
                        int b;
                    } keyObj = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
                    const char*& keyData = keyObj.a;  // src: GUESS (medium)
                    int& keyLen = keyObj.b;  // src: GUESS (medium)
                    keyData = 0;
                    keyLen = 0;
                    if (name)
                        nameStr = name;
                    BSString_Set_0d710(&keyObj, nameStr, 0);
                    if (MarketplaceItem_HasID((void*)rec->replacement, &keyData)) {
                        long long recVtbl = (long long)rec->vtbl;  // src: GUESS (low) vtable pointer of rec, loaded before the store
                        rec->replacement = (long long)replacement;
                        (*(void (**)(void*))(rec->vtbl)->unk70)(rec);
                    }
                }
                list = (Opaque_1415eeeb0_list*)entry->list;
                ++idx;
            } while (idx < ((entry->itemsEnd - (unsigned long long)list) >> 3));
        }
    }
    sub_1415f8750((LoadOrder*)self->unk40, replacement, 0);
}
