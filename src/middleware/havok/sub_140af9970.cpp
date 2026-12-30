// name: hkbAnimationBindingWithTriggers::~hkbAnimationBindingWithTriggers  // src: LE_MAP (??1hkbAnimationBindingWithTriggers@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbAnimationBindingWithTriggers)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbAnimationBindingWithTriggers destructor-like teardown: release trigger entries, free array, reset to hkBaseObject vtable.
#include "types/hkbAnimationBindingWithTriggers.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419e3f58[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140af9970(hkbAnimationBindingWithTriggers* self) {
    (*(void**)self) = hkbAnimationBindingWithTriggers_vftable;
    self->unk10 = 0;
    int lastIndex = self->unk20 - 1;
    __int64 remaining = lastIndex;
    if (lastIndex >= 0) {
        __int64* cursor = (__int64*)(&((unsigned long long*)self->triggers)[(lastIndex + 2 * (lastIndex + 1LL))]);
        do {
            if (*cursor)
                hkReferencedObject_RemoveReference((RefObj*)*cursor);
            *cursor = 0;
            cursor -= 3;  // retail sub rbx,0x18 (was += 0xFFFFFFFD: a ~4G-element jump)
            --remaining;
        } while (remaining >= 0);
    }
    int unk24 = self->unk24;
    self->unk20 = 0;
    if (unk24 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->triggers,
                                                                                                                                          0x18 * (unk24 & 0x3FFFFFFF));
    self->triggers = 0;
    self->unk24 = 0x80000000;
    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
