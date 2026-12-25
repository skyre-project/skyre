// name: GRefCountCollector::Collect  // src: GUESS (confidence: high) (name as in GRefCountCollector.h; it does what that one says)
// Looks for objects that only refer to each other and destroys them. First all references between the objects that can be reached from the
// roots are taken back; what still has references after that is in use, and gives them back to everything below it; the rest is garbage.
#include "gfx_gc.h"
#include "gfx_text.h"

namespace {
enum Operation : unsigned { kMarkInCycle = 1,
                            kScanInUse = 2 };  // GRefCountBaseGC::OperationGC
constexpr unsigned kCountMask = 0x3FFFFFF;
constexpr unsigned kIsDestroyedLater = 0x4000000;
constexpr unsigned kIsRoot = 0x80000000;
constexpr unsigned kNoRoot = 0xFFFFFFFF;

constexpr unsigned kColourMask = 0x70000000;
constexpr unsigned kGrey = 0x10000000;  // its references are taken back
constexpr unsigned kWhite = 0x20000000;  // garbage
constexpr unsigned kPurple = 0x30000000;  // may belong to a cycle

struct Stats {  // GRefCountCollector::Stats
    unsigned rootsNumber;               // 00
    unsigned rootsFreed;                // 04
};
}  // namespace

extern "C" void GRefCountCollector_AddRoot(gfx::Collector* self, gfx::CollectedObject* object);  // 140cf3a20: AddRoot

static __forceinline unsigned ColourOf(const gfx::CollectedObject* object) { return object->countAndFlags & kColourMask; }
static __forceinline void SetColour(gfx::CollectedObject* object, unsigned colour) {
    object->countAndFlags = (object->countAndFlags & ~kColourMask) | colour;
}
static __forceinline void ForEachChild(gfx::CollectedObject* object, gfx::Collector* collector, Operation operation) {
    (*(void (**)(gfx::CollectedObject*, gfx::Collector*, Operation))object->vtbl)(object, collector, operation);
}
static __forceinline void Destroy(gfx::CollectedObject* object) {
    ((void (**)(gfx::CollectedObject*))object->vtbl)[1](object);  // Finalize_GC
    gfx::Free(object);
}

// Takes back the references of a root and of everything that comes into the list by that.
static __forceinline void MarkRoot(gfx::Collector* self, gfx::CollectedObject* root) {
    if (ColourOf(root) != kPurple) {  // somebody has used it since
        root->countAndFlags &= ~kIsRoot;
        if (!(root->countAndFlags & gfx::kIsInCollectorList))
            root->rootIndex = kNoRoot;
        return;
    }
    gfx::AddToList(self, root);
    for (gfx::CollectedObject* object = root; object != &self->list; object = object->next) {
        if (ColourOf(object) == kGrey)
            continue;
        SetColour(object, kGrey);
        ForEachChild(object, self, kMarkInCycle);
    }
}

static __forceinline void ScanList(gfx::Collector* self) {
    for (gfx::CollectedObject* object = self->list.next; object != &self->list; object = object->next) {
        if (object->countAndFlags & kCountMask) {
            object->countAndFlags &= ~kColourMask;
            self->lastSeen = object;
            ForEachChild(object, self, kScanInUse);
        } else {
            SetColour(object, kWhite);
        }
    }
}

// Returns how many objects are destroyed.
static __forceinline size_t DestroyGarbage(gfx::Collector* self) {
    size_t destroyed = 0;
    for (gfx::CollectedObject* object = self->list.next; object != &self->list;) {
        gfx::CollectedObject* next = object->next;
        if (ColourOf(object) == kWhite) {
            Destroy(object);
            ++destroyed;
        } else {
            object->countAndFlags &= ~(gfx::kIsInCollectorList | kIsRoot);
            object->collector = self;
            object->rootIndex = kNoRoot;
            if (object->countAndFlags & kIsDestroyedLater) {
                object->countAndFlags &= ~kIsDestroyedLater;
                GRefCountBaseGC_323_ReleaseInternal(object);
            } else if (ColourOf(object) == kPurple) {
                GRefCountCollector_AddRoot(self, object);
            }
        }
        object = next;
    }
    return destroyed;
}

extern "C" bool sub_140cf3f60(gfx::Collector* self, Stats* stats) {
    constexpr unsigned char kIsChangingRoots = 1;
    if ((self->flags & kIsChangingRoots) || self->roots.count == 0) {
        if (stats)
            *stats = {0, 0};
        return false;
    }
    size_t numRoots = 0;
    size_t destroyed = 0;
    // Destroying objects can make new roots.
    while (const size_t count = self->roots.count) {
        numRoots += (unsigned)count;
        self->lastSeen = &self->list;
        self->list.previous = &self->list;
        self->list.next = &self->list;
        self->list.countAndFlags |= gfx::kIsInCollectorList;
        for (size_t i = 0; i < count; ++i) {
            gfx::CollectedObject* root = self->roots.At(i);
            const bool isFreeSlot = ((uintptr_t)root & 1) != 0;
            if (!isFreeSlot)
                MarkRoot(self, root);
        }
        self->firstFree = -1;
        self->roots.count = 0;

        ScanList(self);
        destroyed += DestroyGarbage(self);

        self->lastSeen = &self->list;
        self->list.countAndFlags &= ~(gfx::kIsInCollectorList | kIsRoot);
        self->list.next = nullptr;
        self->list.rootIndex = kNoRoot;
        self->firstFree = -1;
    }
    if (stats) {
        stats->rootsNumber = numRoots;
        stats->rootsFreed = numRoots < destroyed ? numRoots : destroyed;
    }
    return true;
}
