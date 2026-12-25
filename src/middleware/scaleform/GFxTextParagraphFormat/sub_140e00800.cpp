// name: GFxTextParagraphFormat::SetTabStops  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.743; declared void GFxTextParagraphFormat::SetTabStops(unsigned int,...))
// sub_140e00800: Scaleform TextFormat::SetTabStops (variadic)
#include "types/GFxTextParagraphFormat.h"
#include <stdarg.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e00800(GFxTextParagraphFormat* self, unsigned int count, ...) {
    if (count) {
        // Rebuild the tab-stop array when it is missing or its stored count differs.
        unsigned int* tabStops = (unsigned int*)self->pTabStops;  // src: GUESS (medium)
        unsigned int index = 0;  // src: GUESS (medium)
        if (!tabStops || *tabStops != count) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tabStops);
            self->pTabStops = 0;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, 0);
            self->pTabStops = 0;
            unsigned int* newTabStops = (unsigned int*)((void* (*)(void*, unsigned long long, unsigned long long))GMemory_pGlobalHeap->vtbl->Alloc_A)(  // src: GUESS (low)
                GMemory_pGlobalHeap, 4ULL * (count + 1), 0);  // src: GUESS (medium)
            self->pTabStops = newTabStops;
            *newTabStops = count;  // slot 0 stores the count
        }
        va_list args;  // src: GUESS (medium)
        va_start(args, count);
        if (count) {
            do {
                unsigned int tabStop = va_arg(args, unsigned int);  // src: GUESS (medium)
                ++index;
                (((unsigned int*)self->pTabStops))[index] = tabStop;
            } while (index < count);
        }
        va_end(args);
        (self->PresentMask) |= 0x40u;
    } else {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pTabStops);
        (self->PresentMask) &= 0xFFBFu;
        self->pTabStops = 0;
    }
}
