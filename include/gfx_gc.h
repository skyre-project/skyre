// gfx_gc.h -- how the garbage collector of ActionScript follows an object's references (GRefCountBaseGC). While it looks for cycles it
// takes back the references that objects have to each other; an object met for the first time goes into the collector's list.
// Names: src: SCALEFORM_SDK (GRefCountCollector.h), the list's fields GUESS (confidence: high) (as the functions use them)
#pragma once
#include <stddef.h>

namespace gfx {

constexpr unsigned kIsInCollectorList = 0x8000000;

struct Collector;

struct CollectedObject {          // GRefCountBaseGC
    const void* vtbl;             // 00
    union {
        CollectedObject* next;    // 08  while it is in the collector's list
        Collector* collector;     // 08  otherwise
    };
    unsigned countAndFlags;       // 10
    unsigned unk14;               // 14
    union {
        CollectedObject* previous;  // 18  while it is in the collector's list
        unsigned rootIndex;       // 18  otherwise: its place in the list of roots, or kNoRoot
    };
};
static_assert(offsetof(CollectedObject, previous) == 0x18 && sizeof(CollectedObject) == 0x20, "GRefCountBaseGC layout");

struct RootList {              // GArrayPagedCC: what the next collection looks at
    static constexpr int kPageShift = 10;
    static constexpr size_t kPageMask = 0x3FF;
    size_t count;              // 00
    size_t numPages;           // 08
    size_t maxPages;           // 10
    CollectedObject*** pages;  // 18  an odd number instead of an object is a free slot

    __forceinline CollectedObject* At(size_t index) const { return pages[index >> kPageShift][index & kPageMask]; }
};

struct Collector {               // GRefCountCollector
    char unk00[0x10];            // 00
    RootList roots;              // 10
    long long firstFree;         // 30  a slot of the list that is free again; -1 if there is none
    CollectedObject list;        // 38  the head of a ring: the objects that it has met
    CollectedObject* lastSeen;   // 58  new ones come behind this one
    unsigned char flags;         // 60
};
static_assert(offsetof(Collector, firstFree) == 0x30 && offsetof(Collector, lastSeen) == 0x58 && offsetof(Collector, flags) == 0x60,
              "GRefCountCollector layout");

// Puts an object that isn't in the collector's list yet behind the last one.
__forceinline void LinkIntoList(Collector* collector, CollectedObject* object) {
    object->previous = collector->lastSeen->next->previous;
    object->next = collector->lastSeen->next;
    collector->lastSeen->next->previous = object;
    collector->lastSeen->next = object;
    collector->lastSeen = object;
    object->countAndFlags |= kIsInCollectorList;
}

// The collector looks at the object later.
__forceinline void AddToList(Collector* collector, CollectedObject* object) {
    if (object->countAndFlags & kIsInCollectorList)
        return;
    LinkIntoList(collector, object);
}

// GRefCountBaseGC::MarkInCycleFunctor
__forceinline void MarkInCycle(Collector* collector, CollectedObject* object) {
    --object->countAndFlags;
    // read again from memory and shifted down, as in the original
    const unsigned flags = *(const volatile unsigned*)&object->countAndFlags;
    if (!((unsigned char)(flags >> 27) & 1))
        LinkIntoList(collector, object);
}

// GRefCountBaseGC::ScanInUseFunctor: the object is used after all, so it gets its reference back. One with a colour loses it, and moves to
// the part of the list that the collector has still to go through.
__forceinline void MarkInUse(Collector* collector, CollectedObject* object) {
    constexpr unsigned kColourMask = 0x70000000;
    ++object->countAndFlags;
    if (!(object->countAndFlags & kColourMask))
        return;
    const unsigned flags = object->countAndFlags & ~kColourMask;
    object->countAndFlags = flags;
    if (!((unsigned char)(flags >> 27) & 1))  // kIsInCollectorList; shifted down, as in the original
        return;
    object->previous->next = object->next;
    object->next->previous = object->previous;
    object->previous = collector->lastSeen->next->previous;
    object->next = collector->lastSeen->next;
    collector->lastSeen->next->previous = object;
    collector->lastSeen->next = object;
}

}  // namespace gfx

extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* object);  // 140cf6c80: GRefCountBaseGC::ReleaseInternal, after the count went down

