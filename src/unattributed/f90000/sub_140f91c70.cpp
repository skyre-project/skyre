// name: CreateCountedElementArray  // src: GUESS (confidence: medium) (allocates count-prefixed block via MemoryManager, EH-constructs 8-byte elements, then loops calling )
// Allocates a count-prefixed array of 8-byte elements from the MM, EH-constructs them, then calls sub_140f8fcb0 on each.
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" void sub_140f8fcb0(void* elem, NiStream* ctx);

MADE_BY_ARRAY(Element_140f920e0, 0x8, 140f920e0, 140f920f0);

extern "C" void* sub_140f91c70(BSStream* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) throw(...) {
    made::Element_140f920e0* elements = new made::Element_140f920e0[count];
    for (unsigned int i = 0; i < count; i++)
        sub_140f8fcb0((void*)&elements[i], self);
    return elements;
}
