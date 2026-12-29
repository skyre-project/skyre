// name: TESObjectREFR::FindNextInventoryEntry  // src: GUESS (confidence: medium) (iterates owner ref-list tables +0x100/+0x140/+0x40, matches base form, calls MakeInventoryChanges on)
// sub_1402968d0: goes on with the search for things of one kind (or one thing) in a cell: gives the next one that lies about, or that a container or somebody
// (alive or dead, as wanted) has. False at the end.
// locals: src: GUESS (confidence: high) (named from their use)
#include <intrin.h>
#include <stdint.h>
#include "ref_handle.h"
#include "types/NiRefObject.h"
#include "types/Struct_140295fb0.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char InventoryChanges_GetNextItem(void** self, char* a2, void** a3, char a4);  // 14023e820: the next entry of an inventory
extern "C" bool TESObjectCONT_CanActivate(void*, TESObjectREFR* refr, char* actor, char testKey);  // 140281b00
extern "C" void TESObjectREFR_GetQuestObject(char* a);  // 1402e5a50

namespace {

struct Slot {  // of a hash set of handles
    unsigned _pad_0;
    unsigned handle;                    // 04
    const void* next;                   // 08  null in a slot that isn't used
};
struct HandleSet {
    unsigned char _pad_0[0xC];
    unsigned capacity;  // 0C
    unsigned char _pad_10[0x18];
    Slot* slots;  // 28
    __forceinline Slot* End() const { return slots ? slots + capacity : nullptr; }
};
struct Finds {  // what there is of the kinds of things in a cell
    unsigned char _pad_0[0x40];
    unsigned char things[0xC0];         // 040  a HandleSet for the wanted kind; src: GUESS (medium)
    unsigned char containers[0x40];     // 100
    unsigned char actors[0x40];         // 140
};

enum Wanted : unsigned char { kInContainers = 1 << 0,
                              kOfDead = 1 << 1,
                              kOfLiving = 1 << 2,
                              kIgnoredToo = 1 << 3 };
enum Stage : unsigned char { kLyingAbout = 0,
                             kContainers = 1,
                             kActors = 2 };

struct Entry;  // InventoryEntryData
struct Search {
    unsigned kind;  // 00  a form type
    unsigned _pad_4;
    const void* form;                   // 08  or this one only
    unsigned forWhom;                   // 10  a handle
    unsigned _pad_14;
    HandleSet* set;                     // 18  null at the end
    unsigned owner;                     // 20  a handle: whose inventory is looked through
    unsigned _pad_24;
    void** inventory;                    // 28  InventoryChanges
    Slot* slot;                          // 30
    Slot* slotsEnd;                      // 38
    Slot* end;                           // 40
    Slot* endOfEnd;                      // 48
    unsigned char inventoryPlace[0x18];  // 50
    unsigned long long unk68, unk70, unk78;
    unsigned char unk80;
    unsigned char _pad_81[7];
    unsigned char stage;  // 88

