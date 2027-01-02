// name: SkyrimScript_ReturnNone  // src: GUESS (confidence: medium) (copies the empty script variable into the result)
// Returns "None" through `result`; the other arguments are not used.
#include "script_native.h"

extern "C" void sub_1409d5420(void* /*unused*/, void* /*unused*/, void* /*unused*/, script::Variable* result) {
    *result = script::Returned<script::InlineNone>::None();
}
