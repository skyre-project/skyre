// BSLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLight.h
#include "types/_nested.h"
#include "types/BSLightLinkNode.h"
#include "types/NiNode.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSLight.h"

namespace {
// Struct_141575ef0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141575ef0_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141575ef0_list) == 0x18, "Struct_141575ef0_list layout");
}

namespace {
// Struct_141575ef0_entry_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141575ef0_entry::unk128; class not known)
struct Struct_141575ef0_entry_unk128 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141575ef0_entry_unk128) == 0x130, "Struct_141575ef0_entry_unk128 layout");
}
namespace {
// Struct_141575ef0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141575ef0_entry {
    unsigned char _pad_0[0x128];
    Struct_141575ef0_entry_unk128* room;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_141575ef0_entry) == 0x130, "Struct_141575ef0_entry layout");
}
extern "C" void* BSCompoundFrustum_Allocate();  // 140ff7350
extern "C" void BSPortalGraphEntry_AddRoomToAccumList(BSPortalGraphEntry*, BSMultiBoundRoom*);  // 140fd95c0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    __forceinline Functor(void* arrPtr /* src: GUESS (low) */) : vt(vtbl_1417e16e8), arr(arrPtr) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
// Appends a slot to the array at arr (header: data at +0x0, count at +0x8) and returns its index.
__forceinline unsigned Insert(char* arrArg /* src: GUESS (medium) */) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    Functor f(arr);
    return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
}
}

// sub_141575ef0  name: BSLight::AddLightToRoomAndPortals  // src: LE_MAP (?AddLightToRoomAndPortals@BSLight@@QAEXPAVBSPortalGraphEntry@@PAVBSMultiBoundRoom@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141575ef0 -- cross-link two scene objects: with a4 set, register via sub_140fd98a0/95c0; otherwise
// push a3 into a1->+0xd8 array and a1 into a3->+0x180 array, then for every entry of a3's list (+0x138)
// make sure the entry's owner (+0x128) lists a1 and a1->+0xf0 lists the entry.
void BSLight::AddLightToRoomAndPortals(BSPortalGraphEntry* registry /* src: GUESS (low) */, BSMultiBoundRoom* room /* src: GUESS (medium) */, bool registerNow /* src: GUESS (medium) */) {
    SKD_FN(141575ef0);
    if (registerNow) {
        registry->AddVisibilityToMap(room, BSCompoundFrustum_Allocate());
        BSPortalGraphEntry_AddRoomToAccumList(registry, room);
    } else {
        unsigned i = Insert((char*)&this->rooms);  // src: GUESS (medium)
        if (i != 0xffffffffu) ((char**)this->rooms.data)[i] = (char*)room;
        i = Insert((char*)&room->lights);
        ((char**)room->lights.data)[i] = (char*)this;
    }
    BSLightLinkNode* node = (BSLightLinkNode*)*(char***)&room->portalList.head;  // src: GUESS (medium)
    while (node) {
        char** slot = (char**)&node->target;  // src: GUESS (low)
        node = node->next;
        Struct_141575ef0_entry* entry = (Struct_141575ef0_entry*)*slot;  // src: GUESS (medium)
        if (!entry) continue;
        NiNode* owner = (NiNode*)entry->room;  // src: GUESS (medium)
        if (registerNow && registry->GetVisibilityFromMap(owner)) {
            registry->AddVisibilityToMap((BSMultiBoundRoom*)(entry->room), BSCompoundFrustum_Allocate());
        } else {
            Struct_141575ef0_list* list = (Struct_141575ef0_list*)&entry->room->unk128;  // src: GUESS (medium)
            unsigned found = 0xffffffffu;  // src: GUESS (medium)
            unsigned cnt = list->count;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            if (cnt) {
                while (found == 0xffffffffu) {
                    found = i;
                    if ((((char**)list->entries))[i] != (char*)this) found = 0xffffffffu;
                    ++i;
                    if (i >= cnt) {
                        if (found != 0xffffffffu) break;
                        goto push;
                    }
                }
                continue;
            }
        push: {
            unsigned k = Insert((char*)list);  // src: GUESS (medium)
            (((char**)list->entries))[k] = (char*)this;
            unsigned m = Insert((char*)&this->portals);  // src: GUESS (medium)
            if (m != 0xffffffffu) ((char**)this->portals.data)[m] = (char*)entry;
        }
        }
    }
}
