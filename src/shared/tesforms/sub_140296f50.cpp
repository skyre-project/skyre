// name: ProcessListOfReferences::VisitReferences  // src: GUESS (confidence: low) (goes over the references of a form type that it keeps by handle, then the contents of containers and actors)
// Calls a function for every loaded reference of a base object or form type, and for such items inside others. The function stops it by returning true.
// Returns how many there were.
#include "ref_release.h"
#include "types/_nested.h"

struct VisitedReference;
using Visitor = bool (*)(VisitedReference* reference, void* item, void* data);

#define SLOTS8(n) virtual void vf##n##0(); virtual void vf##n##1(); virtual void vf##n##2(); virtual void vf##n##3(); \
                  virtual void vf##n##4(); virtual void vf##n##5(); virtual void vf##n##6(); virtual void vf##n##7();
struct BaseForm {  // TESBoundObject  src: SHAPE
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A
};
struct VisitedReference {  // TESObjectREFR  src: SHAPE
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6) SLOTS8(7) SLOTS8(8) SLOTS8(9)
    SLOTS8(10) SLOTS8(11) SLOTS8(12) SLOTS8(13) SLOTS8(14) SLOTS8(15) SLOTS8(16) SLOTS8(17) SLOTS8(18)
    virtual void slot152();
    virtual bool IsDead(bool notEssential);  // 4C8  src: COMMONLIB
    unsigned long long unk08;
    unsigned formFlags;                      // 10
    unsigned char _pad_14[0xC];
    unsigned char references[0x20];          // 20  BSHandleRefObject
    const BaseForm* base;                    // 40
};
#undef SLOTS8

namespace {
struct Entry {  // src: SHAPE
    unsigned key;
    unsigned handle;    // 04
    const Entry* next;  // 08  null: the entry is free
};
static_assert(sizeof(Entry) == 0x10, "reference set entry layout");
struct ReferenceSet {
    unsigned long long unk00;
    clib::BSTScatterTableBody table;  // 08
    unsigned char _pad_30[0x10];
};
static_assert(sizeof(ReferenceSet) == 0x40, "reference set size");
struct ReferenceLists {  // src: SHAPE
    ReferenceSet unk000;
    ReferenceSet all;          // 040
    ReferenceSet unk080, unk0C0;
    ReferenceSet containers;   // 100  src: GUESS (medium)
    ReferenceSet actors;       // 140  src: GUESS (medium) (only here the function asks who is dead)
};
struct ItemSearch {  // what sub_1402974b0 gets
    unsigned formType;         // 00
    const BaseForm* base;      // 08
    void* data;                // 10
    unsigned holder;           // 18  the handle of the one that has the items
    Visitor visitor;           // 20
    int count;                 // 28
    bool isStopped;            // 2C
};
static_assert(sizeof(ItemSearch) == 0x30, "item search layout");

enum VisitFlags { kInContainers = 1, kOnDead = 2, kOnLiving = 4, kWithDestroyed = 8 };  // src: GUESS (medium)
constexpr unsigned kIsDisabled = 0x800, kIsDeleted = 0x20, kIsDestroyed = 0x2000000;

struct Held {
    VisitedReference* reference = nullptr;
    __forceinline ~Held() {
        if (reference)
            refs::Release((BSHandleRefObject*)reference->references);
    }
};
}

extern "C" bool TESContainer_ContainerCanHoldType(char formType);  // 1401e0bf0: whether references can have such a base
extern "C" char* BGSLoadedReferenceCollection_GetMapForFormType(void* self, int formType);  // 1402967b0: the set for the type, if it has one
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* reference);  // 14017ebe0: looks a handle up
extern "C" bool TESObjectREFR_GetQuestObject(void* reference);  // 1402e5a50
extern "C" void* TESObjectREFR_GetInventoryChanges(VisitedReference* reference);  // 14022b2c0: its InventoryChanges
extern "C" bool sub_1402974b0(void* item, ItemSearch* search);
extern "C" unsigned InventoryChanges_VisitItems(void* changes, bool (*visit)(void* item, ItemSearch* search), ItemSearch* search, bool unknown);  // 14023e550: InventoryChanges::VisitItems

namespace {
__forceinline bool IsVisible(VisitedReference* reference, unsigned flags) {
    if (reference->formFlags & kIsDisabled || reference->formFlags & kIsDeleted || TESObjectREFR_GetQuestObject(reference))
        return false;
    return !(reference->formFlags & kIsDestroyed) || flags & kWithDestroyed;
}
__forceinline const Entry* SkipFree(const Entry* entry, const Entry* end) {
    while (entry < end && !entry->next) ++entry;
    return entry;
}
}

extern "C" int sub_140296f50(ReferenceLists* self, unsigned formType, const BaseForm* base, Visitor visitor, void* data, unsigned flags) {
    if (!TESContainer_ContainerCanHoldType(formType))
        return 0;
    int count = 0;
    const ReferenceSet* ofType = (const ReferenceSet*)BGSLoadedReferenceCollection_GetMapForFormType(self, formType);
    const ReferenceSet& set = ofType ? *ofType : self->all;
    const Entry* end = (const Entry*)set.table.entries + (set.table.entries ? set.table.capacity : 0);
    for (const Entry* entry = SkipFree((const Entry*)set.table.entries, end); entry != end;) {
        const unsigned handle = entry->handle;
        entry = SkipFree(entry + 1, end);
        Held held;
        BSPointerHandleManagerInterface_GetSmartPointer((void*)&handle, &held.reference);
        if (!IsVisible(held.reference, flags))
            continue;
        if (base ? held.reference->base != base : !ofType && held.reference->base->formType != formType)
            continue;
        ++count;
        if (visitor(held.reference, nullptr, data))
            return count;
    }
    if (!(flags & (kInContainers | kOnDead | kOnLiving)))
        return count;

    const bool onDead = (flags & kOnDead) != 0;
    const bool onLiving = (flags & kOnLiving) != 0;
    ItemSearch search = { formType, base, data, 0, visitor, 0, false };
    const ReferenceSet* holders = nullptr;
    for (int i = 0; i < 2; ++i) {
        if (i == 0 && flags & kInContainers)
            holders = &self->containers;
        else if (i == 1 && (onDead || onLiving))
            holders = &self->actors;
        // Retail does not clear it: with containers alone it goes over them twice.
        if (!holders)
            continue;
        const Entry* last = (const Entry*)holders->table.entries + (holders->table.entries ? holders->table.capacity : 0);
        for (const Entry* entry = SkipFree((const Entry*)holders->table.entries, last); entry != last;) {
            const unsigned handle = entry->handle;
            entry = SkipFree(entry + 1, last);
            Held held;
            BSPointerHandleManagerInterface_GetSmartPointer((void*)&handle, &held.reference);
            if (!IsVisible(held.reference, flags))
                continue;
            if (holders == &self->actors && onDead != onLiving && held.reference->IsDead(false) != onDead)
                continue;
            if (void* changes = TESObjectREFR_GetInventoryChanges(held.reference)) {
                search.holder = handle;
                InventoryChanges_VisitItems(changes, sub_1402974b0, &search, true);
                count += search.count;
                search.count = 0;
                if (search.isStopped)
                    return count;
            }
        }
    }
    return count;
}
