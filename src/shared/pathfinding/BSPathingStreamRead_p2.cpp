// BSPathingStreamRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamRead.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingStreamRead.cpp.
#include "types/BSPathingDoor.h"
#include "engine_views.h"
#include "types/IBSTCreator.h"
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include "types/BSPathingStreamRead.h"
#include "types/PathingStreamMasterFileRead.h"
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"


// sub_1411eb040  name: BSPathingStream::Trait<BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>>::Read  // src: LE_MAP (matched by reading the code, confidence: high: reads type id, creates that door through the factory, lets it read itself; LE map)
// sub_1411eb040: lazily resolves a keyed table entry via vfunc+0x20 and swaps a refcounted pointer into *a2.
char BSPathingStreamRead::sub_1411eb040(void** outPtr /* src: GUESS (medium) */) {
    SKD_FN(1411eb040);
    return creator_managers::Load<creator_managers::PathingDoors>((PathingStreamMasterFileRead*)this, *(hash_map::Ref<creator_managers::Readable<4>>*)outPtr);
}
