// name: hkbModifierList::hkbModifierList  // src: LE_MAP (??0hkbModifierList@@AAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbModifierList)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbModifierList copy-ctor: base copy, vtable/field init, conditional buffer realloc, copy pointer array, call sub_140aa26b0 on each element.
#include "types/hkMemoryAllocator.h"
#include "types/hkbModifierList.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e0e00[];
extern "C" char DAT_1420bce08[];

extern "C" hkbModifierList* sub_140b13400(hkbModifierList* self, hkbModifierList* modList /* name src: FO4_PDB */) {
    int byteCount;
    hkbNode_ctor((void**)self, (char*)modList);
    *(void* volatile*)self = hkbModifier_vftable;
    self->enable = (unsigned char)modList->enable;
    *(void**)self = hkbModifierList_vftable;
    self->modifiers.data = 0;
    self->modifiers.size = 0;
    self->modifiers.capacityAndFlags = 0x80000000u;
    self->userData |= 1;
    int cur = self->modifiers.capacityAndFlags;
    int n = cur & 0x3fffffff;
    if (n < modList->modifiers.size) {
        if (cur >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(0, 8 * n);
        }
        byteCount = 8 * modList->modifiers.size;
        self->modifiers.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteCount);
        self->modifiers.capacityAndFlags = byteCount / 8;
    }
    char* data = (char*)self->modifiers.data;
    long long size = modList->modifiers.size;
    self->modifiers.size = size;
    if ((int)size > 0) {
        long long sourceOffset = (char*)modList->modifiers.data - data;
        do {
            *(long long*)data = *(long long*)(data + sourceOffset);
            data += 8;
            --size;
        } while (size);
    }
    long long reloadedSize = self->modifiers.size;
    long long index = 0;
    if (reloadedSize > 0) {
        do {
            hkReferencedObject_AddReference(((char**)self->modifiers.data)[index]);
            index++;
        } while (index < reloadedSize);
    }
    return self;
}
