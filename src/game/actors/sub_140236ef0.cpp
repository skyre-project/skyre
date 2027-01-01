// name: Actor::FindMatchingHandlerEntry  // src: GUESS (confidence: low) (walks a list of handler chains under a TLS tag, returns the matching entry or null)
// sub_140236ef0: walks a handler chain under a TLS tag (0x62), finds a matching entry, returns it or null.
#include "mem_context.h"
#include "types/TESBoundObject.h"
#include "types/InventoryChanges.h"
#include "types/_nested.h"
#include "types/TESForm.h"
#include "types/InventoryEntryData.h"
#include "types/BGSBipedObjectForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140236ef0_chainCur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236ef0_chainCur {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140236ef0_chainCur) == 0x10, "Struct_140236ef0_chainCur layout");
}

namespace {
// Struct_140236ef0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236ef0_node {
    long long entryData;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140236ef0_node) == 0x10, "Struct_140236ef0_node layout");
}

namespace {
// Struct_140236ef0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236ef0_entry {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140236ef0_entry) == 0x18, "Struct_140236ef0_entry layout");
}

extern "C" unsigned int DAT_14369a278;

extern "C" bool ExtraDataList_IsWorn(void* self, char a, char b);  // 140164630: BaseExtraList::IsWorn
extern "C" unsigned char ExtraDataList_HasLeveledItem(void* s);  // 140164840: BaseExtraList::IsPresenceBitSet
extern "C" void ItemChange_SetWorn(InventoryEntryData* self, bool add, bool flag, bool destroy);  // 14022a2c0: ExtraDataList::AddOrRemoveBaseExtra
extern "C" bool BGSBipedObjectForm_FillsBipedSlot(BGSBipedObjectForm* p, int v);  // 1401d2170

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x62; }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_140236ef0(InventoryChanges* listHead /* src: GUESS (low) */, int kind /* src: GUESS (low) */, char strict /* src: GUESS (low) */) {
    int matchKind = kind;  // src: GUESS (low) copy of kind used by the match tests below
    int* threadTag = (int*)&tls_memContext;  // src: GUESS (medium) TLS slot 0x768 set to 0x62 for the scope
    TagScope ts(threadTag);
    Struct_140236ef0_node* node = (Struct_140236ef0_node*)listHead->entryList;  // src: GUESS (medium) current list node
    InventoryEntryData* entry;  // src: GUESS (medium) entry pulled from node
    clib::BSSimpleList<ExtraDataList*>* chainHead;  // src: GUESS (medium) first element of entry's chain
    bool found;  // src: GUESS (medium) set when a chain element matches
    clib::BSSimpleList<ExtraDataList*>* chainCur;  // src: GUESS (medium) iterator over the chain
    unsigned char matched;  // src: GUESS (medium) result of sub_140164840 test
    for (;;) {
        if (!node) goto L25;
        entry = (InventoryEntryData*)node->entryData;
        if (!entry) goto L25;
        chainHead = (clib::BSSimpleList<ExtraDataList*>*)entry->extraLists;
        found = false;
        chainCur = chainHead;
        while (chainCur && chainCur->item) {
            matched = ExtraDataList_HasLeveledItem(chainCur->item);
            chainCur = chainCur->next;
            if (matched) {
                if (entry->countDelta < 0) {
                    ItemChange_SetWorn(entry, false, false, true);  // src: GUESS (low)
                }
                break;
            }
        }
        if (chainHead) break;
        node = (Struct_140236ef0_node*)node->next;
    }
    do {
        if (!chainHead->item) break;
        if (found) goto L23;
        if (ExtraDataList_IsWorn(chainHead->item, 1, 0)) {
            if ((unsigned int)(matchKind - 0x20) > 8) {
                BGSBipedObjectForm* result = entry->object->GetBipedModel();  // src: GUESS (medium) lookup result
                if (result) found = BGSBipedObjectForm_FillsBipedSlot(result, matchKind);
            } else {
                found = (entry->object->formType) == 0x29;
            }
        }
        chainHead = chainHead->next;
    } while (chainHead);
    if (!found) goto L22;
L23:
    if (strict && (entry->object->formType) != 0x1a) {
    L25:
        entry = 0;
    }
    return (long long)entry;  // src: GUESS (low)
L22:
    goto L22_cont;
L22_cont:
    return (long long)entry;  // src: GUESS (low)
}
