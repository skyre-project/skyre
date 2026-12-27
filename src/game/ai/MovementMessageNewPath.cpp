// MovementMessageNewPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageNewPath.h
#include "types/MovementMessageNewPath.h"
#include "global_names.h"  // global names
struct MovementMessagePathEvent;
extern "C" char DAT_141abee20[];
extern "C" void* MovementMessagePathEvent_dtor_36d90(MovementMessagePathEvent*);  // 141236d90
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_143242fc4;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

// sub_1411d5a80  name: MovementMessageNewPath::~MovementMessageNewPath  // src: GUESS (confidence: high) (scalar deleting dtor comment; sets vtable, calls base dtor, conditional delete of size 0x18)
// MovementMessageNewPath scalar deleting dtor: set vptr, base dtor, optional delete(this,0x18).
MovementMessageNewPath* MovementMessageNewPath::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d5a80);
    // Install this class's vtable pointer before running the base destructor.
    *(char**)this = MovementMessageNewPath_vftable;
    MovementMessagePathEvent_dtor_36d90(this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the object (size 0x18).
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1411d5d30  name: MovementMessageNewPath::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MovementMessage; the LE vtables of the classes with this slot have it there)
// sub_1411d5d30: lazily initializes DAT_143242fc4 via sub_140ce2240("MovementMessageNewPath") when zero, then returns it.
unsigned MovementMessageNewPath::GetType_1411d5d30() {
    SKD_FN(1411d5d30);
    if (MovementMessageNewPath_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageNewPath_GetClassType_icrc, "MovementMessageNewPath", 0);
    }
    return MovementMessageNewPath_GetClassType_icrc;
}
