// name: bnet::Entitlements::ConsumeResponse::~ConsumeResponse  // src: GUESS (confidence: low) (release two owned slot groups via global free callback, then tail-call bnet::Entitlements::CombinedItem::~CombinedItem)
// sub_1413d0e60: release two owned slot groups via global free callback, then tail-call sub_1413cf970
#include "global_names.h"  // global names
extern "C" void bnet_Entitlements_CombinedItem_dtor(void* p);  // 1413cf970
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413d0e60(void** a1) {
    try {
        void* v = a1[0xF6];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            a1[0xF6] = 0;
            a1[0xF7] = 0;
            a1[0xF8] = 0;
        }
        v = a1[0xED];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            a1[0xED] = 0;
            a1[0xEE] = 0;
            a1[0xEF] = 0;
        }
        bnet_Entitlements_CombinedItem_dtor(a1);
    } catch (...) {
        throw;
    }
}
