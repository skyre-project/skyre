// name: GFxTextParagraphFormat::Release  // src: GUESS (confidence: medium) (takes 1 off the count and at zero frees the tab stops and the format)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d98d10(int* self) {
    if (--(*self) == 0) {
        GFxTextParagraphFormat_FreeTabStops((char*)self);
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self);
    }
}
