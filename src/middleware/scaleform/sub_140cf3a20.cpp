// name: GRefCountCollector::AddRoot  // src: GUESS (confidence: high) (puts an object into the collector's list of roots and notes the place in the object)
// Notes an object that may belong to a cycle: the garbage collector looks at it later. If there is no memory for a longer list, a
// collection is done at once, and if that does not help either, the object is not noted.
#include <stddef.h>

namespace {
constexpr unsigned kIsRoot = 0x80000000;  // GRefCountBaseGC's Flag_Buffered
constexpr unsigned kIsInList = 0x8000000;  // Flag_InList
constexpr unsigned kColourMask = 0x70000000;
constexpr unsigned kNoRoot = 0xFFFFFFFF;

struct Object {  // GRefCountBaseGC
    char unk00[0x10];                   // 00
    unsigned countAndFlags;             // 10
    unsigned unk14;                     // 14
    unsigned rootIndex;                 // 18  while it is a root
};
union RootSlot {
    Object* object;
    long long nextFree;  // twice the index of the next free slot, and 1
};
struct RootList {  // GArrayPagedCC
    static constexpr int kPageShift = 10;
    static constexpr size_t kPageMask = 0x3FF;
    size_t count;                       // 00
    size_t numPages;                    // 08
    size_t maxPages;                    // 10
    RootSlot** pages;                   // 18
};
struct Collector {  // GRefCountCollector
    enum Flags : unsigned char { kIsChangingRoots = 1 };  // src: GUESS (confidence: medium)
    char unk00[0x10];                   // 00
    RootList roots;                     // 10
    long long firstFree;                // 30  a slot of the list that is free again; -1 if there is none
    char unk38[0x28];                   // 38
    unsigned char flags;                // 60
};
static_assert(offsetof(Collector, firstFree) == 0x30 && offsetof(Collector, flags) == 0x60, "GRefCountCollector layout");
}  // namespace

extern "C" bool GArrayPagedBase_GRefCountBaseGC_323_allocatePage(RootList* list, size_t page);  // 140cf8d40: makes a page
extern "C" bool GPagedStack_PushBack(RootList* list, Object* const* object);  // 140cf6b00: PushBack
extern "C" bool GRefCountCollector_Collect(Collector* self, void* stats);  // 140cf3f60: Collect

static __forceinline bool Append(RootList* roots, Object* object) {
    const size_t page = roots->count >> RootList::kPageShift;
    if (page >= roots->numPages && !GArrayPagedBase_GRefCountBaseGC_323_allocatePage(roots, page))
        return false;
    RootSlot* slot = &roots->pages[page][roots->count & RootList::kPageMask];
    if (!slot)
        return false;
    slot->object = object;
    ++roots->count;
    return true;
}

static __forceinline void SetRoot(Object* object, unsigned index) {
    object->countAndFlags |= kIsRoot;
    object->rootIndex = index;
}

static __forceinline void SetNoRoot(Object* object) {
    object->countAndFlags &= ~kIsRoot;
    if (!(object->countAndFlags & kIsInList))
        object->rootIndex = kNoRoot;
    object->countAndFlags &= ~kColourMask;
}

extern "C" void sub_140cf3a20(Collector* self, Object* object) {
    if (self->firstFree != -1) {
        SetRoot(object, (unsigned)self->firstFree);
        const size_t index = (size_t)self->firstFree;
        RootSlot* slot = &self->roots.pages[index >> RootList::kPageShift][index & RootList::kPageMask];
        const long long nextFree = slot->nextFree >> 1;
        slot->object = object;
        self->firstFree = nextFree;
        return;
    }

    SetRoot(object, (unsigned)self->roots.count);
    self->flags |= Collector::kIsChangingRoots;
    const bool isAdded = Append(&self->roots, object);
    self->flags &= ~Collector::kIsChangingRoots;
    if (isAdded)
        return;
    const bool isCollected = GRefCountCollector_Collect(self, nullptr);
    self->flags |= Collector::kIsChangingRoots;
    if (!isCollected || !GPagedStack_PushBack(&self->roots, &object))
        SetNoRoot(object);
    self->flags &= ~Collector::kIsChangingRoots;
}
