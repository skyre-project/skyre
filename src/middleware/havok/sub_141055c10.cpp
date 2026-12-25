// name: ReplaceShape_141055c10  // src: GUESS (confidence: medium) (walks a shape and its children; for each one that a queued replacement names as the new shape, gives that shape to the game's wrapper object)
// Hands new collision shapes to the game's objects that wrapped the old ones: for the given shape and all shapes inside it,
// looks for queued replacements that wait for it. Meshes are not looked into.
#include "types/bhkShape.h"
#include "types/hkpShape.h"

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* object);  // 140aa2770: hkReferencedObject::removeReference

namespace {
enum ShapeType {  // hkpShapeType
    kMopp = 10,
    kTriangleCollection = 24,
};

struct ShapeContainer {  // hkpShapeContainer
    virtual ~ShapeContainer();
    virtual int GetNumChildShapes();
    virtual unsigned GetFirstKey();
    virtual unsigned GetNextKey(unsigned key);
    virtual unsigned GetCollisionFilterInfo(unsigned key);
    virtual hkpShape* GetChildShape(unsigned key, char* buffer);
};
constexpr unsigned kInvalidShapeKey = 0xFFFFFFFF;

struct ShapeReplacement {
    bhkShape* owner;                    // 00
    hkReferencedObject* object;         // 08  what the owner will refer to
    hkReferencedObject* oldShape;       // 10
    hkReferencedObject* newShape;       // 18
};

struct ReplacementPage {
    ShapeReplacement items[32];         // 000
    ReplacementPage* next;              // 400

    __forceinline ShapeReplacement* End() { return items + 32; }
};
static_assert(sizeof(ReplacementPage) == 0x408, "page layout");

// A position in the queue, always at an item or at the very end.
struct QueuePosition {
    ReplacementPage* page;
    ShapeReplacement* item;

    __forceinline void Advance() {
        ++item;
        if (item >= page->End()) {
            ReplacementPage* nextPage = page->next;
            page = nextPage;
            if (nextPage)
                item = nextPage->items;
        }
    }
};

struct ReplacementQueue {
    void* unk00;                        // 00
    ReplacementPage* firstPage;         // 08
    void* unk10;                        // 10
    ReplacementPage* lastPage;          // 18
    void* unk20;                        // 20
    ShapeReplacement* writeItem;        // 28
    ShapeReplacement* readItem;         // 30

    // An end position at the end of a full page is the same as the start of the next one.
    __forceinline ShapeReplacement* End() const {
        if (lastPage && writeItem >= lastPage->End() && lastPage->next)
            return lastPage->next->items;
        return writeItem;
    }
    __forceinline QueuePosition Begin() const {
        if (readItem == writeItem)
            return {nullptr, End()};
        return {firstPage, firstPage ? readItem : nullptr};
    }
};
}

extern "C" void sub_141055c10(hkpShape* shape, ReplacementQueue* queue) {
    if (shape->type == kMopp || shape->type == kTriangleCollection)
        return;

    for (QueuePosition position = queue->Begin(); position.item != queue->End(); position.Advance()) {
        ShapeReplacement* replacement = position.item;
        if (replacement->newShape != shape)
            continue;
        replacement->owner->SetReferencedObject(replacement->object);
        if (replacement->newShape != replacement->oldShape)
            hkReferencedObject_RemoveReference(replacement->newShape);
    }

    auto* container = (ShapeContainer*)shape->getContainer();
    if (!container)
        return;
    alignas(16) char buffer[0x200];
    for (unsigned key = container->GetFirstKey(); key != kInvalidShapeKey; key = container->GetNextKey(key))
        sub_141055c10(container->GetChildShape(key, buffer), queue);
}
