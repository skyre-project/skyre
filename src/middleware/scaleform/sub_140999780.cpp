// name: Map_GetVisibleTarget_140999780  // src: GUESS (confidence: medium) (chooses between a reference and the doors on the way to it; the map, the compass and the player's own marker use it)
// Which reference a map should show for a target: the target itself, or a door on the way to it if the target is somewhere inside. The
// handle 0 means that there is nothing to show.
#include <stddef.h>
#include "pointer_handle_lookup.h"
#include "global_names.h"  // global names

struct TESObjectCELL;

extern "C" unsigned DAT_14219e55c;  // the handle that means "no reference"
extern "C" unsigned DAT_143258c08;  // another one; src: GUESS (confidence: low) (for a target that cannot be reached from outside)

namespace {
struct Reference {  // TESObjectREFR
    char unk00[0x60];                   // 00  the part that handles refer to is at +20
    TESObjectCELL* parentCell;          // 60
};
enum MapKind : int { kWorldMap = 0,
                     kLocalMap = 1 };  // src: GUESS (confidence: medium)
struct PathStep {  // src: GUESS (confidence: medium)
    bool isOutside;                     // 00
    char unk01[0x17];                   // 01
};
struct PathDoor {  // src: GUESS (confidence: medium)
    Reference* reference;               // 00
    char unk08[0x10];                   // 08
};
struct TargetPath {  // src: GUESS (confidence: medium) (two arrays)
    PathStep* steps;                    // 00
    char unk08[8];                      // 08
    int numSteps;                       // 10
    PathDoor* doors;                    // 18
    char unk20[8];                      // 20
    unsigned numDoors;                  // 28
    __forceinline bool IsEmpty() const { return numDoors == 0 && numSteps == 0; }
};
static_assert(offsetof(TargetPath, numSteps) == 0x10 && offsetof(TargetPath, numDoors) == 0x28, "layout");

struct ReferencePtr {  // BSTSmartPointer<TESObjectREFR>
    Reference* object = nullptr;
    __forceinline ~ReferencePtr() {
        if (object)
            RefRelease(RefSub((char*)object));
    }
};
}  // namespace

extern "C" Reference* DAT_143230778;  // the player

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(const unsigned* handle, Reference** reference);  // 14017ebe0: GetSmartPointer
extern "C" unsigned* CreateRefHandle(unsigned* handle, Reference* reference);  // 14017e640: CreateRefHandle
extern "C" bool TESObjectREFR_GetInterior(Reference* reference);  // 1402f3da0: GetInterior

// References that are about to be deleted have no handle any more.
static __forceinline unsigned HandleOf(Reference* reference) {
    constexpr unsigned kRefCountMask = 0x3FF;
    if (reference && !(RefSub((char*)reference)->refCount & kRefCountMask))
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned handle;
    CreateRefHandle(&handle, reference);
    return handle;
}

static __forceinline bool IsValid(unsigned handle) {
    constexpr unsigned kIndexMask = 0xFFFFF;
    constexpr unsigned kGenerationMask = 0x3F00000;
    constexpr unsigned kIsUsed = 0x4000000;
    const unsigned index = handle & kIndexMask;
    constexpr size_t kHandlePart = 0x20;  // where BSHandleRefObject is in a reference
    const HandleEntry* entry = HandleSlot(index);
    return (entry->flags & kIsUsed) && (entry->flags & kGenerationMask) == (handle & kGenerationMask) &&
           (unsigned)RefSub(entry->ref - kHandlePart)->refCount >> 11 == index;
}

// The last door on the way that is outside.
static __forceinline unsigned LastDoorOutside(const TargetPath* path) {
    for (int i = path->numSteps - 1; i >= 0; --i) {
        if (path->steps[i].isOutside && (unsigned)i < path->numDoors)
            return HandleOf(path->doors[i].reference);
    }
    return MapMarker_hPlayerMarkerLoc_S;
}

static __forceinline unsigned TargetOnWorldMap(unsigned target, Reference* reference, const TargetPath* path) {
    if (!path || path->IsEmpty())
        return BSUntypedPointerHandle_16_10_hNull;
    return reference && TESObjectREFR_GetInterior(reference) ? LastDoorOutside(path) : target;
}

static __forceinline unsigned TargetOnLocalMap(unsigned target, const TargetPath* path) {
    if (!path)
        return 0;
    if (path->numDoors != 0)
        return HandleOf(path->doors[0].reference);
    return path->numSteps == 1 ? target : 0;
}

static __forceinline bool IsInSamePlace(Reference* reference, int map) {
    if (map == kWorldMap)
        return !TESObjectREFR_GetInterior(reference);
    return map == kLocalMap && reference->parentCell == g_pPlayer->parentCell;
}

extern "C" unsigned* sub_140999780(unsigned* result, const unsigned* target, const TargetPath* path, int map, bool needsPath) {
    ReferencePtr reference;
    BSPointerHandleManagerInterface_GetSmartPointer(target, &reference.object);
    *result = 0;
    if (map == kWorldMap)
        *result = TargetOnWorldMap(*target, reference.object, path);
    else if (map == kLocalMap)
        *result = TargetOnLocalMap(*target, path);

    if (!reference.object || (needsPath && (!path || path->IsEmpty())))
        return result;
    if (!IsValid(*result) && IsInSamePlace(reference.object, map))
        *result = *target;
    return result;
}
