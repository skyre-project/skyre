// name: UIMessageQueue_PostTaggedMessage  // src: GUESS (confidence: low) (sets a TLS tag word, calls AddMessage with fixed type 1 and null data, then restores the tag)
// sub_14092ce80: sets TLS tag word +0x768 to 0x46 around sub_1401b47f0(qword_1421a05c0, qword_1421a05c8+0x158, 1, 0), then restores it.
#include "mem_context.h"
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" void sub_14092ce80() {
    AutoMemContext tagGuard(MC_UI_SYSTEM);  // src: GUESS (medium) restores old tag on exit
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->favoritesMenu, 1, 0);  // UIMessageQueue::AddMessage
}
