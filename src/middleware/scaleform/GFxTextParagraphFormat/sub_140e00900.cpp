// name: GFxTextParagraphFormat::SetTabStops  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxTextParagraphFormat::SetTabStops(unsigned int const *))
// sub_140e00900: if (a2 && *a2) { sub_140dfe500(a1,a2); a1->flags |= 0x40; } else { DAT_143275ae0->vtbl[0x60](DAT_143275ae0, a1->p8); a1->p8 = 0; a1->flags &= ~0x40; return 0xFFBF; }
#include "types/GFxTextParagraphFormat.h"
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GFxTextParagraphFormat_CopyTabStops(char* param_1, unsigned int* param_2);  // 140dfe500
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e00900(GFxTextParagraphFormat* task /* src: GUESS (low) */, unsigned int* flagsPtr /* src: GUESS (low) */) {
    s64 retval;  // src: GUESS (medium)
    // Header BSScaleformMovieLoadTask does not match these offsets (+0x08, +0x1A), so raw access is kept.
    if (flagsPtr && *flagsPtr) {
        // Flag is set only when the helper accepted the request.
        retval = ((long long (*)(char*, unsigned int*))&GFxTextParagraphFormat_CopyTabStops)((char*)task, flagsPtr);
        task->PresentMask |= 0x40;
    } else {
        // Release the held payload through the manager's slot 0x60, then clear the pointer and flag.
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, task->pTabStops);
        task->pTabStops = 0;
        task->PresentMask &= (unsigned short)0xFFBF;
        return 0xFFBF;
    }
    return retval;  // src: GUESS (low)
}
