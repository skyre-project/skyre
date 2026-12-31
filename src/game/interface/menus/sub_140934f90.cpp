// name: SetCrosshairTextMessage  // src: GUESS (confidence: medium) (builds HUDData record with text and crosshairRef, then queues it via AddMessage; called from UpdateC)
#include "mem_context.h"
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b58020[];

// Tagged (0x46) TLS scope: conditionally allocates a record via sub_14116e1b0 and fills it.
extern "C" void sub_140934f90(char showFlag /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, const int* refHandle /* src: GUESS (medium) */, unsigned char typeIndex /* src: GUESS (medium) */) {
    AutoMemContext g(MC_UI_SYSTEM);  // src: GUESS (low)
    if (g_pUIMessageQueue) {
        HUDData* rec = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
        if (rec) {
            // show flag at 0x40 is written as a raw byte
            *(char*)&rec->show = showFlag;
            const char* src = showFlag ? text : (const char*)str_Empty_19;  // src: GUESS (medium)
            BSString_Set_0d710(&rec->text, src, 0);
            rec->crosshairRef = *refHandle;
            rec->type = typeIndex + 2;
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, rec);
        }
    }
}
