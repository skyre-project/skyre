// name: TESObjectCELL::CollectLoadedReferences  // src: GUESS (confidence: medium) (walks the cell's table of references; those with flag 1000000 and a 3D object go to the front of a list)
// Collects the references of a cell that have a 3D object and carry one form flag.
#include "cell_references.h"
#include "game_memory.h"
#include "ref_release.h"
#include "types/TESObjectREFR.h"

namespace {
using ReferenceList = clib::BSSimpleList<TESObjectREFR*>;
struct Collector {  // the captures of the caller's function object
    ReferenceList** list;
};
enum : unsigned { kWantedFlag = 0x1000000 };

struct HeldReference {  // NiPointer<TESObjectREFR>
    TESObjectREFR* object;
    __forceinline explicit HeldReference(TESObjectREFR* object_) : object(object_) {
        if (object)
            _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(object)->_refCount);
    }
    __forceinline ~HeldReference() {
        if (object)
            refs::Release(object);
    }
};

__forceinline void PushFront(ReferenceList* list, TESObjectREFR* reference) {
    if (list->item) {
        ReferenceList* second = (ReferenceList*)game::Allocate(sizeof(ReferenceList));
        if (second) {
            second->item = list->item;
            second->next = nullptr;
        }
        second->next = list->next;
        list->next = second;
    }
    list->item = reference;
}
}

extern "C" int sub_1402ceac0(clib::BSTScatterTableBody* references, Collector* const* collector) {
    cellrefs::Entry* entries = (cellrefs::Entry*)references->entries;
    if (!entries)
        return 1;
    cellrefs::Entry* end = entries + references->capacity;
    for (cellrefs::Entry* entry = entries; entry < end; ++entry) {
        if (!entry->next)
            continue;
        const HeldReference reference(entry->reference);
        ReferenceList* const* const* list = (ReferenceList* const* const*)*collector;
        if (!reference.object || !(reference.object->formFlags & kWantedFlag) || !(*(const TESObjectREFR_vtbl* const*)reference.object)->Get3D2(reference.object))
            continue;
        PushFront(**list, reference.object);
    }
    return 1;
}