namespace gfx {

// Gives up one reference to an object of this kind; one whose count is already 0 is left alone.
__forceinline void ReleaseCollected(void* object) {
    constexpr unsigned kCountMask = 0x3FFFFFF;
    auto* collected = (CollectedObject*)object;
    if (!collected || !(collected->countAndFlags & kCountMask))
        return;
    --collected->countAndFlags;
    GRefCountBaseGC_323_ReleaseInternal(collected);
}

}  // namespace gfx

extern "C" void GASObject_ForEachChild_GC(void* object, gfx::Collector* collector);  // 140d0fbb0: the same for the members of a GASObject
extern "C" void GASFunctionRefBase_ForEachChild_GC_15850(void* functionRef, gfx::Collector* collector);  // 140d15850: and for a GASFunctionRef

namespace gfx {

struct PrototypePart {  // GASPrototypeBase
    struct InterfaceList {
        CollectedObject** items;  // 00
        size_t count;             // 08
    };
    const void* vtbl;              // 00
    char constructor[0x18];        // 08  GASFunctionRef
    char builtinConstructor[0x18];  // 20  GASFunctionRef
    InterfaceList* interfaces;     // 38  prototypes of the interfaces that a class implements; mostly null
};
static_assert(offsetof(PrototypePart, interfaces) == 0x38, "GASPrototypeBase layout");

// GASPrototype<Base>::ForEachChild_GC with the MarkInCycleFunctor; the prototype part follows the Base object.
__forceinline void MarkPrototypeInCycle(void* prototype, size_t baseSize, Collector* collector) {
    GASObject_ForEachChild_GC(prototype, collector);
    auto* part = (PrototypePart*)((char*)prototype + baseSize);
    GASFunctionRefBase_ForEachChild_GC_15850(part->constructor, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(part->builtinConstructor, collector);
    if (!part->interfaces)
        return;
    const size_t count = part->interfaces->count;
    for (size_t i = 0; i < count; ++i) {
        if (CollectedObject* interfacePrototype = part->interfaces->items[i])
            MarkInCycle(collector, interfacePrototype);
    }
}

}  // namespace gfx

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(void* object, gfx::Collector* collector);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* functionRef, gfx::Collector* collector);                // 140d15c20

namespace gfx {

// The same with the ScanInUseFunctor.
__forceinline void ScanPrototypeInUse(void* prototype, size_t baseSize, Collector* collector) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(prototype, collector);
    auto* part = (PrototypePart*)((char*)prototype + baseSize);
    GASFunctionRefBase_ForEachChild_GC_15c20(part->constructor, collector);
    GASFunctionRefBase_ForEachChild_GC_15c20(part->builtinConstructor, collector);
    if (!part->interfaces)
        return;
    const size_t count = part->interfaces->count;
    for (size_t i = 0; i < count; ++i) {
        if (CollectedObject* interfacePrototype = part->interfaces->items[i])
            MarkInUse(collector, interfacePrototype);
    }
}

}  // namespace gfx

namespace gfx {

// A new reference also takes the object's colour away, which the collector of cycles uses.
__forceinline void AddCollectedReference(CollectedObject* object) {
    constexpr unsigned kColourMask = 0x70000000;
    object->countAndFlags = (object->countAndFlags + 1) & ~kColourMask;
}

}  // namespace gfx

extern "C" void GRefCountCollector_323_RemoveFromRoots(gfx::Collector* collector, gfx::CollectedObject* object);  // 140cf6f90: RemoveFromRoots

namespace gfx {

// GRefCountBaseGC::ReleaseFunctor: gives up a reference of an object that the collector takes apart. The last one does not destroy the
// other object at once: the collector does it later.
__forceinline void ReleaseInCycle(Collector* collector, CollectedObject* object) {
    constexpr unsigned kCountMask = 0x3FFFFFF;
    constexpr unsigned kIsDestroyedLater = 0x4000000;
    --object->countAndFlags;
    if (object->countAndFlags & kCountMask) {
        GRefCountBaseGC_323_ReleaseInternal(object);
        return;
    }
    GRefCountCollector_323_RemoveFromRoots(collector, object);
    object->countAndFlags |= kIsDestroyedLater;
    AddToList(collector, object);
}

}  // namespace gfx
