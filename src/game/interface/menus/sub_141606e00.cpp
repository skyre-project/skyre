// name: UIContainer::Create  // src: GUESS (confidence: medium) (allocates 0xA8 object via MemoryManager, runs its constructor helper, applies content through SetCon)
// Fetches/creates a 0xA8 object, rebinds its 0x68 sub-object to a2, sets 0x5C, applies content and calls 1415f1cd0.
#include "polymorphic_object.h"
#include "types/UI_image.h"
#include "types/UI_Text3.h"
#include "types/MemoryManager.h"
#include "types/UI_Button3.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_Button3;

namespace {
// Struct_141606e00_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141606e00_container {
    unsigned char _pad_0[0x5C];
    unsigned int textPadding;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141606e00_container) == 0x60, "Struct_141606e00_container layout");
}

struct Rect16 {
    int x0, y0, x1, y1;
};

extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void UIContainer_SetContent(UI_Button3* self, void* content);  // 1415f1cd0

extern "C" UI_Button3* sub_141606e00(long long parent /* src: GUESS (low) */,
                                     UI_Text3* subObj /* src: GUESS (medium) */,
                                     const __m128i* srcRect /* src: GUESS (medium) */,
                                     UI_image* content /* src: GUESS (low) */) {
    UI_Button3* container;  // src: GUESS (medium)
    __m128i tmp;  // src: GUESS (medium)
    // one-time init of the memory manager guard
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    UI_Button3* rawMem = (UI_Button3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8, 0, 0);  // src: GUESS (medium)
    if (rawMem) {
        tmp = _mm_setzero_si128();
        container = rawMem->Construct((void*)parent, 0, &tmp);  // src: GUESS (low)
    } else {
        container = 0;
    }
    char* boundSub = (char*)container->label;  // src: GUESS (medium)
    if (boundSub != (char*)subObj) {
        if (boundSub) {
            // release the previously bound sub-object
            container->vfD();
            boundSub = (char*)container->label;
            if (boundSub)
                ((PolymorphicObject*)boundSub)->DeletingDtor(1);
        }
        container->label = subObj;
        if (subObj) {
            // attach the new sub-object back to its owner
            subObj->vf9(container);
            container->SetState(container->state);  // src: GUESS (low)
        }
    }
    ((Struct_141606e00_container*)container)->textPadding = 0x42960000u;
    tmp = *srcRect;
    container->vf8(&tmp);
    UIContainer_SetContent(container, content);  // src: GUESS (low)
    return container;  // src: GUESS (low)
}
