// name: NiControllerSequence::ProcessMemberArray  // src: GUESS (confidence: low) (calls one helper on five consecutive array slots, tail-calling the last; no named callers or strings)
// sub_140f57040: calls sub_140ee4a50(a2, &a1[i]) for i=0..4, tail-calling the last.
// sub_140ee4a50 is NiStream::SaveFixedString; each call saves one array slot.
#include "types/NiStream.h"

extern "C" long long sub_140f57040(void** items /* src: GUESS (low) */, NiStream* context /* src: GUESS (low) */) {
    context->SaveFixedString((long long*)items);
    context->SaveFixedString((long long*)(items + 1));
    context->SaveFixedString((long long*)(items + 2));
    context->SaveFixedString((long long*)(items + 3));
    return context->SaveFixedString((long long*)(items + 4));
}
