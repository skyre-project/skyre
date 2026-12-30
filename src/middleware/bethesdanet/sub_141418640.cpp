// name: bnet::SubscriptionHolder::DeleteSubscription  // src: GUESS (confidence: medium) (if a1->+0x10 is set, call Subscription::`scalar deleting destructor'(p,0) then optional hook DAT_143356370(p) when DAT_143356368 is nonzero)
// sub_141418640: if a1->+0x10 is set, call sub_141417f10(p,0) then optional hook DAT_143356370(p) when DAT_143356368 is nonzero.
#include "global_names.h"  // global names

namespace {
// Struct_141418640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141418640_a1 {
    unsigned char _pad_0[0x10];
    void* subscription;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141418640_a1) == 0x18, "Struct_141418640_a1 layout");
}
extern "C" void* Subscription_delete(void* p, int flag);  // 141417f10
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141418640(Struct_141418640_a1* self /* src: GUESS (medium) */) {
    void* unk10 = self->subscription;
    void* result = 0;
    try {
        if (unk10) {
            result = Subscription_delete(unk10, 0);
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (result)
                    return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk10);
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