    __forceinline bool IsKind(const TESForm* it) const { return form ? it == form : it->formType == kind; }
    __forceinline void SkipUnused() {
        while (slot < slotsEnd && !slot->next) ++slot;
    }
    __forceinline void Begin(HandleSet* itsSet) {
        slot = itsSet->slots;
        slotsEnd = itsSet->End();
        SkipUnused();
        end = endOfEnd = itsSet->End();
    }
    // The next handle of the set.
    __forceinline unsigned Take() {
        const unsigned handle = slot ? slot->handle : 0;
        ++slot;
        SkipUnused();
        return handle;
    }
};
static_assert(sizeof(Search) == sizeof(Struct_140295fb0), "search layout");

struct Entry {
    const TESForm* form;
};

__forceinline Entry* NextInInventory(Search* search) {
    Entry* entry = nullptr;
    while (InventoryChanges_GetNextItem((void**)search->inventory, (char*)search->inventoryPlace, (void**)&entry, 1))
        if (search->IsKind(entry->form) && InventoryEntryData_GetCountDelta((char*)entry)) return entry;
    return nullptr;
}

// False if all has been looked through.
__forceinline bool NextStage(Finds* finds, Search* search, unsigned char wanted) {
    switch (search->stage) {
    case kLyingAbout:
        if (wanted & kInContainers) search->set = (HandleSet*)finds->containers;
        break;
    case kContainers:
        if (wanted & (kOfLiving | kOfDead)) search->set = (HandleSet*)finds->actors;
        break;
    case kActors: search->set = nullptr; return false;
    }
    ++search->stage;
    if (search->set) search->Begin(search->set);  // the same one again if it isn't wanted
    return true;
}

__forceinline bool IsUsable(TESObjectREFR* reference, unsigned char wanted) {
    const unsigned kDeleted = 1 << 5, kDisabled = 1 << 11, kIgnored = 1 << 25;  // src: COMMONLIB (TESObjectREFR::RecordFlags)
    const auto has = [&](unsigned flag) { return (reference->formFlags & flag) != 0; };
    if (has(kDisabled) || has(kDeleted)) return false;
    if (((bool (*)(char*))TESObjectREFR_GetQuestObject)((char*)reference)) return false;
    return !has(kIgnored) || (wanted & kIgnoredToo);
}

// May one take things from it?
__forceinline bool IsOpen(Search* search, TESObjectREFR* reference, bool isActor, unsigned char wanted) {
    if (isActor) {
        const bool living = (wanted & kOfLiving) != 0, dead = (wanted & kOfDead) != 0;
        return living == dead || reference->IsDead(false) == dead;
    }
    TESBoundObject* const base = reference->data.objectReference;
    const unsigned char kContainerForm = 0x1C;
    if (base->formType != kContainerForm) return true;
    refhandle::ReferencePointer forWhom;
    BSPointerHandleManagerInterface_GetSmartPointer(&search->forWhom, (char**)&forWhom.object);
    return TESObjectCONT_CanActivate(base, reference, (char*)forWhom.object, 0);
}

struct Struct_1402968d0_owner;
struct Struct_1402968d0_entry;
struct Struct_1402968d0_outEntry;

}  // namespace

extern "C" bool sub_1402968d0(Struct_1402968d0_owner* cellFinds /* src: GUESS (medium) */, Struct_140295fb0* searchState /* src: GUESS (high) */,
                              Struct_1402968d0_entry* foundReference /* src: GUESS (high) */, Struct_1402968d0_outEntry* foundEntry /* src: GUESS (high) */,
                              unsigned char wanted /* src: GUESS (high) */) {
    Finds* const finds = (Finds*)cellFinds;
    Search* const search = (Search*)searchState;
    while (search->set) {
        refhandle::ReferencePointer owner;
        BSPointerHandleManagerInterface_GetSmartPointer(&search->owner, (char**)&owner.object);
        if (owner.object) {
            if (Entry* const entry = NextInInventory(search)) {
                *(TESObjectREFR**)foundReference = owner.object;
                *(Entry**)foundEntry = entry;
                return true;
            }
            search->unk68 = search->unk70 = search->unk78 = 0;
            search->unk80 = 0;
            search->inventory = nullptr;
            search->owner = 0;
        }
        while (search->slot == search->end)
            if (!NextStage(finds, search, wanted)) return false;

        while (search->slot != search->end) {
            unsigned handle = search->Take();
            refhandle::ReferencePointer reference;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&reference.object);
            if (!reference.object || !IsUsable(reference.object, wanted)) continue;
            if (search->stage == kLyingAbout) {
                // Other sets have things of the wanted kind only.
                const bool isMixed = search->form || search->set == (HandleSet*)finds->things;
                if (isMixed && !search->IsKind(reference.object->data.objectReference)) continue;
                *(TESObjectREFR**)foundReference = reference.object;
                *(Entry**)foundEntry = nullptr;
                return true;
            }
            if (!IsOpen(search, reference.object, search->set == (HandleSet*)finds->actors, wanted)) continue;
            search->inventory = (void**)reference.object->MakeInventoryChanges();
            if (search->inventory) search->owner = handle;
            break;
        }
    }
    return false;
}
