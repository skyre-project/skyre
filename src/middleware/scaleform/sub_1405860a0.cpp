// name: MarketplaceDataProducer::HandleValueEvent  // src: GUESS (confidence: low) (MarketplaceDataProducer::HandleEvent (sub_140591e90) passes the events it does not handle itself to it; it handles the kinds 0x15F and 0x160, which carry one number for sub_140586370)
// sub_1405860a0: takes an answer of the Bethesda.net platform (a std::shared_ptr, which it lets go of at the end). Kind 0x15F
// hands the number in a done event to sub_140586370 and counts as handled unless it failed; kind 0x160 does the same only when
// the number changed. Other kinds count as handled.
#include "bs_platform_event.h"
#include "global_names.h"  // global names

namespace {
// An event that carries one number; src: SHAPE
struct ValueEvent : platform::Event {
    int value;  // 38  // src: GUESS (medium)
};
static_assert(offsetof(ValueEvent, value) == 0x38, "ValueEvent layout");
}  // namespace

extern "C" long long DAT_143210e78;  // src: GUESS (confidence: medium) (the last number of a kind 0x160 event)

extern "C" bool BSPlatform_IsErrorResult(int result);  // 140591b80: true for the results that count as failure
extern "C" void SetMarketplaceBalance(long long value);  // 140586370

extern "C" bool sub_1405860a0(platform::SharedEvent* event /* src: GUESS (high) */) {
    bool handled = true;  // src: GUESS (high)
    switch (event->object->kind) {
    case 0x15F:
        platform::Pass(event, [&](platform::SharedEvent* copy) {
            const ValueEvent* answer = static_cast<const ValueEvent*>(copy->object);  // src: GUESS (high)
            handled = !BSPlatform_IsErrorResult(answer->result);
            if (answer->result == 0)
                SetMarketplaceBalance(answer->value);
            platform::Release(copy);
        });
        break;
    case 0x160:
        platform::Pass(event, [&](platform::SharedEvent* copy) {
            const ValueEvent* answer = static_cast<const ValueEvent*>(copy->object);  // src: GUESS (high)
            if (answer->result == 0) {
                const long long value = answer->value;  // src: GUESS (high)
                if (value != g_Marketplace_HandleBalanceCommand_qword) {
                    g_Marketplace_HandleBalanceCommand_qword = value;
                    SetMarketplaceBalance(value);
                }
            }
            platform::Release(copy);
        });
        break;
    }
    platform::Release(event);
    return handled;
}
